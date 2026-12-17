import java.io.*;

public class Convert1 {
    public static void main(String[] args) {
        BufferedReader reader ;
         reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line;
            while ((line = reader.readLine()) != null) {
                String s = line.replace('e', 'a');
                s = s.replace('o', 'u');
                System.out.println(s);
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
