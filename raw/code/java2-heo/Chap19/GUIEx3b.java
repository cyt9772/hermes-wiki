import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx3b extends Applet{

	Button btnNorth;
	Button btnSouth;
	Button btnEast;
	Button btnWest;
	Button btnCenter;

	public void init(){

		setLayout(new BorderLayout());
			add("North", btnNorth = new Button("North"));
			add("South", btnSouth = new Button("South"));
			add("East", btnEast = new Button("East"));
			add("West", btnWest = new Button("West"));
			add("Center", btnCenter = new Button("Center"));
	}
}
