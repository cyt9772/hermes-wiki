import java.io.*;

public class RenameFile1 {
    public static void main(String[] args) {
        if (args.length != 2) {
            System.out.println("사용법: java RenameFile1 현재 파일명 새 파일명");
            System.out.println("예: java RenameFile1 old.txt new.txt");
            System.exit(0);
        }
        String oldfilename = args[0];
        String newfilename = args[1];
        File oldfile = new File(oldfilename);
        File newfile = new File(newfilename);
        if (oldfile.renameTo(newfile)) {
            System.out.println(oldfilename + "을 " + newfilename + "으로 변경하였습니다");
        } else {
            System.out.println(oldfilename + "을" + newfilename + "으로 변경할 수 없습니다");
        }
    }
}
