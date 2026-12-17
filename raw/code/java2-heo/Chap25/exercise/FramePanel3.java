import java.awt.*;
import java.awt.event.*;

class Awt01Panel extends Panel {
	public void paint(Graphics g) {     //AWT에서는 paint 메소드를 사용한다
		int x;
		for (x=0;x<=240;x=x+20)
			g.drawLine(0,0,x,240-x);
	}
}
class Awt01Frame extends Frame {
	public Awt01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널3");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		// 패널을 생성하고, 프레임에 배치한다
		Panel p=new Awt01Panel();
		add(p);
	}
}
public class FramePanel3 {
	public static void main(String[] args) {
		Frame w=new Awt01Frame();
		w.show();
	}
}