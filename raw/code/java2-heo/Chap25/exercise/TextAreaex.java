import java.awt.*;
import java.awt.event.*;
//import javax.swing.*;

class Awt05Frame extends Frame {
	private TextArea ta;
	public Awt05Frame() {
		setSize(300,300);
		setTitle("텍스트 영역 연습1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		add(ta=new TextArea(5,40),"Center");		// 5행 40열의 텍스트 영역
		//JScrollPane sp=new JScrollPane(ta);	
		//c.add(sp,"Center");			

		Button bt;
		add(bt=new Button("삭제"),"South");
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				ta.setText("");	// 텍스트 영역의 삭제
			}
		});
   	}
}
		

public class TextAreaex {
	public static void main(String[] args) {
		Frame w=new Awt05Frame();
		w.show();
	}
}