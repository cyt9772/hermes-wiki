import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx4a extends Applet{

	Button myBtn1;
	Button myBtn2;
	Panel myPanel;
	Label myLbl;

	int flag;

	public void init(){

		//flag 값의 설정
		flag = 0;

		//배경색 설정
		setBackground(Color.green);

		//경계선의 설정
		setLayout(new BorderLayout());

		//버튼의 작성
		myBtn1 = new Button("글자가 나타납니다");
		myBtn2 = new Button("글자가 삭제됩니다");

		//패널의 작성
		myPanel = new Panel();

		//패널 레이아웃 설정
		myPanel.setLayout(new GridLayout(1, 2));
		
		//패널에 버튼을 추가
		myPanel.add(myBtn1);
		myPanel.add(myBtn2);		

		//레이블을 작성
		myLbl = new Label("", Label.CENTER);

		//버튼을 배치
		add ("North", myPanel);
		add("Center", myLbl);

		//버튼의 이벤트 처리 메소드를 정의
		myBtn1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 1;
				repaint();
			}
		});

		//버튼의 이벤트 처리 메소드를 정의
		myBtn2.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 0;
				repaint();
			}
		});


	}

	public void paint(Graphics g){
		
		if (flag == 1) 
			myLbl.setText("글자가 나왔습니다");
		else if (flag == 0)
			myLbl.setText("");

	}
}