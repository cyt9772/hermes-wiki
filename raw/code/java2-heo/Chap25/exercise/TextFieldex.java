import java.awt.*;
import java.awt.event.*;

class Awt04Frame extends Frame {
	private Panel pg;
	public Awt04Frame() {
		setSize(300,300);
		setTitle("텍스트필드 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		add(pg=new Panel(),"Center");
		// 텍스트 필드의 배치
		TextField tf;
		add(tf=new TextField("100",8),"North");
		tf.addActionListener(new ActionListener() {  //텍스트 필드에 리스너를 등록
			public void actionPerformed(ActionEvent e) {
				TextField t=(TextField)e.getSource();
				int x=Integer.parseInt(t.getText());    // 입력되어 있는 텍스트를 취득하여 정수값으로 변환
				Graphics g=pg.getGraphics();     
				g.fillRect(10,10,x,x);
				g.dispose();
			}
		});

		Button bt;
		add(bt=new Button("삭제"),"South");
		bt.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				pg.repaint();
			}
		});
   	}
}
		

public class TextFieldex {
	public static void main(String[] args) {
		Frame w=new Awt04Frame();
		w.show();
	}
}

