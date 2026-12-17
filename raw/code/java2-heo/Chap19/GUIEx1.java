import java.applet.Applet;
import java.awt.*;

public class GUIEx1 extends Applet{

	Button myBtn;

	public void init(){
		add(myBtn = new Button("  나는 버튼 "));
	}
}
