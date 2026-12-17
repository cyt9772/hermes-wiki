public class ExceptionTest1 {
    public static void main(String[] args) {
        int[] myarray = new int[3]; 
        System.out.println("대입합니다");
        myarray[100] = 0;
        System.out.println("대입하였습니다");
        System.out.println("종료합니다");
    }
}
