import java.applet.*;
import java.awt.*;

public class Thread1 extends Applet implements Runnable{
	Image[] myImg;		//이미지 개체
	int myNo;			//화상 번호
	MediaTracker myMt;	//미디어 트래커의 개체
	Thread myTh;		//스레드

	public void init() {
		int count;		//루프 카운터

		//각 변수의 초기화
		myImg = new Image[3];
		myNo = 0;
		myMt = new MediaTracker(this);
		myTh = null;

		//화상을 읽어들여 미디어 트래커에 추가
		for (count = 0; count < 3; count++) {
			myImg[count] = getImage(getDocumentBase(), "image" + count + ".gif");
			myMt.addImage(myImg[count], 0);
		}
	}


	public void start(){
		//스레드의 인스턴스를 작성하고, 스레드를 기동
		if (myTh == null) {
			myTh= new Thread(this);
			myTh.start();
		}
	}

	public void run() {
		//화상의 로드 시작
		try {
			myMt.waitForID(0);
		} catch(InterruptedException e) {}

		//화상번호를 1 증가하고, 3(존재하지 않는 요소)로 되면 0으로 돌아간다
		while (true) {
			myNo = myNo + 1;
			if (myNo== 3)
				 myNo = 0;

			//스레드를 1초 동안 정지시킨다
			try {
				myTh.sleep(1000);
			} catch(InterruptedException e) {}

			//그리기 메소드를 호출
			repaint();
		}
	}

	public void paint(Graphics g) {
		//모든 화상이 읽어들이면 화상의 그리기를 한다
		if (myMt.checkID(0))
			g.drawImage(myImg[myNo], 80, 80, this);
			g.drawString("image" + myNo, 75, 50);
	}
}




