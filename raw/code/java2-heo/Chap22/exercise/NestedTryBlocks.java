class NestedTryBlocks {

  public static void main(String args[]) {
    a();
  }

  static void a() {
    try {
      try {
        System.out.println("정수를 0으로 나누기 전");
        int i = 1;
        int j = 0;
        System.out.println(i/j);
        System.out.println("정수를 0으로 나눈 후");
      }
      catch(Exception e) {
        System.out.println("안쪽 catch 블록");
        throw e;
      }
      finally {
        System.out.println("안쪽 finally 블록");
      }
    }
    catch(Exception e) {
      System.out.println("바깥쪽 catch 블록");
    }
    finally {
      System.out.println("바깥쪽 finally 블록");
    }
  }
}