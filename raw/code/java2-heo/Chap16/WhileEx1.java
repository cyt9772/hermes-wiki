import java.awt.*;
import java.awt.event.*;

public class WhileEx1 extends Frame {
	private int LPX,LPY;
	public WhileEx1() {
		setSize(400,300);
		setTitle("While¹® ½Ç½À");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void LineTo(Graphics g,int x,int y) {
		g.drawLine(LPX,LPY,x,y);
		LPX=x;LPY=y;
	}

	public void MoveTo(int x,int y) {
		LPX=x;LPY=y;
	}
	public void paint(Graphics g) {
		int x[]={200,80,280,60,240,200,-999};
		int y[]={50,190,90,90,230,50,-999};
		int i=0;
		while (x[i]!=-999) {
			if (i==0)
				MoveTo(x[i],y[i]);
			else
				LineTo(g,x[i],y[i]);
			i++;
		}
	}
	public static void main(String[] args) {
		Frame w=new WhileEx1();
		w.show();
	}
}