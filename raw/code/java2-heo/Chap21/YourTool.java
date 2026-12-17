package yourtool;

import mytool.*;

public class YourTool {
    public static void main(String[] args) {
        PublicTool obj = new PublicTool();  // O public한 클래스는 액세스 할 수 있다.
        Tool obj = new Tool();//X public하지 않는 클래스는 액세스 할 수 없다.
    }
}
