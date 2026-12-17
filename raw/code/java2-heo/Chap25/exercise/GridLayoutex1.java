import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing03Frame extends JFrame {
	private JPanel pg;
	private int x=0,y=16;
	public Swing03Frame() {
		setSize(300,300);
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg=new JPanel(),"Center");

		JPanel p1=new JPanel();
		p1.setLayout(new GridLayout(4,3));
		JButton bt;
		for (int i=0;i<=9;i++) {
			p1.add(bt=new JButton(Integer.toString(i)));
			bt.addActionListener(new MyListener());
		}
		JPanel p2=new JPanel();
		p2.add(p1);
		c.add(p2,"South");
	}
		
	class MyListener implements ActionListener {
		public void actionPerformed(ActionEvent e) {
			JButton bt=(JButton)e.getSource();
			Graphics g=pg.getGraphics();
			g.drawString(bt.getActionCommand(), x, y);
			x=x+10;
			if (x>=290) {
				x=0;y=y+16;
			}
			g.dispose();
		}
	}
}

public class GridLayoutex1 {
	public static void main(String[] args) {
		JFrame w=new Swing03Frame();
		w.show();
	}
}