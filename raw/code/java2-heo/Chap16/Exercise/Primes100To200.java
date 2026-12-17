class Primes100To200 {
  public static void main(String args[]) {
    for(int number = 101; number < 200; number++) {
      // 약수 테스트
      boolean prime = true;
      for(int i = 2; i <= number/2; i++)
        if((number % i) == 0) prime = false;
      // 소수이면 표시
      if(prime == true) {
        System.out.print(number + " ");
      }
    };
  }
}