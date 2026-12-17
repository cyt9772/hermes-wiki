import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing04Frame extends JFrame {
	private JPanel pg;
	public Swing04Frame() {
		setSize(300,300);
		setTitle("텍스트필드 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg=new JPanel(),"Center");
		// 텍스트 필드의 배치
		JTextField tf;
		c.add(tf=new JTextField("100",8),"North");
		tf.addActionListener(new ActionListener() {  //텍스트 필드에 리스너를 등록
			public void actionPerformed(ActionEvent e) {
				JTextField t=(JTextField)e.getSource();
				int x=Integer.parseInt(t.getText());     // 입력되어 있는 텍스트를 취득하여 정수값으로 변환
				Graphics g=pg.getGraphics();     
				g.fillRect(10,10,x,x);
				g.dispose();
			}
		});

		JButton bt;
		c.add(bt=new JButton("삭제"),"South");
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				pg.repaint();
			}
		});
   	}
}
		

public class JTextFieldex {
	public static void main(String[] args) {
		JFrame w=new Swing04Frame();
		w.show();
	}
}