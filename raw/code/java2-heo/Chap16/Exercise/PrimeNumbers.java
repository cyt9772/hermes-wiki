class PrimeNumbers {

  public static void main(String args[]) {
    int count = 0;
    int number = 1;

    do {

      // 약수가 있는지 테스트한다
      boolean prime = true;
      for(int i = 2; i <= number/2; i++)
        if((number % i) == 0) prime = false;

      // 소수이면 화면에 표시한다
      if(prime == true) {
        System.out.print(number + " ");
        ++count;
      }

      // number를 증가시킨다
      ++number;
    } while(count < 15);
  }
}