class SelectGreeting2 {
    public static void main(String[] args) {
        String[] message = {            
            "안녕하세요",            
            "오늘도 좋은 하루",             
            "안녕!",          
        };                              
        if (args.length != 1) {
            System.out.println("사용법: java SelectGreeting 번호");
            System.exit(0);
        }
        int num = Integer.parseInt(args[0]);
        if (0 <= num && num < message.length) {
            System.out.println(message[num]);
        } else {
            System.out.println("번호는 0~" + (message.length - 1) + "의 범위를 선택하시오.");

        }
    }
}
