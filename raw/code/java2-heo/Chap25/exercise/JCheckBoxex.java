import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing09Frame extends JFrame implements ActionListener{
	private JCheckBox cb1,cb2;
	public Swing09Frame(){
		setSize(200,100);
		//setTitle("Swing 체크박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		JPanel p=new JPanel();
		c.add(p,"Center");
		// 체크박스 cb1를 생성하여 패널 p에 배치
		cb1=new JCheckBox("선택1");
		p.add(cb1);
		cb1.addActionListener(this);	// 체크박스 cb1에 리스너를 등록
		cb2=new JCheckBox("선택2");
		p.add(cb2);
		cb2.addActionListener(this);
	}
	public void actionPerformed(ActionEvent e) {
		String msg="";
		if (cb1.isSelected()) msg=msg+"선택1  ";	// cb1이 선택된 때
		if (cb2.isSelected()) msg=msg+"선택2";		// cb2가 선택된 때
		setTitle(msg);
	}
}

public class JCheckBoxex {
	public static void main(String[] args) {
		JFrame w=new Swing09Frame();
		w.show();
	}
}
