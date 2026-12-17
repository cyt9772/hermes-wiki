import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

public class SwingApplet2 extends JApplet {
	public void init() {
		Container c=getContentPane();
		c.add(new SwingApplet1Panel());
	}

      class SwingApplet1Panel extends JPanel {
	private Image img[]=new Image[3];
	private int n = 0;
	public SwingApplet1Panel() {
		JComboBox cb;
		add(cb=new JComboBox());
		cb.addItem("img1.gif");
		cb.addItem("img2.gif");
		cb.addItem("img3.gif");
		cb.addItemListener(new ItemListener() {
			public void itemStateChanged(ItemEvent e) {
				JComboBox jc=(JComboBox)e.getSource();
				n=jc.getSelectedIndex();
				repaint();
			}
		});
		for (int i=0;i<3;i++) {
			img[i]=getImage(getDocumentBase(), "img"+(i+1)+".gif");
		}
	}

	public void paintComponent(Graphics g) {
		super.paintComponent(g);
		g.drawImage(img[n],10,10,this);
	}
     }
}