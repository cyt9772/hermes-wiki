import java.awt.*;
import java.awt.event.*;

public class CalcEx2 extends Frame {
	public CalcEx2() {
		setSize(400,300);
		setTitle("숫자 계산 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x1,y1,x2,y2,k;
		for (k=0;k<360;k=k+5) {
			x1=(int)(200+100*Math.cos(k*3.14159/180));
			y1=(int)(150-100*Math.sin(k*3.14159/180));
			x2=(int)(200+100*Math.cos((k+120)*3.14159/180));
			y2=(int)(150-100*Math.sin((k+120)*3.14159/180));
			g.drawLine(x1,y1,x2,y2);
		}
	}

	public static void main(String[] args) {
		Frame w=new CalcEx2();
		w.show();
	}
}