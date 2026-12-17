import java.applet.Applet;
import java.awt.*;
import java.lang.Math;  // »ý·«ÇØµµ µÊ

public class AppletEx1 extends Applet {
	private int LPX,LPY;
	public void LineTo(Graphics g,int x,int y) {
		g.drawLine(LPX,LPY,x,y);
		LPX=x;LPY=y;
	}

	public void MoveTo (int x,int y) {
		LPX=x;LPY=y;
	}

	public void paint(Graphics g) {
		int x,y,k;
		g.drawLine(0,150,400,150);
		g.drawLine(200,0,200,300);
		for (k=0;k<=360;k=k+2) {
			x=200+(int)(100*Math.sin(2*k*3.14159/180));
			y=150-(int)(100*Math.sin(3*k*3.14159/180));
			if (k==0)
				MoveTo(x,y);	
			else
				LineTo(g,x,y);
		}
	}
}
