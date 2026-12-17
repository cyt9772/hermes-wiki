import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx4 extends Applet{

	Button myBtn;
	Label myLbl;

	public void init(){

		//배경색 설정
		setBackground(Color.pink);

		//경계선의 설정
		setLayout(new BorderLayout());

		//버튼을 작성
		myBtn = new Button("Click하여");

		//레이블을 작성
		myLbl = new Label("", Label.CENTER);

		//버튼을 배치
		add ("North", myBtn);
		add("Center", myLbl);

		//버튼의 이벤트 메소드를 처리
		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				repaint();
			}
		});

	}

	public void paint(Graphics g){

		myLbl.setText("Click 하였습니다!");

	}
}