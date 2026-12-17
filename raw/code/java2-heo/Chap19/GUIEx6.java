import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx6 extends Applet{
	int posX;		//마우스의 X 좌표
	int posY;		//마우수의 Y좌표
	Image myImg;		//이미지 개체

	//init 메소드
	public void init() {
		//화상 파일을 취득(Sdoll1.gif)
		myImg = getImage(getDocumentBase(), "Sdoll1.gif");

		//마우스가 레이아웃 상에 움직일 때의 처리
		addMouseMotionListener(new MouseMotionAdapter(){
				public void mouseMoved(MouseEvent e) {
					//X 좌표를 취득
					posX = e.getX();
					//Y 좌표를 취득
					posY = e.getY();
					//paint 메소드를 호출
					repaint();
				}
			}
		);
	}

	public void paint(Graphics g) {
		//그림을 그린다(커서에서 약간 떨어지기 위해 +5를 한다)
		g.drawImage(myImg, posX + 5, posY + 5, this);
	}

}