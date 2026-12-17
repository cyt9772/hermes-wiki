import java.awt.*;
import java.awt.event.*;
import java.util.*;

public class CalendarClassEx1 extends Frame {
	public CalendarClassEx1() {
		setSize(400,300);
		setTitle("Calendar 클래스 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		int w,i,p,y,m;
		int[] month={31,28,31,30,31,30,31,31,30,31,30,31};

		GregorianCalendar t=new GregorianCalendar();
		y=t.get(Calendar.YEAR);
		m=t.get(Calendar.MONTH);
		GregorianCalendar t1=new GregorianCalendar(y,m,1);
		w=t1.get(Calendar.DAY_OF_WEEK);

		if (y%4==0 && y%400==0)
			month[1]=29;

		g.drawString(""+y+"년"+(m+1)+"월",20,40);
		g.drawString("일    월    화    수    목    금    토", 20,60);
		p=1;
		for (i=1;i<=month[m];i++) {
			g.drawString(""+i,((i+w-2)%7)*24+20,p*20+60);
			if ((i+w-1)%7==0)
				p++;
		}
	}

	public static void main(String[] args) {
		Frame w=new CalendarClassEx1();
		w.show();
	}
}