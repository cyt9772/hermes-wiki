import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx6c extends Applet{

	Graphics myGrp;	//그래픽 개체
	int posX;		//마우스 X 좌표
	int posY;		//마우스 Y 좌표

	Button myBtn;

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
			}
			
		});

		myBtn = new Button("삭제");
		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				repaint();
			}
		});

		setLayout(new BorderLayout());
		add ("South", myBtn);
	}

	public void paint(Graphics g) {	
	}
	

}