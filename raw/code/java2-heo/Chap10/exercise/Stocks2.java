import java.io.*;

public class Stocks2 {
    public static void main(String[] args) {
	// s=p*(1+r)^n
	// s: 원리합계
	// p: 원금
	// r: 이율
	// n: 기간
	double sum;
	double rate;
	double s,os,tax;
	int    year,pay;

	rate=9.5/100;
	year =0;
	pay =10000;
	s    = os =0;
	while (true) {
		year++;
		s   = pay*Math.pow(1+rate,(double)year);
		tax = (s-os)*20.0/100;
		s   = s - tax;
		System.out.println(year + "\t" + s + "\t" + tax + "\t");
		os  = s;
		if (s>3000000) break;
             }
    }
}

