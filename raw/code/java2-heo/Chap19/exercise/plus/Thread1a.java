import java.applet.*;
import java.awt.*;

public class Thread1a extends Applet implements Runnable{
	String[] myStr;			
	int myNo;			
	Thread myTh;		

	public void init() {
		int count;	


		myStr = new String[5];
		myNo = 0;
		myTh = null;

		for (count = 0; count < 5; count++) {
			myStr[count] = "Message No. : " + count;
		}
	}

	public void start(){
		if (myTh == null) {
			myTh= new Thread(this);
			myTh.start();
		}
	}

	public void run() {
		while (true) {
			myNo = myNo + 1;
			if (myNo== 5)
				 myNo = 0;

			try {
				myTh.sleep(1000);
			} catch(InterruptedException e) {}
			repaint();
		}
	}

	public void paint(Graphics g) {
			g.drawString(myStr[myNo], 50, 50);
	}

}




