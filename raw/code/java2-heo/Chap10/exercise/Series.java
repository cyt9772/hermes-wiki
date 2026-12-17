import java.io.*;

public class Series {
    public static void main(String[] args) {

        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
              System.out.println("x를 입력하시오.");
              String line = reader.readLine();
              double x = Double.parseDouble(line);

	int    k;
	double ai,bi;
	ai  = x; bi=1.0/x;
	k = 0;

	while (true) {
		k++;
		ai = (ai+bi)/2.0;
		bi = 1/ai;
		if (Math.abs(ai-bi)<0.0001) break;
		System.out.println("Series " + k + "] = "  + ai +  "," + "\t" +  bi + "\t" +  Math.abs(ai-bi) );
	}
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}

