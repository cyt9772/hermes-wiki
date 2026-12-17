class Resource {
  boolean allocated;
  int rid;

  Resource(int rid) {
    allocated = false;
    this.rid = rid;
  }

  void use(int uid) {
    try {
      System.out.println("사용자 " + uid + "이(가) 사용 중인  리소스: " + rid);
      Thread.sleep((int)(5000 + 5000 * Math.random()));
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

class ResourceCoordinator {
  private final static int NUMRESOURCES = 3;
  private int totalAllocated;
  private Resource resources[];

  ResourceCoordinator() {

    // totalAllocated를 초기화한다
    totalAllocated = 0;

    // 리소스를 생성한다
    resources = new Resource[NUMRESOURCES];
    for(int rid = 0; rid < NUMRESOURCES; rid++) {
      resources[rid] = new Resource(rid);
    }
  } 

  synchronized Resource get() {

    // 사용 가능한 리소스를 기다린다
    while(totalAllocated == NUMRESOURCES) {
      try {
        wait();
      }
      catch(InterruptedException ie) {
        ie.printStackTrace();
        System.exit(0);
      }
    }

    // 사용 가능한 리소스를 할당한다
    Resource r = null;
    for(int i = 0; i < NUMRESOURCES; i++) {
      if(resources[i].allocated == false) {
        resources[i].allocated = true;
        r = resources[i];
        break;
      }
    }

    // totalAllocated를 증가시킨다
    ++totalAllocated;

    // 대기 중인 모든 스레드에게 알린다
    notifyAll();

    // 리소스를 반환한다
    return r;
  }

  synchronized void put(Resource r) {

    // 리소스가 사용 가능한 것으로 표시한다
    r.allocated = false;

    // totalAllocated를 감소시킨다
    --totalAllocated;

    // 대기 중인 모든 스레드에게 알린다
    notifyAll();
  }
}

class User extends Thread {
  ResourceCoordinator rc;
  int uid;

  User(ResourceCoordinator rc, int uid) {
    this.rc = rc;
    this.uid = uid;
  }

  public void run() {
    try {
      while(true) {
        Resource r = rc.get();
        r.use(uid);
        rc.put(r);
        sleep(3000);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }        
}

class ResourcePoolDemo {
  private final static int NUMUSERS = 10;

  public static void main(String args[]) {

    // 리소스 조정자를 생성한다
    ResourceCoordinator rc = new ResourceCoordinator();

    // user 스레드를 만든 후 실행을 시작한다
    for(int uid = 0; uid < NUMUSERS; uid++) {
      new User(rc, uid).start();
    }
  }
}