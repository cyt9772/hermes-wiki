import java.io.*;

public class SecEquat {
    public static void main(String[] args) {
        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("a를 입력하시오.");
            String line = reader.readLine();
            int a = Integer.parseInt(line);

            System.out.println("b를 입력하시오.");
            line = reader.readLine();
            int b = Integer.parseInt(line);

            System.out.println("c를 입력하시오.");
            line = reader.readLine();
            int c = Integer.parseInt(line);

           double d=b*b-4.0*a*c;
           double bunmo=2.0*a;

           if (d>0) {
            	double x1=(-b+Math.sqrt(d))/bunmo;
            	double x2=(-b-Math.sqrt(d))/bunmo;
            	System.out.println("x1 = " + x1);
            	System.out.println("x2 = " + x2);
          } else if (d==0.0) {
    	double x=(-b)/bunmo;
            	System.out.println("x = " + x);
         } else {
    	double r=(-b)/bunmo;
    	double s=Math.sqrt(-d)/bunmo;
            	System.out.println("x1 = " + r + "+ " + s + "i");
            	System.out.println("x2 = " + r + "+ " + s + "i");
        }


        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
