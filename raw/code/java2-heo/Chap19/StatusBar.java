import java.applet.*;
import java.awt.*;
import java.awt.event.*;

public class StatusBar extends Applet{
	Button myBtn;		//버튼
	TextField myTxtW;		//체중 입력용 텍스트 필드
	TextField myTxtH;		//신장 입력용 텍스트 필드
	Label myLblW;		//레이블 체중
	Label myLblH;		//레이블 신장

	public void init() {
		//GUI 부분의 작성
		myLblW = new Label("체중");
		myTxtW = new TextField(6);

		myLblH = new Label("신장");
		myTxtH = new TextField(6);
		myBtn = new Button("표시");
		add(myLblH);
		add(myTxtH);
		add(myLblW);
		add(myTxtW);
		add(myBtn);

		//버튼의 이벤트 처리 메소드를 정의
		myBtn.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				showStatus("신장은 " + myTxtH.getText() + "cm,  체중은 " + myTxtW.getText() + "Kg입니다");
			}
		});
		
	}

	
}




