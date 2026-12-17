import java.applet.Applet;
import java.awt.*;

public class Introduct extends Applet{

	public void paint(Graphics g) {

		String[] str;
		str = new String[3];

		str[0] = "안녕하세요?";
		str[1] = "처음 뵙겠습니다.";
		str[2] = "이동준입니다.";

		g.drawString(str[1], 20, 80);
		g.drawString(str[0], 20, 60);
		g.drawString(str[2], 20, 100);
	}
}