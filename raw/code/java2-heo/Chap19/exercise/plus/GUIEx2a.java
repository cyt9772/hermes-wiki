import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx2a extends Applet{

	Button myBtn;
	Button clsBtn;
	Image myImg;
	int flag;

	public void init(){
		add(myBtn = new Button("  클릭하면 화상이 나타난다  "));
		add(clsBtn = new Button("  화상을 삭제한다  "));

		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 1;
				repaint();
			}
		});

		clsBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 0;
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

