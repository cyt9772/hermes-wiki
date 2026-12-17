import java.awt.*;
import java.awt.event.*;

public class CalcEx1 extends Frame {
	public CalcEx1() {
		setSize(400,300);
		setTitle("숫자 계산 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x,y,k;
		for (k=0;k<360;k=k+20) {
			x=(int)(200+100*Math.cos(k*3.14159/180));
			y=(int)(150-100*Math.sin(k*3.14159/180));
			g.drawLine(200,150,x,y);
		}
	}

	public static void main(String[] args) {
		Frame w=new CalcEx1();
		w.show();
	}
}