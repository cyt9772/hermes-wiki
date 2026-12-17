public class ExceptionTest4 {
    public static void main(String[] args) {
        int[] myarray = new int[3]; 
        try {
            System.out.println("대입합니다");
            myAssign(myarray, 100, 0);
            System.out.println("대입하였습니다");
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("대입할 수 없습니다");
            System.out.println("예외는 " + e + "입니다");
            e.printStackTrace();
        }
        System.out.println("종료합니다");
    }
    static void myAssign(int[] arr, int index, int value) {
        System.out.println("myAssign이 나타났습니다");
        arr[index] = value;
        System.out.println("myAssign에서 돌아갑니다");
    }
}
