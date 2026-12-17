import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Album extends Applet{
	Button btnPrev;		//이전으로 돌아가는 버튼
	Button btnNext;		//다음으로 진행하는 버튼
	Button btnFirst;		//최초의 버튼
	Button btnLast;		//최후의 버튼
	Label lblTitle;		//화상 타이틀 레이블
	Panel myPanel;	//패널
	
	Image[] myImg;	//화상 저장용 배열
	String[] myComment;	//코멘트 저장용 배열
	int crntNo;		//커런트 화상의 번호
	int maxNo;		//화상의 매수

	public void init(){
		//카운터 변수
		int count;

		//화상 매수를 취득하여 변수에 대입
		maxNo = Integer.parseInt(getParameter("NumImage"));

		//화상 저장용 변수를 작성
		myImg = new Image[maxNo];

		//코멘트 저장용 변수를 작성
		myComment = new String[maxNo];

		//커런트 화상 번호를 초기화
		crntNo = 0;

		//화상을 취득한다
		for (count = 0; count < maxNo; count++){
			//화상명을 생성하여 로드
			myImg[count] = getImage(getDocumentBase(), "image" + count + ".gif");
			myComment[count] = getParameter("Message" + count);
		}


		//최초 버튼을 작성***************************
		add(btnFirst = new Button("  <<  "));


		//최초 버튼의 이벤트 리스너를 취득
		btnFirst.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				//커런트 화상 번호를 0으로
				crntNo = 0;

				//paint 이벤트를 호출
				repaint();
			}
		});

		//이전 버튼을 작성**************************
		add(btnPrev = new Button("  <  "));

		//이전 버튼의 이벤트 리스너를 취득
		btnPrev.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){
				//커런트 화상번호가 0보다 크면 마이너스 1한다
				if (crntNo > 0)
					crntNo = crntNo - 1;

				//paint 이벤트 호출
				repaint();
			}
		});


		//다음 버튼의 작성*************************
		add(btnNext = new Button("  >  "));

		//다음 버튼의 이벤트 리스너를 정의
		btnNext.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){

				//커런트 화상번호가 0보다 크면 마이너스 1한다
				if (crntNo < maxNo - 1)
					crntNo = crntNo + 1;

				//paint 이벤트를 호출
				repaint();
			}
		});

		//최후 버튼의 작성************************
		add(btnLast = new Button("  >>  "));

		//최후 버튼의 이벤트 리스너를 정의
		btnLast.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e){

				//커런트 화상 번호를 maxNo-1으로
				crntNo = maxNo - 1;

				//paint 이벤트를 호출
				repaint();
			}
		});

		//레이블의 작성(중앙 맞춤)
		lblTitle = new Label("", Label.CENTER);

		//패널의 작성과 레이아웃의 설정
		myPanel = new Panel();
		myPanel.setLayout(new GridLayout(1, 4));

		//패널에 부품을 놓는다
		myPanel.add(btnFirst);
		myPanel.add(btnPrev);
		myPanel.add(btnNext);
		myPanel.add(btnLast);

		//전체 배치를 설정
		setLayout(new BorderLayout());
		//레이블과 패널을 배치
		add("North", lblTitle);
		add("South", myPanel);	
	}

	//paint 메소드(화상의 표시)*****************************
	public void paint(Graphics g){
		//화상을 표시
		g.drawImage(myImg[crntNo], 0, 25, this);
		//코멘트의 표시
		lblTitle.setText("No. " + (crntNo + 1) + ": " + myComment[crntNo]);
	}
}