import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

// 이 프로그램을 시작할 때에 처음에 이미 선택되어 있는 [원]을 선택하여도 이벤트가 발생하지 않습니다
// 리스트 일람이 열린 장소에 그려진 그림은 삭제됩니다.
class Swing06Frame extends JFrame {
	private JPanel pg;
	public Swing06Frame() {
		setSize(200,300);
		setTitle("콤보박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(pg= new JPanel(),"Center");
		// 콤보박스를 배치
		JComboBox cb;
		c.add(cb=new JComboBox(),"North");
		// 콤보박스에 항목을 등록
		cb.addItem("원");
		cb.addItem("사각형");
		cb.addItem("삭제");
		cb.addItemListener(new ItemListener() {
			public void itemStateChanged(ItemEvent e) {
				JComboBox jc=(JComboBox)e.getSource();
				Graphics g=pg.getGraphics();
				switch (jc.getSelectedIndex()) {      // 선택된 항목의 번호
					case 0: g.drawOval(10,80,120,120); break;
					case 1: g.drawRect(10,80,120,120); break;
					case 2: pg.repaint(); break;
				}
				g.dispose();
			}
		});
   	}
}
		

public class JComboBoxex {
	public static void main(String[] args) {
		JFrame w=new Swing06Frame();
		w.show();
	}
}