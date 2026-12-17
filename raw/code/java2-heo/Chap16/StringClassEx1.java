import java.awt.*;
import java.awt.event.*;

public class StringClassEx1 extends Frame {
	public StringClassEx1() {
		setSize(400,300);
		setTitle("String 클래스 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		String msg="Java World!";
		int i;
		for (i=1;i<=msg.length();i++)
			g.drawString(msg.substring(msg.length()-i,msg.length()),10,20*(i+1));
	}

	public static void main(String[] args) {
		Frame w=new StringClassEx1();
		w.show();
	}
}