import java.applet.Applet;
import java.awt.*;

public class GUIEx1b extends Applet{

	Checkbox myChk;

	public void init(){
		add(myChk = new Checkbox("나는 체크박스", true));
	}
}
