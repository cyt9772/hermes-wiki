public class Sigan2 {
    int si;
    int bun;
    int cho;

    //생성자(컨스럭터)
    public Sigan2(int si,  int bun, int cho) {
        this.si = si;
        this.bun = bun;
        this.cho = cho;
    }

    // 시간의 문자열 표현
    public String toString() {
        return si + "시 " + bun + "분 " + cho + "초";
    }
}