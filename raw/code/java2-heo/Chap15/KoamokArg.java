public class KoamokArg {
    public static void main(String[] args) {  
        Koamok[] koamok = {                    
            new Koamok("국어", 63),
            new Koamok("수학", 90),
            new Koamok("영어", 75),
            new Koamok("과학", 45),
            new Koamok("사회", 81),
        };
        int sum = 0;
        for (int i = 0; i < koamok.length; i++) {
            System.out.println(koamok[i]);
            sum += koamok[i].jumsuu;
        }
        double average = (double)sum / koamok.length;
        System.out.println("평균점은 " + average + "점");
    }
}
