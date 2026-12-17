import java.awt.*;
import java.awt.event.*;
//import javax.swing.*;

class Awt12Dialog extends Dialog {
	private Panel pg;
	private TextField tf;
	public Awt12Dialog(Frame parent) {
		super(parent,"사각크기", true);
		setLayout(new FlowLayout());
		add(tf=new TextField("",10));
		Button bt;
		add(bt=new Button("OK"));
		bt.addActionListener(new ActionListener(){
			public void actionPerformed(ActionEvent e) {
				Graphics g=pg.getGraphics();
				int r=Integer.parseInt(tf.getText());
				g.drawRect(10,50,r,r);
				setVisible(false);
			}
		});
	}
	public void init(Panel p) {
		pg=p;
		setSize(150,100);
		setVisible(true);
	}
}

class Awt12Frame extends Frame {
	private Panel p;
	private Awt12Dialog d;
	public Awt12Frame() {
		setSize(300,300);
		setTitle("대화상자");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		//Container c=getContentPane();
		add(p=new Panel());
		Button bt1;
		p.add("South",bt1=new Button("사각"));
		d=new Awt12Dialog(new Frame());
		bt1.addActionListener(new ActionListener() {
			public void actionPerformed(ActionEvent e) {
				d.init(p);
			}
		});
	}
}

public class DialogBoxex {
	public static void main(String[] args) {
		Frame w=new Awt12Frame();
		w.show();
	}
}