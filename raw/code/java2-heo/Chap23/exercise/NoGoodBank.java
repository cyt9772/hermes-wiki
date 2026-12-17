public class NoGoodBank {
    // 예금 잔고
    private int value = 0;
    // 실행 중 체크
    private boolean busy = false;
    // 입금/출금
    public void addMoney(int money) {
        while (busy) {
            try {
                Thread.sleep(100);
            } catch (InterruptedException e) {
            }
        }
        // 실행중
        busy = true;
        // 현재의 잔고를 저장
        int currentValue = value;
        // 상황을 표시
        System.out.println(Thread.currentThread() + "이 addMoney에 들어갔습니다");
        // 현재 잔고를 변경
        value += money;
        // 모순 여부를 체크
        if (currentValue + money != value) {
            System.out.println(Thread.currentThread() + "에서 모순이 발생하였습니다!");
            System.exit(-1);
        }
        // 상황을 표시
        System.out.println(Thread.currentThread() +  "이 addMoney 에서 나왔습니다");
        // 실행 중이 아님
        busy = false;
    }
}
