import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing03Frame extends JFrame {
	public Swing03Frame() {
		setSize(150,200);
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		JPanel p=new JPanel();
		c.add(p,"Center");       // 패널 p를 컨테인 페인(창)에 BorderLayout으로 배치
		p.setLayout(new GridLayout(3,3));  //패널 p를 GridLayout으로 설정
		JButton bt;
		// 0~8의 버튼을 패널 p에 배치하고, 리스너를 등록
		for (int i=0;i<=8;i++) {
			p.add(bt=new JButton(Integer.toString(i)));
			bt.addActionListener(new MyListener());
		}
		c.add(bt=new JButton("9"),"South");   // 버튼 9를 컨테이너 c에 BorderLayout으로 배치
		bt.addActionListener(new MyListener());
	}
		
	class MyListener implements ActionListener {
		public void actionPerformed(ActionEvent e) {
			JButton bt=(JButton)e.getSource();
			setTitle(bt.getActionCommand());   //bt.getActionCommand()으로 버튼 bt에 설정되어 있는 문자를 취득
		}
	}

}

public class GridLayoutex {
	public static void main(String[] args) {
		JFrame w=new Swing03Frame();
		w.show();
	}
}