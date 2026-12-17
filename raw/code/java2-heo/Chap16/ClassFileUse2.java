import java.awt.*;
import java.awt.event.*;

public class ClassFileUse2 extends Frame {
	public ClassFileUse2() {
		setSize(400,300);
		setTitle(".class 파일의 이용");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint(Graphics g) {
		Turtle t=new Turtle();
		double leng=200,step=1,a=89;
		t.MoveTo(100,250);
		t.SetAngle(0);
		while (leng>10) {
			t.Movel(g,leng);
			t.Turn(a);
			leng=leng-step;
		}
	}

	public static void main(String[] args) {
		Frame w=new ClassFileUse2();
		w.show();
	}
}

