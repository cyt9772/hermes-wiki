import java.applet.*;
import java.awt.*;

public class TryCatch1 extends Applet{
	int x;
	int y;
	int myAnswer;
	String myStr;

	public void init() {
		try{
			x = 1;
			y = 0;
			myAnswer = x / y;

		}catch( ArithmeticException ae ){
			myStr = ae.getMessage();
		}
	}

	public void paint(Graphics g) {
		g.drawString(myStr, 50, 50);
	}

}