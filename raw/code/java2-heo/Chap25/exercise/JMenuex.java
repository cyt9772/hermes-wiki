import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing11Frame extends JFrame {
	private JPanel pg;
	public Swing11Frame(){
		setSize(400,300);
		setTitle("Swing 메뉴 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg=new JPanel());
		JMenuItem mi1_1,mi1_2,mi1_3;
		JMenuBar mb=new JMenuBar();	// 메뉴바 mb의 생성
		JMenu m1=new JMenu("그리기");	// 메뉴 m1의 생성
		// 하위 메뉴(메뉴 항목)의 등록
		m1.add(mi1_1=new JMenuItem("원"));	
		m1.add(mi1_2=new JMenuItem("사각"));
		m1.addSeparator();  // 구분자
		m1.add(mi1_3=new JMenuItem("삭제"));
		// 메뉴바 mb에 메뉴 m1를 등록
		mb.add(m1);

		JMenu m2=new JMenu("종료");
		JMenuItem mi2_1;
		m2.add(mi2_1=new JMenuItem("종료"));
		mb.add(m2);

		setJMenuBar(mb);	// 메뉴 바 mb를 프레임에 배치
		// 메뉴 항목 [원]을 선택할 때의 처리
		mi1_1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawOval(20,20,200,200);
				g.dispose();
			}
		});
		mi1_2.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawRect(20,20,200,200);
				g.dispose();
			}
		});
		mi1_3.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				pg.repaint();
			}
		});
		mi2_1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				System.exit(0);
			}
		});
	}
}

public class JMenuex {
	public static void main(String[] args) {
		JFrame w=new Swing11Frame();
		w.show();
	}
}
