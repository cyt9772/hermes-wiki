import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx2 extends Applet{

	Button myBtn;
	Image myImg;
	int flag;

	public void init(){
		add(myBtn = new Button("  클릭하면 화상이 나타납니다  "));
		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 1;
				repaint();
			}
		});

		myImg = getImage(getDocumentBase(), "Sdoll1.gif");
		flag = 0;

	}

	public void paint(Graphics g){

		if (flag == 0);
		else
			g.drawImage(myImg, 80, 80, this);

		
	}

}
