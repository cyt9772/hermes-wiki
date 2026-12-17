class MyNumber implements DebugPrintable {
    int a;
    public MyNumber(int a) {
        this.a = a;
    }
    public void debugPrint() {
        System.out.println("MyNumber의 인스턴스 : a의 값은  " + a + "입니다.");
    }

    public static void main(String args[]) {
        MyNumber num = new MyNumber(123);
        num.debugPrint();
    }
}
