import java.awt.*;
import java.awt.event.*;

public class ClassFileUse1 extends Frame {
	public ClassFileUse1() {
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
		int n,j;
		for (n=3;n<9;n++){
			t.MoveTo(150,270);
			t.SetAngle(0);
			for (j=1;j<=n;j++){
				t.Movel(g,80);
				t.Turn(360.0/n);
				
			}
		}
	}

	public static void main(String[] args) {
		Frame w=new ClassFileUse1();
		w.show();
	}
}

class Turtle {
	private double Angle,LPX,LPY;
	public Turtle() {
		Angle=0;
		LPX=LPY=0;
	}

	public void Movel(Graphics g,double l) {
		double x,y;
		x=LPX+l*Math.cos(3.14159/180*Angle);
		y=LPY-l*Math.sin(3.14159/180*Angle);
		g.drawLine((int)LPX,(int)LPY,(int)x,(int)y);
		LPX=x;LPY=y;
	}

	public void MoveTo(double x,double y) {
		LPX=x;LPY=y;
	}

	public void Turn(double a) {
		Angle=Angle+a;
		Angle=Angle-(int)Angle+((int)Angle %360);
	}

	public void SetAngle(double a) {
		Angle=a;
	}
}


