import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

public class SwingEx2 extends JFrame implements Runnable {
	private int x=100,y=100,ax=10,ay=10;
	private volatile Thread th=null;

	class SwingEx2Panel extends JPanel {
		public void paintComponent(Graphics g) {
			super.paintComponent(g);
			g.drawRect(x,y,20,20);
		}
	}

	public SwingEx2() {
		setSize(400,300);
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
		c.add(new SwingEx2Panel());
	}
	public void stop() {
		th=null;
	}
	public void run() {
		Thread thisThread=Thread.currentThread();
		while(th==thisThread) {
			repaint();
			try {
				x=x+ax;y=y+ay;
				if (x<=0 || x>=380)ax=-ax;  // 가로 테두리에 닿을 때
				if (y<=0 || y>=260) ay=-ay;  // 세로 테두리에 닿을 때
				thisThread.sleep(100);
			}
			catch (InterruptedException e) {}
		}
	}
	public static void main(String[] aras) {
		JFrame w=new SwingEx2();
		w.show();
	}
}
