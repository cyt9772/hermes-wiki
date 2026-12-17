import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing04Frame extends JFrame {
	private JPanel pg;		// 내부 메소드에서 사용하기 위해 외부 선언한다
	private JTextField tf1,tf2;	// 내부 메소드에서 사용하기 위해 외부 선언한다
	private int y =16;		// 내부 메소드에서 사용하기 위해 외부 선언한다
	public Swing04Frame() {
		setSize(300,300);
		setTitle("텍스트필드 연습1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg=new JPanel(),"Center");
		JPanel p=new JPanel();
		p.add(new JLabel("이름"));
		p.add(tf1=new JTextField("",8));
		p.add(new JLabel("나이"));
		p.add(tf2=new JTextField("",4));
		JButton bt;
		p.add(bt=new JButton("등록"));
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawString(tf1.getText()+":"+tf2.getText(),10,y);
				y=y+16;
				g.dispose();
			}
		});

		c.add(p,"South");
   	}
}
		

public class JTextFieldex1 {
	public static void main(String[] args) {
		JFrame w=new Swing04Frame();
		w.show();
	}
}