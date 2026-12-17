import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing08Frame extends JFrame {
	private JPanel p;
	private JRadioButton ra1,ra2,ra3;
	private int oldx=0,oldy=0;
	private Color col=Color.black;

	public Swing08Frame(){
		setSize(400,300);
		setTitle("Swing 라디오 버튼 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(p=new JPanel());
	
		p.addMouseListener(new MouseAdapter() {
			public void mousePressed(MouseEvent e) {
				oldx=e.getX();oldy=e.getY();
			}
		});
		p.addMouseMotionListener(new MouseMotionAdapter() {
			public void mouseDragged(MouseEvent e) {
				Graphics g=p.getGraphics();
				g.setColor(col);
				g.drawLine(oldx,oldy,e.getX(),e.getY());
				oldx=e.getX();oldy=e.getY();
				g.dispose();
			}
		});
		ButtonGroup bg=new ButtonGroup();  	// 버튼 그룹의 생성
		ra1=new JRadioButton("Blue", false);	// 라디오 버튼의 생성
		bg.add(ra1);			// 라디오 버튼을 버튼 그룹에 등록
		p.add(ra1);			// 라디오 버튼을 패널에 등록
		ra2=new JRadioButton("Green", false);	 
		bg.add(ra2);
		p.add(ra2);
		ra3=new JRadioButton("Black", true);
		bg.add(ra3);
		p.add(ra3);

		ra1.addActionListener(new MyListener());	// 라디오 버튼에 리스너를 등록
		ra2.addActionListener(new MyListener());
		ra3.addActionListener(new MyListener());

	}
	class MyListener implements ActionListener {
		public void actionPerformed(ActionEvent e) {
			if (e.getSource()==ra1)
				col=Color.blue;
			else if (e.getSource()==ra2)
				col=Color.green;
			else
				col=Color.black;
		}
	}
}

public class JRadioButtonex {
	public static void main(String[] args) {
		JFrame w=new Swing08Frame();
		w.show();
	}
}