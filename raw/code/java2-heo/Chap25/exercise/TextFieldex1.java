import java.awt.*;
import java.awt.event.*;

class Awt04Frame extends Frame {
	private Panel pg;		// 내부 메소드에서 사용하기 위해 외부 선언한다
	private TextField tf1,tf2;	// 내부 메소드에서 사용하기 위해 외부 선언한다
	private int y =16;		// 내부 메소드에서 사용하기 위해 외부 선언한다
	public Awt04Frame() {
		setSize(300,300);
		setTitle("텍스트필드 연습1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		add(pg=new Panel(),"Center");
		Panel p=new Panel();
		p.add(new Label("이름"));
		p.add(tf1=new TextField("",8));
		p.add(new Label("나이"));
		p.add(tf2=new TextField("",4));
		Button bt;
		p.add(bt=new Button("등록"));
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				g.drawString(tf1.getText()+":"+tf2.getText(),10,y);
				y=y+16;
				g.dispose();
			}
		});

		add(p,"South");
   	}
}
		

public class TextFieldex1 {
	public static void main(String[] args) {
		Frame w=new Awt04Frame();
		w.show();
	}
}

