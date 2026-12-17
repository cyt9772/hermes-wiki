import java.awt.*;
import java.awt.event.*;

public class Array1Ex2 extends Frame {
	public Array1Ex2() {
		setSize(300,200);
		setTitle("1차 배열 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int[] x={0,2,2,5,8,8,10,10,8,5,2,0,0};
		int[] y={0,0,7,4,7,0,0,10,10,7,10,10,0};
		int px1,py1,px2,py2,k,j;
		for (j=0;j<=10;j++) {
			for (k=0;k<12;k++) {
				px1=50+4*j+10*x[k];
				py1=150+4*j-10*y[k];
				px2=50+4*j+10*x[k+1];
				py2=150+4*j-10*y[k+1];
				g.drawLine(px1,py1,px2,py2);
			}
		}
	}

	public static void main(String[] args) {
		Frame w=new Array1Ex2();
		w.show();
	}
}