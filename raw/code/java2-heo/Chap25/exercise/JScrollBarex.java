import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing10Frame extends JFrame implements AdjustmentListener {
	private JScrollBar sb1,sb2,sb3;
	private JPanel p1,p2;
	public Swing10Frame(){
		setSize(300,150);
		setTitle("Swing 스크롤바 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(p1=new JPanel(),"Center");
		c.add(p2=new JPanel(),"South");
		p2.setLayout(new GridLayout(3,1));	// 패널 p2를 GridLayout에 설정
		sb1=new JScrollBar(Adjustable.HORIZONTAL,0,0,0, 255);	// 수평 스크롤바를 생성. 값의 범위는 0~256
		sb1.setBlockIncrement(16);		// 블록 인크리먼트(화살표와 바 사이를 클릭한 때의 이동량)을 16으로 설정
		sb1.addAdjustmentListener(this);	// 스크롤바 sb1에 리스너를 등록
		p2.add(sb1);			// 패널 p2에 스크롤바를 GridLayout으로 배치
		sb2=new JScrollBar(Adjustable.HORIZONTAL,0,0,0,255);
		sb2.setBlockIncrement(16);
		sb2.addAdjustmentListener(this);
		p2.add(sb2);
		sb3=new JScrollBar(Adjustable.HORIZONTAL,0,0,0,255);
		sb3.setBlockIncrement(16);
		sb3.addAdjustmentListener(this);
		p2.add(sb3);
		p1.setBackground(Color.black);
	}

	public void adjustmentValueChanged(AdjustmentEvent e) {
		p1.setBackground(new Color(sb1.getValue(),sb2.getValue(),sb3.getValue()));   // 3개의 스크롤바의 합성색으로 p1의 배경색으로 설정
	}
}

public class JScrollBarex {
	public static void main(String[] args) {
		JFrame w=new Swing10Frame();
		w.show();
	}
}