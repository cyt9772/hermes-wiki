import java.net.*;
import java.io.*;
import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class ClientFrameEx1 extends JFrame {
	private JTextField tf1,tf2,tf3;
	public ClientFrameEx1() {
		setSize(300,200);
		addWindowListener(new WindowAdapter(){
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.setLayout(new FlowLayout());
		c.add(new JLabel("포스트명"));
		c.add(tf1=new JTextField("159.254.246.198",20));
		c.add(new JLabel("송신 데이터"));
		c.add(tf2=new JTextField("",20));
		c.add(new JLabel("수신 데이터"));
		c.add(tf3=new JTextField("",20));

		JButton bt;
		c.add(bt=new JButton("송신"));
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				try {
					int port=10000;
					Socket theSock=new Socket(tf1.getText(),port);  //텍스트 필드 tf1의 박스명을 사용하여 접속
					DataOutputStream sockout=new DataOutputStream(theSock.getOutputStream());
					BufferedReader sockin=new BufferedReader(new InputStreamReader(theSock.getInputStream()));
					String msg=tf2.getText()+"\n";  //텍스트 필드 tf2의 문자열에 행 끝에 "\n"을 추가
					//서버에서 보낸 데이터를 읽어 텍스트 필드 tf3에 표시
					sockout.write(msg.getBytes(),0,msg.getBytes().length);
					String result=sockin.readLine();
					tf3.setText(result);

					sockin.close();
					sockout.close();
					theSock.close();
				}
				catch(Exception ee) {
					System.out.println("Error:"+e);
					System.exit(1);
				}
			}
		});
	}
}
public class Clientsite {
	public static void main(String[] args) {
		JFrame w=new ClientFrameEx1();
		w.show();
	}
}
