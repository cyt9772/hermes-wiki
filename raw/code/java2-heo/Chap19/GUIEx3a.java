import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx3a extends Applet{

	Button[] myBtn;

	public void init(){

		int count;

		myBtn = new Button[9];

		setLayout(new GridLayout(3, 3));

		for (count = 0; count <=8; count++)
			add(myBtn[count] = new Button("Button" + Integer.toString(count)));

	}
}
