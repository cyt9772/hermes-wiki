import java.awt.*;
import java.awt.event.*;

public class StringClassEx2 extends Frame {
	public StringClassEx2() {
		setSize(400,300);
		setTitle("String 클래스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		String msg="Hello Java!",pad;
		int i,j;
		for (i=1;i<=msg.length();i++){
			pad="";
			for (j=msg.length();j>i;j--)
				pad=pad+"=";
			g.drawString(pad+msg.substring(msg.length()-i,msg.length()),10,20*(i+1));
		}
	}

	public static void main(String[] args) {
		Frame w=new StringClassEx2();
		w.show();
	}
}