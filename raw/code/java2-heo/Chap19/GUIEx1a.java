import java.applet.Applet;
import java.awt.*;

public class GUIEx1a extends Applet{

	Label myLbl;

	public void init(){
		add(myLbl = new Label("  나는 레이블  "));
	}
}
