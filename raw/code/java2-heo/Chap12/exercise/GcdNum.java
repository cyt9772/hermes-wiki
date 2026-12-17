import java.io.*;

public class GcdNum {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            //첫번째 수의 입력
            String line ;
            System.out.println("첫번째 수를 입력하십시오.");
            line = reader.readLine();
            int m = Integer.parseInt(line);
            //두번째 수의 입력
            System.out.println("두번째 수를 입력하십시오.");
            line = reader.readLine();
            int n = Integer.parseInt(line);
            //숫자와 최대 공약수 표시
           System.out.println( "m = " + m + "  n = " + n + "일 때");
           System.out.println( "최대공약수 gcd = " + gcd(m,n) + "입니다.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자가 정확하지 않습니다.");
        }
    }
    public static int gcd(int m, int n) {
       int p,q,r;
           if (m<n) { q=m; p=n; }
              else  { q=n; p=m; }
          while (q>0) {
              r=p%q;
              p=q;
              q=r;
           }
          return(p);
    }
}
