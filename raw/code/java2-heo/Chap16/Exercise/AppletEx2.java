import java.applet.Applet;
import java.awt.*;
import java.lang.Math;  // »ý·«ÇØµµ µÊ

public class AppletEx2 extends Applet {
	private int factx,facty;
	private int oldx,oldy;
	public void init() {
		factx=Integer.parseInt(getParameter("factx"));
		facty=Integer.parseInt(getParameter("facty"));
	}
	public void paint(Graphics g) {
		int x,y,k;
		g.drawString("factx="+factx+",facty="+facty,10,16);
		for (k=0;k<=360;k=k+2) {
			x=75+(int)(60*Math.sin(factx*k*3.14159/180));
			y=85-(int)(60*Math.sin(facty*k*3.14159/180));
			if (k!=0)
				g.drawLine(oldx,oldy,x,y);
			oldx=x;oldy=y;
		}
	}
}
