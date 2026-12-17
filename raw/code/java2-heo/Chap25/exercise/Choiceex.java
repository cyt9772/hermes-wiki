import java.awt.*;
import java.awt.event.*;

class Awt06Frame extends Frame {
	private Panel pg;
	public Awt06Frame() {
		setSize(200,300);
		setTitle("콤보박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		add(pg= new Panel(),"Center");
		// 콤보박스를 배치
		Choice cb;
		add(cb=new Choice(),"North");
		// 콤보박스에 항목을 등록
		cb.addItem("원");
		cb.addItem("사각형");
		cb.addItem("삭제");
		cb.addItemListener(new ItemListener() {
			public void itemStateChanged(ItemEvent e) {
				Choice C=(Choice)e.getSource();
				Graphics g=pg.getGraphics();
				switch (C.getSelectedIndex()) {      // 선택된 항목의 번호
					case 0: g.drawOval(10,80,120,120); break;
					case 1: g.drawRect(10,80,120,120); break;
					case 2: pg.repaint(); break;
				}
				g.dispose();
			}
		});
   	}
}
		

public class Choiceex {
	public static void main(String[] args) {
		Frame w=new Awt06Frame();
		w.show();
	}
}

