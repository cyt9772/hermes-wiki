import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx5 extends Applet{

	Button myBtn;
	Label myLbl;
	TextField myTxt;
	Panel myPnl;

	public void init(){

		//패널을 작성
		myPnl = new Panel();

		//패널에 레이아웃을 설정
		myPnl.setLayout(new GridLayout(2, 1));

		//버튼을 작성
		myBtn = new Button("이름을 입력하고 Click!");

		//텍스트 필드를 작성
		myTxt = new TextField();

		//패널에 부품을 추가
		myPnl.add(myTxt);
		myPnl.add(myBtn);

		
		//전체를 경계선 레이아웃으로 설정
		setLayout(new BorderLayout());

		//레이블을 작성
		myLbl = new Label("", Label.CENTER);


		//버튼을 배치
		add ("North", myPnl);
		add("Center", myLbl);

		//버튼의 이벤트 처리 메소드를 정의
		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				repaint();
			}
		});

	}

	public void paint(Graphics g){
		myLbl.setText(myTxt.getText() + "씨, 안녕하세요!");
	}
}