import java.io.*;

public class LowerCopy {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line;
            while ((line = reader.readLine() != nall) {
                String s = line.toLowerCase();
                System.out.println(s);
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
