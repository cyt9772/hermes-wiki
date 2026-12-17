import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class AppletFrameEx2 extends Applet {
	private AppletFrameEx2Frame w;
	public void init() {
		Button bt;
		add(bt=new Button("표시"));
		w=new AppletFrameEx2Frame();
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				w.show();
			}
		});
	}
}

class AppletFrameEx2Panel extends Panel {
	public void paint(Graphics g) {
		g.drawString("패널로의 그리기",50,50);
		for (int x=0;x<=240;x=x+20)
			g.drawLine(0,0,x,240-x);
	}
}
class AppletFrameEx2Frame extends Frame {
	public AppletFrameEx2Frame() {
		setSize(250,250);
		setTitle("프레임");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				dispose();
			}
		});
		Panel p=new AppletFrameEx2Panel();
		add(p);
	}
}
