import java.awt.*;
import java.awt.event.*;

class Awt07Frame extends Frame {
	private Panel pg;
	public Awt07Frame() {
		setSize(200,300);
		setTitle("리스트박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		add(pg= new Panel(),"Center");
		// 리스트 박스를 생성하여 항목을 등록
		//String[] item = {"원", "사각형","삭제"};
		//List Li=new List(item);
		List Li=new List();
		Li.add("원");
		Li.add("사각형");
		Li.add("삭제");
		add(Li,"North");
		Li.addItemListener(new ItemListener() {
			public void itemStateChanged(ItemEvent e) {
				List jl=(List)e.getSource();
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
		

public class ListBoxex {
	public static void main(String[] args) {
		Frame w=new Awt07Frame();
		w.show();
	}
}
