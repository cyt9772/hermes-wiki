import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing01Frame extends JFrame {
	private JPanel p;  // p는 내부 메소드에서 사용하기 위해 외부에서 선언한다
	public Swing01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널의 연습1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(p=new JPanel());
	
		p.addMouseListener(new MouseAdapter() {
			public void mouseClicked(MouseEvent e) {
				Graphics g=p.getGraphics();
				g.drawLine(0,0,e.getX(), e.getY());
				g.dispose();
			}
		});
	}
}

public class FramePanel2 {
	public static void main(String[] args) {
		JFrame w=new Swing01Frame();
		w.show();
	}
}