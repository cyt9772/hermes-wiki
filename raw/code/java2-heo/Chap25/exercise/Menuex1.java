import java.awt.*;
import java.awt.event.*;

class Awt11Frame extends Frame {
	private Panel pg;
	public Awt11Frame(){
		setSize(400,300);
		setTitle("AWT 메뉴 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		add(pg=new Panel());
		MenuItem mi1_1,mi1_2,mi1_3;
		MenuBar mb=new MenuBar();
		Menu m1=new Menu("그리기");
		m1.add(mi1_1=new MenuItem("원"));
		m1.add(mi1_2=new MenuItem("사각"));
		m1.addSeparator();
		m1.add(mi1_3=new MenuItem("삭제"));
		mb.add(m1);

		Menu m2=new Menu("종료");
		MenuItem mi2_1;
		m2.add(mi2_1=new MenuItem("종료"));
		mb.add(m2);

		setMenuBar(mb);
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

public class Menuex1 {
	public static void main(String[] args) {
		Frame w=new Awt11Frame();
		w.show();
	}
}