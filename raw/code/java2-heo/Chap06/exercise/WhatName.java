import java.io.*;

public class WhatName {
    public static void main(String[] args) {
        BufferedReader reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("이름을 입력하십시오.");
            String line = reader.readLine();
            System.out.println(line + "씨! 안녕하세요.");
            System.out.println("Java 프로그램을 작성해 봅시다.");
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
