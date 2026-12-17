import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class AppletFrameEx1 extends Applet {
	private AppletFrameEx1Frame w;
	public void init() {
		Button bt;
		add(bt=new Button("표시"));
		w=new AppletFrameEx1Frame();
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				w.show();
			}
		});
	}
}

class AppletFrameEx1Frame extends Frame {
	public AppletFrameEx1Frame() {
		setSize(300,200);
		setTitle("프레임");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				dispose(); 
			}
		});
	}
	public void paint(Graphics g) {
		g.drawString("프레임 그리기",50,50);
	}
}
