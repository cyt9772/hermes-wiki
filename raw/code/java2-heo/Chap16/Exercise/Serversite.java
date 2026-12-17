import java.net.*;
import java.io.*;
import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class ServerFrameEx1 extends JFrame implements Runnable{   //Runnable 인터페이스의 실장
	private JTextArea ta;
	private Thread th=null;
	public void stop() {
		th=null;
	}

	public void run() {  // run 메소드
		Thread thisThread=Thread.currentThread();
		while (th==thisThread) {
	
			try {
				int port=10000;
				ServerSocket serverSock=new ServerSocket(port);
				Socket theSock=serverSock.accept();
				DataOutputStream sockout=new DataOutputStream(theSock.getOutputStream());
				BufferedReader sockin=new BufferedReader(new InputStreamReader(theSock.getInputStream()));
				// 클라이언트에서 1행을 읽고, 그 데이터와 클라이언트의 IP 어드레스를 텍스트 영역 ta에 표시
				String msg=sockin.readLine();
				ta.setText(ta.getText()+"접속 : "+theSock.getInetAddress()+"\n"+"수신 데이터 : "+msg+"\n");
				// 대문자로 변환하여 클라이언트에 쓰기
				String result=msg.toUpperCase();
				sockout.write(result.getBytes(),0,result.getBytes().length);

				sockin.close();
				sockout.close();
				serverSock.close();
				theSock.close();
			}
			catch(Exception e) {
				System.out.println("Error:"+e);
				System.exit(1);
			}
		}
	}

	public ServerFrameEx1() {
		setSize(300,300);
		addWindowListener(new WindowAdapter(){
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		ta=new JTextArea(10,20);
		JScrollPane sp=new JScrollPane(ta);
		c.add(sp);

		if (th==null) {
			// 스레드의 시작
			th=new Thread(this);
			th.start();
		}
	}
}

public class Serversite {
	public static void main(String[] args) {
		JFrame w=new ServerFrameEx1();
		w.show();
	}
}
