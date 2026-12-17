import java.awt.*;
import java.awt.event.*;

public class ClassEx2 extends Frame {
	public ClassEx2() {
		setSize(400,300);
		setTitle("클래스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		Girl[] a=new Girl[5];
		a[0]=new Girl("Candy",23);
		a[1]=new Girl("Lisa",20);
		a[2]=new Girl("Ann",21);
		a[3]=new Girl("Machilda",25);
		a[4]=new Girl("Eliza",22);
		int i;
		for (i=0;i<5;i++)
			a[i].disp(g,10,40+20*i);
	}

	public static void main(String[] args) {
		Frame w=new ClassEx2();
		w.show();
	}
}

class Girl {
	private String name;
	private int age;
	public Girl(String s,int a) {
		name=s;
		age=a;
	}
	public void disp(Graphics g, int x, int y) {
		g.drawString("이름:"+name+","+"나이:"+age,x,y);
	}
}