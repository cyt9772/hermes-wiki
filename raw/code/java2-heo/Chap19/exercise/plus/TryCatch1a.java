import java.applet.*;
import java.awt.*;

public class TryCatch1a extends Applet{
	int[] arrayX;
	String myStr;

	public void init() {
	
		arrayX = new int[10];
	
		try{
			arrayX[50] = 10;
		
		}catch( ArrayIndexOutOfBoundsException ae ){
			myStr = ae.toString();
		}
	}

	public void paint(Graphics g) {
		g.drawString(myStr, 20, 50);
	}

}