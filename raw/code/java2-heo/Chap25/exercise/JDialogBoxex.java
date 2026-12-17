import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing12Dialog extends JDialog {
	private JPanel pg;
	private JTextField tf;
	public Swing12Dialog(JFrame parent) {
		super(parent,"사각크기", true);	// JDialog의 슈퍼 클래스를 호출하여 타이틀과 모드를 설정
		// 대화상자에 텍스트 필드를 배치
		getContentPane().setLayout(new FlowLayout());
		getContentPane().add(tf=new JTextField("",10));
		// 대화상자에 버튼을 배치
		JButton bt;
		getContentPane().add(bt=new JButton("OK"));
		// <OK> 버튼을 클릭되면 텍스트 필드의 값으로 패널 pg에 사각형을 그린다
		bt.addActionListener(new ActionListener(){
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				int r=Integer.parseInt(tf.getText());
				g.drawRect(10,50,r,r);
				setVisible(false);
			}
		});
	}

	public void init(JPanel p) {
		pg=p;		// 인수로 넘긴 패널을 pg에 설정
		setSize(150,100);	// 대화상자의 크기
		setVisible(true);	// 대화상자의 표시
	}
}

class Swing12Frame extends JFrame {
	private JPanel p;
	private Swing12Dialog d;
	public Swing12Frame() {
		setSize(300,300);
		setTitle("대화상자");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(p=new JPanel());
		JButton bt1;
		p.add("South",bt1=new JButton("사각"));
		d=new Swing12Dialog(new JFrame());
		bt1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				d.init(p);	// 대화상자를 호출. 패널에 그리기를 대화상자 측에서 하기 위해 패널 개체를 인수로하여 넘김
			}
		});
	}
}

public class JDialogBoxex {
	public static void main(String[] args) {
		JFrame w=new Swing12Frame();
		w.show();
	}
}