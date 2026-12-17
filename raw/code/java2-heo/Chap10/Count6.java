public class Count6 {
    public static void main(String[] args) {
        int geasu = 40;        
        for (int i = 1; i <= 12; i++) {
            if (geasu % 12 == 0) {
	   break;
            }
            ++ geasu;
        }
        System.out.println ("이 제품을 " + geasu + "개 넣으면 된다");
    }
}
