/**
 * Gugu는 구구단 문제를 랜덤하게 10개 표시하고
 * 그 정답수와 정답률을 표시하는 프로그램이다.
 *
 * @author LHBD
 */

import java.io.*;

public class Gugu {
    /** 표시할 문제의 갯수 */
    public static final int MAX_QUESTION = 10;
    /**
     * 구구단의 문제를 MAX_QUESTION회 반복하여 출제한다
     * 최후에 정답률을 표시한다.
     */
    public static void main(String[] args) {
        int goodAnswers = 0;    // 정답의 갯수
        System.out.println(" 지금부터 구구단 문제가 " + MAX_QUESTION + "개 나타납니다. \n 답을 키보드로 입력하십시오 \n");
        /*
         *이하 문제를 반복하여 표시하고, 사용자의 해답을 판단한다.
         *그 후 정답의 수를 센다
         */
        for (int i = 0; i < MAX_QUESTION; i++) {
            boolean ok = showQuestion(i + 1);
            if (ok) {
                goodAnswers++;
            }
        }
        double rate = goodAnswers * 100.0 / MAX_QUESTION;
        System.out.println("");
        System.out.println("문제는 " + MAX_QUESTION + "문제였습니다.");
        System.out.println("정확한 답은 " + goodAnswers + "문제이며 ");
        System.out.println("답이 틀린 것은 " + (MAX_QUESTION - goodAnswers) + "문제입니다.");
        System.out.println("정답률은 " + rate + "%입니다");
        System.out.println("");
        System.out.println("수고하셨습니다.");
    }
    /**
     * showQuestion은 구구단의 문제가 1문제 나오고, 답을 기다린다.
     * 정답과 오답을 별도로 표시한다.
     * 정답인 경우는 true를 반환한다
     */
    public static boolean showQuestion(int questno) {
        int x = (int)(Math.random() * 9) + 1;
        int y = (int)(Math.random() * 9) + 1;
        BufferedReader reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("[제" + questno + "문제]  " + x + " X " + y + " == ?");
            String line = reader.readLine();
            int result = Integer.parseInt(line);
            if (x * y == result) {
                System.out.println("예, 맞습니다.");
                return true;
            } else {
                System.out.println("안됐군요. 틀렸습니다.");
                return false;
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력이 정확하지 않습니다.");
        }
        return false;
    }
}