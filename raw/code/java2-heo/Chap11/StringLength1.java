public class StringLength1 {
  public static void main(String args[]) {
    String myStr = "Welcome Java World";
    int myNo = myStr.length();
    String s1 = myStr.substring(0, 7);
    String s2 = myStr.substring(8, 12);
    String s3 = myStr.substring(13, myNo);

    System.out.println(myNo);
    System.out.println(s1);
    System.out.println(s2);
    System.out.println(s3);
  }
}
