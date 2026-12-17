import java.applet.Applet;
import java.awt.*;
import java.lang.*;

public class Geulja extends Applet implements Runnable{

    Thread th=null;
    String msg="", cen="", bef="",aft="";  //초기화하지 않으면, 최초에 paint가 호출될 때에 null pointer 에러로 된다
    int no,width,wait;

    public void init(){
        msg=getParameter("MESSAGE");
        msg=" "+msg+"  ";  //문자열의 추출에서, 처리를 간단히 하기 위해 전후에 공백을 넣는다.
        no=msg.length();
        wait=Integer.parseInt(getParameter("WAIT"));
    }

    public void update(Graphics g){  // 깜박거림을 방지하기 위해 스스로 update 함수로 한다
        paint(g);
    }

    public void paint(Graphics g){
        Font f = new Font("TimesRoman",Font.BOLD,48);
        FontMetrics fm=getFontMetrics(f); // 글꼴 매트릭스(글꼴 정보)의 취득
        g.setFont(f);
        int width=fm.stringWidth(bef);  // 빛이 나는 문자의 위치를 구한다
        g.setColor(new Color(0,0,255));
        g.drawString(msg,0,48);
        g.setColor(new Color(255,255,255));  // 빛이 나는 문자의 표시
        g.drawString(cen,width,48);
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }
    public void run(){
        int i;
        while (true){
            try{
                for(i=0;i<no-1;i++){
                    bef=msg.substring(0,i);  //빛이 나는 문자 보다 앞의 문자열을 취득
                    cen=msg.substring(i,i+1);  //빛나게 하는 문자열의 취득
                    th.sleep(50);
                    repaint();
                }
                th.sleep(wait);
            }
            catch(InterruptedException e){}
        }
    }
    public void stop(){
        if(th!=null){
            th.stop();
            th=null;
        }
    }
}

