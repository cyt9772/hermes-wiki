import java.awt.*;
import java.awt.event.*;

public class MathClassEx2 extends Frame {
	public MathClassEx2() {
		setSize(400,300);
		setTitle("Math 클래스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		int k,j,x,y;
		int[] hist=new int[13];
		// 카운터용 배열의 초기화
		for (k=0;k<=12;k++)
			hist[k]=0;
		for (k=0;k<1000;k++) {
			x=(int)(6*Math.random()+1);
			y=(int)(6*Math.random()+1);
			hist[x+y]++;   // 나타난 번째의 배열을 +1
		}
		for (k=2;k<=12;k++) {
			g.drawString(""+k+":",10,k*20);
			// 분포개수/5개의 *을 가로로 표시
			for (j=0;j<hist[k]/5;j++) {
				g.drawString("*",j*10+40,k*20);
			}
		}
	}

	public static void main(String[] args) {
		Frame w=new MathClassEx2();
		w.show();
	}
}