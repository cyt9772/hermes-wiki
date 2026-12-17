import java.awt.*;
import java.awt.event.*;
import java.applet.Applet;

public class Animation3  extends Applet implements Runnable {
private Thread thread = null;

   Color BGcolor;
   int appWidth;
   int appHeight;

   boolean state;
   int current;

   Image card[] = new Image[4];

   public void init(){
	BGcolor = Color.pink;
	appWidth = 400;
	appHeight = 400;

	state = true;
	current = -1;

	for(int i=0; i<4; i++)	{
		card[i] = getImage(getDocumentBase(),"Card" + i + ".gif");
	}
   }

   public void paint(Graphics g){
	g.setColor(BGcolor);
	g.fillRect(0,0, appWidth,appHeight);

	g.drawImage(card[current], 75, 75, this);
   }

   public void update(Graphics g){
	paint(g);
   }

   public void start(){
	if (thread == null){
		thread = new Thread(this);
		thread.start();
	}
   }


   public void run(){
	while(true){
		//커드 배열 요소를 결정하는 처리
		if(state){
			current++;
		}else{
			current--;
		}

		if(current > 3){
			current = 3;
			state = false;
		}else if(current < 0)	{
			current = 0;
			state = true;
		}
		repaint();

		try{
			Thread.sleep(150);
		}
		catch (InterruptedException e){}
        		catch( ArrayIndexOutOfBoundsException e ) {
            		System.err.println("Usage:java HostAddress hostname");
            		System.exit(-1);
        		}
	}
   }
}


