 public class ExceptionTest2 {
     public static void main(String[] args) {
         int[] myarray = new int[3]; 
         try {
             System.out.println("대입합니다");
             myarray[100] = 0;
             System.out.println("대입하였습니다");
         } catch (ArrayIndexOutOfBoundsException e) {
             System.out.println("대입할 수 없습니다");
             System.out.println("예외는 " + e + "입니다");
         }
         System.out.println("종료합니다");
     }
 }
