public class CountOk {
    public static void main(String[] args) {
        int i;                                   // for문 앞에 선언          
        for (i = 0; i < 3; i++) {           // for문 안에서는 선언하지 않는다  
            System.out.println(i);
        }
        System.out.println("i = " + i);
        System.out.println("end");
    }
}
