import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class StatusBarb extends Applet{

	Graphics myGrp;	//그래픽 개체
	int posX;		//입력 X 좌표
  	int  posY;		//입력 Y 좌표

	public void init() {

		myGrp = getGraphics();

		addMouseListener(new MouseAdapter() {
			public void mousePressed(MouseEvent e) {
				posX = e.getX();
				posY = e.getY();
			}
		});

		addMouseMotionListener(new MouseMotionAdapter() {
			public void mouseDragged(MouseEvent e) {
				myGrp.drawLine(posX, posY, e.getX(), e.getY());
				posX = e.getX();
				posY = e.getY();
				showStatus("X: " + posX + ", Y: " + posY);
			}
			
		});
	}
	

}