import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

public class SwingEx1 extends JFrame implements Runnable {
	private int x;
	private Thread th=null;

	class SwingEx1Panel extends JPanel {
		public void paintComponent(Graphics g) {
			super.paintComponent(g);
			g.drawRect(x,40,20,20);
		}
	}

	public SwingEx1() {
		setSize(400,200);
		if (th==null) {
			th=new Thread(this);
			th.start();
		}
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(new SwingEx1Panel());
	}
	public void run() {
		for (x=0;x<400;x=x+10) {
			repaint();
			try {
				th.sleep(100);
			}
			catch (InterruptedException e) {}
		}
	}
	public static void main(String[] aras) {
		JFrame w=new SwingEx1();
		w.show();
	}
}

