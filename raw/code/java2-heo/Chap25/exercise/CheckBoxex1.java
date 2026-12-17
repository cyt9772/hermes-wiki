import java.awt.*;
import java.awt.event.*;

class Awt09Frame extends Frame implements ItemListener{
	private Checkbox cb1,cb2;
	public Awt09Frame(){
		setSize(200,100);
		//setTitle("Awt 체크박스 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});

		//Container c=getContentPane();
		Panel p=new Panel();
		add(p,"Center");
		// 체크박스 cb1를 생성하여 패널 p에 배치
		cb1=new Checkbox("선택1");
		p.add(cb1);
		cb1.addItemListener(this);	// 체크박스 cb1에 리스너를 등록
		cb2=new Checkbox("선택2");
		p.add(cb2);
		cb2.addItemListener(this);
	}

	public void itemStateChanged(ItemEvent e) {
		String msg="";
		if (cb1.getState()) msg=msg+"선택1  ";		// cb1이 선택된 때
		if (cb2.getState()) msg=msg+"선택2";		// cb2가 선택된 때
		setTitle(msg);
	}
}

public class CheckBoxex1 {
	public static void main(String[] args) {
		Frame w=new Awt09Frame();
		w.show();
	}
}
