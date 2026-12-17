import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class MediaTr extends Applet{
	Button[] myBtn;
	Panel myPanel;
	int imgNo;
	Image[] img;

	MediaTracker myMt;

	public void init() {
		int count;		//counter 변수

		//이미지 번호의 초기화
		imgNo = 0;

		//화상의 읽어들이기
		img = new Image[3];
		for (count = 0; count <= 2; count ++) {
			img[count] = getImage(getDocumentBase(), "Sdoll" + (count + 1) + ".gif");
		}

		//미디어 트래커 개체 작성
		myMt = new MediaTracker(this);

		//미디어 트래커에 화상을 추가
		for (count = 0; count <=2; count ++) {
			myMt.addImage(img[count], 0);
		}

		//미디어 트래커 상의 화상을 모두 읽어들이기
		try {
			myMt.waitForID(0);
		} catch (InterruptedException e) {}

		//버튼의 작성
		myBtn = new Button[3];
		myBtn[0] = new Button("녹색 인형");
		myBtn[1] = new Button("적색 인형");
		myBtn[2] = new Button("황색 인형");

		//패널의 작성
		myPanel = new Panel();

		//패널의 레이아웃 설정
		myPanel.setLayout(new GridLayout(1, 3));
		
		//패널에 버튼을 추가	
		for (count = 0; count <=2; count ++) {
			myPanel.add(myBtn[count]);
		}

		//애플릿 전체의 레이아웃을 경계선으로 설정
		setLayout(new BorderLayout());
		//패널을 애플릿 위쪽에 배치
		add ("North", myPanel);

		//버튼의 클릭 이벤트 처리 메소드의 정의
		myBtn[0].addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				imgNo = 0;
				repaint();
			}
		});

		//버튼의 클릭 이벤트 처리 메소드의 정의
		myBtn[1].addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				imgNo = 1;
				repaint();
			}
		});

		//버튼의 클릭 이벤트 처리 메소드의 정의
		myBtn[2].addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				imgNo = 2;
				repaint();
			}
		});


	}

	public void paint(Graphics g) {

		//미디어 트래커 상의 화면이 모두 읽어들여졌는가의 여부를 확인하고
		//읽어들여졌으면 화상을 표시
		if (myMt.checkID(0)) {
			g.drawImage(img[imgNo], 110, 80, this);

		}


	}

}