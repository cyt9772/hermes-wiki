import java.io.*;

public class RenameFile2 {
    public static void main(String[] args) {
        if (args.length != 2) {
            System.out.println("사용법: java RenameFile2 현재 파일명 새 파일명");
            System.out.println("예: java RenameFile2 old.txt new.txt");
            System.exit(0);
        }
        String oldfilename = args[0];
        String newfilename = args[1];
        File oldfile = new File(oldfilename);
        File newfile = new File(newfilename);
        if (!oldfile.exists()) {
            System.out.println(oldfilename + "이 보이지 않습니다");
        } else if (newfile.exists()) {
            System.out.println(newfilename + "은 이미 존재합니다");
        } else if (oldfile.renameTo(newfile)) {
            System.out.println(oldfilename + "을 " + newfilename + "으로 변경합니다");
        } else {
            System.out.println(oldfilename + "을 " + newfilename + "으로 변경할 수 없습니다");
        }
    }
}
