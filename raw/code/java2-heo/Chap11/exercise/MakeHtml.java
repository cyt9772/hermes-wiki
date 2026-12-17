import java.io.*;

public class MakeHtml {
    public static void main(String[] args) {
        BufferedReader reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line;
            // 규칙1
            System.out.println("<HTML>");
            while ((line = reader.readLine()) != null) {
                if (line.startsWith("■")) {
                    // 규칙3
                    System.out.println("<CENTER><H1>" + line.substring(1) + "</H1></CENTER>");
                } else if (line.startsWith("●")) {
                    // 규칙4
                    System.out.println("<H2>" + line.substring(1) + "</H2>");
                } else if (line.equals("----")) {
                    // 규칙5
                    System.out.println("<HR>");
                } else if (line.equals("address")) {
                    // 규칙6
                    System.out.println("<A HREF=mailto:lhbd@shinbiro.com>lhbd@shinbiro.com</A>");
                } else {
                    // 규칙7
                    System.out.println(line);
                }
            }
            // 규칙2
            System.out.println("</HTML>");
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
