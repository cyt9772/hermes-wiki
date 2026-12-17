import java.io.*;

public class Yaksu {
    public static void main(String[] args) {

        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
              System.out.println("n를 입력하시오.");
              String line = reader.readLine();
              int n = Integer.parseInt(line);
	int k;

	for (k=1; k<=n; k++) {
		if (n%k==0) System.out.print( k +  ",  ");
	}

        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}


