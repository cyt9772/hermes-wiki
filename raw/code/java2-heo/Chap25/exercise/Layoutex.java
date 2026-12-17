import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing02Frame extends JFrame {
	private JPanel pg;      // pg를 내부 메소드로 사용하기 위해 외부 선언
	public Swing02Frame() {
		setSize(400,300);
		setTitle("Layout 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		// 패널 p에 버튼을 배치
		JPanel p=new JPanel();
		JButton bt1=new JButton("파랑");
		p.add(bt1);
		// <파랑> 버튼에 리스너(수신자)를 등록
		bt1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				// 패널 pg의 배경색을 파랑색으로 설정
				pg.setBackground(Color.blue);
				pg.repaint();
			}
		});

		JButton bt2=new JButton("노랑");
		p.add(bt2);
		bt2.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				pg.setBackground(Color.yellow);
				pg.repaint();
			}
		});

		Container c=getContentPane();
		c.add(p, "South");      // 페널 p를 "South"에 추가
		c.add(pg=new JPanel(), "Center");  // 페널 pg를 "Center"에 추가
	
	}
}

public class Layoutex {
	public static void main(String[] args) {
		JFrame w=new Swing02Frame();
		w.show();
	}
}