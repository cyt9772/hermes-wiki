import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing02Frame extends JFrame {
	private JPanel pg;
	private int LPX=50,LPY=50;
	public Swing02Frame() {
		setSize(400,300);
		setTitle("·¹ÀÌ¾Æ¿ô ¿¬½À1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(pg=new JPanel());
		pg.setLayout(null);
		JButton bt1=new JButton("»ó");
		pg.add(bt1);
		bt1.setBounds(310,10,50,30);
		bt1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawLine(LPX,LPY,LPX,LPY-10);
				LPY=LPY-10;
				g.dispose();
			}
		});

		JButton bt2=new JButton("ÇÏ");
		pg.add(bt2);
		bt2.setBounds(310,70,50,30);
		bt2.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawLine(LPX,LPY,LPX,LPY+10);
				LPY=LPY+10;
				g.dispose();
			}
		});

		JButton bt3=new JButton("ÁÂ");
		pg.add(bt3);
		bt3.setBounds(285,40,50,30);
		bt3.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawLine(LPX,LPY,LPX-10,LPY);
				LPX=LPX-10;
				g.dispose();
			}
		});

		JButton bt4=new JButton("¿ì");
		pg.add(bt4);
		bt4.setBounds(335,40,50,30);
		bt4.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawLine(LPX,LPY,LPX+10,LPY);
				LPX=LPX+10;
				g.dispose();
			}
		});

	}
}

public class Layoutex1 {
	public static void main(String[] args) {
		JFrame w=new Swing02Frame();
		w.show();
	}
}