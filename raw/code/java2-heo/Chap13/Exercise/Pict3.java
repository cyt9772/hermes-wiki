import java.applet.Applet;
import java.awt.*;

public class Pict3 extends Applet{

	public void paint(Graphics g) {


	Image img;	        //Image 개체 변수를 선언

	//첫번째 화상을 변수 img에 세트
	img = getImage(getDocumentBase(), "Hlpbell.gif");
	//첫번째 화상을 표시
	g.drawImage(img, 10, 10, this);

	//두번째 화상을 변수 img에 세트
	img = getImage(getDocumentBase(), "Hlpcd.gif");
	//두번째 화상을 표시
	g.drawImage(img, 80, 80, this);

	//세번째 화상을 변수 img에 세트
	img = getImage(getDocumentBase(), "Hlpglobe.gif");
	//세번째 화상을 표시
	g.drawImage(img, 150, 150, this);

	
	}
}