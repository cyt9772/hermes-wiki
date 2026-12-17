import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;


import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx3 extends Applet{

	Button btn1;
	Button btn2;
	Button btn3;
	Panel myPanel1;
	Image[] myImg;
	int flag;

	public void init(){

		//배경색의 설정
		//setBackground(Color.white);


		//화상의 로드		
		myImg = new Image[3];
		myImg[0] = getImage(getDocumentBase(), "Sdoll1.gif");
		myImg[1] = getImage(getDocumentBase(), "Sdoll2.gif");
		myImg[2] = getImage(getDocumentBase(), "Sdoll3.gif");

		//레이아웃용 패널 작성
		myPanel1 = new Panel();

		//패널의 레이아웃 방식의 설정
		myPanel1.setLayout(new GridLayout(1, 3));

			//패널 위에 버튼을 넣는다
			myPanel1.add(btn1 = new Button("녹색 인형"));
			myPanel1.add(btn2 = new Button("적색 인형"));
			myPanel1.add(btn3 = new Button("황색 인형"));

		//경계선 레이아웃 설정
		setLayout(new BorderLayout());

		//화상 삭제 버튼을 작성
		//add(btnClear = new Button("화상을 삭제한다"));

		//패널을 North(위쪽)에 배치
		add ("North", myPanel1);

		//버튼의 이벤트 처리 메소드를 정의
		btn1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 1;
				repaint();
			}
		});



		btn2.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 2;
				repaint();
			}
		});


		btn3.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				flag = 3;
				repaint();
			}
		});

		flag = 0;
	}

	public void paint(Graphics g){

		switch (flag) {
			case 0:
				break;

			case 1:
				g.drawImage(myImg[0], 140, 80, this);
				break;
			case 2:
				g.drawImage(myImg[1], 140, 80, this);
				break;
			case 3:
				g.drawImage(myImg[2], 140, 80, this);
				break;
		}
	}
}