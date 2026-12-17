import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing05Frame extends JFrame {
	private JTextArea ta;
	public Swing05Frame() {
		setSize(300,300);
		setTitle("텍스트 영역 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		ta=new JTextArea(5,40);		// 5행 40열의 텍스트 영역
		JScrollPane sp=new JScrollPane(ta);	// 스크롤 페인에 텍스트 영역을 배치
		c.add(sp,"Center");			// 스크롤 페인을 컨테이너 페인에 배치

		JButton bt;
		c.add(bt=new JButton("삭제"),"South");
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				ta.setText("");	// 텍스트 영역의 삭제
			}
		});
   	}
}
		

public class JTextAreaex {
	public static void main(String[] args) {
		JFrame w=new Swing05Frame();
		w.show();
	}
}