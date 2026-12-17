import java.applet.Applet;
import java.awt.*;

public class GUIEx1d extends Applet{

	Button btn;
	Label lbl;
	Checkbox chk;

	public void init(){
		add(btn = new Button("버튼"));
		add(lbl = new Label("레이블"));
		add(chk = new Checkbox("체크박스", true));
	}
}
