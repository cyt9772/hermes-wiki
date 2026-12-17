
public class CalcSigan {

        public static void main(String args[]) {
    	
	Sigan a = new Sigan();
    	a.si = 7;
    	a.bun = 31;
    	a.cho = 31;

    	Sigan b = new Sigan();
    	b.si = 12;
    	b.bun = 3;
    	b.cho = 45;

    	Sigan c = new Sigan();

	// 경과시간의 계산
   	int hour, min, sec;
	hour=b.si-a.si;
	min =b.bun-a.bun;
	sec =b.cho-a.cho;
	if (sec<0) {
		sec+=60;
		min-=1;
	}
	if (min<0) {
		min+=60;
		hour-=1;
	}

	c.si=hour;
	c.bun=min;
	c.cho=sec;

    	System.out.println("경과시간");
    	System.out.println(c.si + "시간");
    	System.out.println(c.bun + "분");
    	System.out.println(c.cho + "초");
        }
}
  

