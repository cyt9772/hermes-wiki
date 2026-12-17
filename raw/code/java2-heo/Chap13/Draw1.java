import java.applet.Applet;
import java.awt.Graphics;

public class Draw1 extends Applet{

	public void paint(Graphics g) {
		
		//집 그리기
		g.drawLine(15, 150, 25, 130);	//직선 그리기
		g.drawLine(25, 130, 65, 130);	//직선 그리기
		g.drawLine(65, 130, 75, 150);	//직선 그리기
		g.drawLine(15, 150, 75, 150);	//직선 그리기
		g.drawRect(25, 150, 40, 30);	//사각형 그리기

		//창 그리기
		g.drawRect(30, 155, 16, 10);	//사각형 그리기
		g.drawLine(38, 155, 38, 165);	//직선 그리기


		//산 그리기
		g.drawLine(0, 120, 45, 80);	//직선 그리기
		g.drawLine(45, 80, 120, 110);	//직선 그리기
		g.drawLine(120, 110, 180, 75);	//직선 그리기
		g.drawLine(180, 75, 200, 85);	//직선 그리기

		//달 그리기
		g.drawOval(145, 20, 25, 25);	//원 그리기

		//땅바닥 그리기
		g.drawLine(0, 175, 25, 175);	//직선 그리기
		g.drawLine(65, 175, 200, 175);	//직선 그리기
	
	}
}