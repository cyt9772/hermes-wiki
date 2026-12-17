import java.io.*;

public class MakeDir1 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.out.println("사용법: java MakeDir1 디렉토리명");
            System.out.println("예: java MakeDir1 doc");
            System.exit(0);
        }
        String dirname = args[0];
        File dir = new File(args[0]);
        if (dir.mkdirs()) {
            System.out.println(dirname + "을 작성하였습니다");
            System.out.println("절대 패스는 " + dir.getAbsolutePath() + "입니다");
        } else {
            System.out.println(dirname + "을 작성할 수 없습니다.");
        }
    }
}
