import java.io.*;

public class Stocks3 {
    public static void main(String[] args) {
               // sum : 원금
               // pay : 지급액
               // rate: 연이율
               // tax : 세금
               // rem : 잔금
               // year: 지급년
	double sum,rem;
	double rate;
	double s,tax;
	int    year,pay;

	sum =10000000.0;
	rate=9.5/100;
	year =0;
	pay = 100000;
	// 처음 1년
	s   = sum*(1+rate);
	tax = (s-sum)*22.5/100.0;
	sum = sum-tax;
	year++;
	while (sum>=100000.0) {
		sum = sum - pay;	  // 지급후
		s   = sum*(1+rate);	  // 이자
		tax = (s-sum)*22.5/100.0; //세금
		sum = sum - tax;	  // 지급후 남은 잔고
		System.out.println(year + "\t" + sum);
		year++;
	}
    }
}

