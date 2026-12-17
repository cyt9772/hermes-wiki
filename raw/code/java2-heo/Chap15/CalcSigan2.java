
public class CalcSigan2 {
       public static void main(String args[]) {
    	
	Sigan2[] sigan2 = {                    
                  new Sigan2(1, 2, 3),
                  new Sigan2(5, 10, 0),
              };

	// 경과시간의 계산
   	int hour, min, sec;
	hour = sigan2[1].si- sigan2[0].si;
	min = sigan2[1].bun - sigan2[0].bun;
	sec = sigan2[1].cho - sigan2[0].cho;

	if (sec<0) {
		sec+=60;
		min-=1;
	}
	if (min<0) {
		min+=60;
		hour-=1;
	}

    	System.out.println("처음 시간");
    	System.out.println(sigan2[0]);
    	System.out.println("\n끝 시간");
    	System.out.println(sigan2[1]);
    	System.out.println("\n경과시간");
    	System.out.print(hour + "시간 ");
    	System.out.print(min + "분 ");
    	System.out.print(sec + "초");
       }
}
  

