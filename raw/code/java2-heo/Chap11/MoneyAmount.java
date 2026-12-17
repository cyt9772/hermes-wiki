public class MoneyAmount {
  public static void main(String args[]) {
    String s1 = "The total cost is $2,000,000";
    int i1 = s1.indexOf('$');
    String s2 = s1.substring(i1);
    System.out.println(s2);
  }
}
