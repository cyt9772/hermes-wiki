import java.net.*;
import java.io.*;
import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing13Frame extends JFrame {
	private JTextField tf;
	private JTextArea ta;
	public Swing13Frame () {
		setSize(500,400);
		setTitle("MS-DOS창 내용을 프레임에 표시");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.setLayout(new FlowLayout());
		c.add(new JLabel("U R L"));
		c.add(tf=new JTextField("http://www.cyber.co.kr/home.html",30));
		JButton bt;
		c.add(bt=new JButton("읽어들임"));
		bt.addActionListener(new ActionListener(){
			public void actionPerformed(ActionEvent e) {
				try {
					String urlstr=tf.getText();
					URL urlsock=new URL(urlstr);
					BufferedReader urlin=new BufferedReader (new InputStreamReader(urlsock.openStream()));

					String result;
					while ((result=urlin.readLine())!=null)
						ta.setText(ta.getText()+"\n"+result);

					urlin.close();
				}
				catch(Exception ee) {
					System.out.print("Error:"+ee);
					System.exit(1);
				}
			}
		});
		ta=new JTextArea(18,40);
		JScrollPane sp=new JScrollPane(ta);
		c.add(sp);
	}
}

public class JURLComunex {
	public static void main(String[] args) {
		JFrame w=new Swing13Frame();
		w.show();
	}
}
