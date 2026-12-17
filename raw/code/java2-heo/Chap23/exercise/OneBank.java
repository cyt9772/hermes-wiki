public class OneBank {
    //예금 잔고
    private static int value = 0;
    // 입금/출금
    public static synchronized void addMoney(int money) {
        // 현재의 잔고를 저장
        int currentValue = value;
        // 상황을 표시
        System.out.println(Thread.currentThread() + "이 addMoney에 들어갔습니다");
        //현재 잔고를 변경
        value += money;
        // 모순 여부를 체크
        if (currentValue + money != value) {
            System.out.println(Thread.currentThread() + "에서 모순이 발생하였습니다!");
            System.exit(-1);
        }
        //  상황을 표시
        System.out.println(Thread.currentThread() +  "이 addMoney 에서 나왔습니다");
    }
}
