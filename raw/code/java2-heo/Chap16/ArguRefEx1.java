import java.awt.*;
import java.awt.event.*;

public class ArguRefEx1 extends Frame {
	public ArguRefEx1() {
		setSize(400,200);
		setTitle("인수의 참조 넘김 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public int ave(int[] a) {
		int i,s=0;
		for (i=0;i<a.length;i++)
			s=s+a[i];
		return s/a.length;
	}

	public void paint(Graphics g) {
		int[] girl={20,21,20,25,18};
		int[] boy={21,24,25,30,21,19};
		g.drawString("Girl ave="+ave(girl),10,40);
		g.drawString("Boy ave="+ave(boy),10,60);
	}


	public static void main(String[] args) {
		Frame w=new ArguRefEx1();
		w.show();
	}
}