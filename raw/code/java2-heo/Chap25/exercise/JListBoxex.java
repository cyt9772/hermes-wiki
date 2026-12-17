import java.awt.*;
import java.awt.event.*;
import javax.swing.*;
import javax.swing.event.*;


class Swing07Frame extends JFrame {
	private JPanel pg;
	public Swing07Frame() {
		setSize(200,300);
		setTitle("리스트박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg= new JPanel(),"Center");
		// 리스트 박스를 생성하여 항목을 등록
		String[] item = {"원", "사각형","삭제"};
		JList Li=new JList(item);
		c.add(Li,"North");
		Li.addListSelectionListener(new ListSelectionListener() {
			public void valueChanged(ListSelectionEvent e) {
				JList jl=(JList)e.getSource();
				Graphics g=pg.getGraphics();
				switch (jl.getSelectedIndex()) {   // 선택된 항목의 번호
					case 0: g.drawOval(10,80,120,120); break;
					case 1: g.drawRect(10,80,120,120); break;
					case 2: pg.repaint(); break;
				}
				g.dispose();
			}
		});
   	}
}
		

public class JListBoxex {
	public static void main(String[] args) {
		JFrame w=new Swing07Frame();
		w.show();
	}
}