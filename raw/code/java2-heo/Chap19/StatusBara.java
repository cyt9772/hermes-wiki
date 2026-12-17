import java.applet.*;
import java.awt.*;

public class StatusBara extends Applet{
	String myMessage;

	public void init() {
		myMessage = "³ª´Â ¾ÖÇÃ¸´";
	}

	public void paint(Graphics g) {
		g.drawString(myMessage, 10, 20);
		showStatus(myMessage);		
	}
}




