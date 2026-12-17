import java.awt.*;
import java.awt.event.*;
import javax.swing.*;
import javax.swing.event.*;	// 도큐먼트 리스너를 사용하기 위해 클래스 로드

class Swing04Frame extends JFrame {
	private JTextField tf1,tf2;
	public Swing04Frame() {
		setSize(300,100);
		setTitle("텍스트필드 연습2");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		Container c=getContentPane();
		c.add(tf1=new JTextField("",20),"North");
		c.add(tf2=new JTextField("",20),"South");
		tf1.getDocument().addDocumentListener(new DocumentListener() {
			public void insertUpdate(DocumentEvent e) {
				tf2.setText(tf1.getText());
			}
			public void removeUpdate(DocumentEvent e) {
				tf2.setText(tf1.getText());
			}
			public void changedUpdate(DocumentEvent e) {}
		});
   	}
}
		

public class JTextFieldex2 {
	public static void main(String[] args) {
		JFrame w=new Swing04Frame();
		w.show();
	}
}