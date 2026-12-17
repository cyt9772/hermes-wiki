import java.io.*;

public class DeleteFile1 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.out.println("사용법: java DeleteFile1 삭제 파일");
            System.out.println("예: java DeleteFile1 trash.txt");
            System.exit(0);
        }
        String filename = args[0];
        File file = new File(filename);
        if (file.delete()) {
            System.out.println(filename + "을 삭제하였습니다");
        } else {
            System.out.println(filename + "은 삭제할 수 없습니다");
        }
    }
}
