public class Count5 {
    public static void main(String[] args) {
        int geasu = 40;
        do {
            ++ geasu;
        } while ((geasu % 12) > 0) ;
        System.out.println("이 제품을 " + geasu + "개 넣으면 된다");
    }
}

