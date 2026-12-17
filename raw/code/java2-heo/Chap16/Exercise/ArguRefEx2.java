import java.awt.*;
import java.awt.event.*;

public class ArguRefEx2 extends Frame {
	public ArguRefEx2() {
		setSize(400,200);
		setTitle("인수의 참조 넘김 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void sort(String[] a) {
		String min,t;
		int s,i,j;
		for (i=0;i<a.length-1;i++) {
			// i항을 최소로 한다
			min=a[i];
			s=i;
			for (j=i+1;j<a.length;j++) {
				// i+1항 이후에서 가장 작은 항 s를 찾는다.
				if( a[j].compareTo(min)<0) {
					min=a[j];
					s=j;
				}
			}
			t=a[i];a[i]=a[s];a[s]=t;  // i항과 s항을 교환 
		}
	}

	public void paint(Graphics g) {
		String[] girl={"Emy", "Ann", "Lisa", "Machilda", "Eluza"};
		String[] boy={"Joe", "Yan", "Bill", "Tom"};
		int i;
		sort(girl);
		for (i=0;i<girl.length;i++)
			g.drawString(girl[i],10,40+i*20);
		sort(boy);
		for (i=0;i<boy.length;i++)
			g.drawString(boy[i],100,40+i*20);
	}

	public static void main(String[] args) {
		Frame w=new ArguRefEx2();
		w.show();
	}
}