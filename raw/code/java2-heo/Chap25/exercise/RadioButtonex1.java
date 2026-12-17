import java.awt.*;
import java.awt.event.*;

class Awt08Frame extends Frame {
	private Panel p;
	private Checkbox cb1,cb2,cb3;
	private int oldx=0,oldy=0;
	private Color col=Color.black;

	public Awt08Frame(){
		setSize(400,300);
		setTitle("Awt 라디오 버튼 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		// Container c=getContentPane();
		add(p=new Panel());
	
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
		CheckboxGroup cg=new CheckboxGroup();
		p.add(cb1=new Checkbox("Blue", cg,  false));
		p.add(cb2=new Checkbox("Green", cg,  false));
		p.add(cb3=new Checkbox("Black", cg, true));
		cb1.addItemListener(new MyListener());	// 라디오 버튼에 리스너를 등록
		cb2.addItemListener(new MyListener());
		cb3.addItemListener(new MyListener());

	}
	class MyListener implements ItemListener {
		public void itemStateChanged(ItemEvent e) {
			if (e.getSource()==cb1)
				col=Color.blue;
			else if (e.getSource()==cb2)
				col=Color.green;
			else
				col=Color.black;
		}
	}
}

public class RadioButtonex1 {
	public static void main(String[] args) {
		Frame w=new Awt08Frame();
		w.show();
	}
}