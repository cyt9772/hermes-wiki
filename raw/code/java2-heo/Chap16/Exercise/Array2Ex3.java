import java.awt.*;
import java.awt.event.*;

public class Array2Ex3 extends Frame {
	public Array2Ex3() {
		setSize(400,300);
		setTitle("2차원배열 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		int[][] p={{90,71,81},
			{92,86,87},
			{80,70,60},
			{96,70,69},
			{91,75,59}};
		String[] name={"김희수", "이상수", "정동영", "고무리", "최성수"};
		final int KOAMOC=3,STUDENT=5;
		int i,j,s;
		Font f=new Font((g.getFont()).getName(),Font.BOLD,20); //g.getFont()).getName()은 현재 설정되어 있는 글꼴의 글꼴명
		FontMetrics fm=g.getFontMetrics(f);
		int h=fm.getHeight();
		int w0=fm.stringWidth("김희수  ");
		int w=fm.stringWidth("국 ");
		g.setFont(f);
		g.drawString("국 수 영 합계",w0,40);
		for (i=0;i<STUDENT;i++) {
			g.drawString(name[i],10,i*h+60);
			s=0;
			for (j=0;j<KOAMOC;j++) {
				g.drawString(""+p[i][j],j*w+w0,i*h+60);
				s=s+p[i][j];
			}
			g.drawString(""+s,j*w+w0,i*h+60);
		}
	}

	public static void main(String[] args) {
		Frame w=new Array2Ex3();
		w.show();
	}
}