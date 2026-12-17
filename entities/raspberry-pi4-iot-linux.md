---
title: 사물인터넷(IoT)을 위한 리눅스 프로그래밍 (개정판)
created: 2026-11-07
updated: 2026-12-17
type: entity
tags: [book, raspberry-pi, iot, linux-programming, sockets, ai, deep-learning]
sources: [raw/books/raspberry-pi4-iot-linux.md]
confidence: high
---
# 사물인터넷(IoT)을 위한 리눅스 프로그래밍 (개정판)

> 저자: 서영진
> 국내서(리눅스 프로그래밍 실용 시리즈) | 제이펍, 2020
> 941p `raw/books/raspberry-pi4-iot-linux.md`

## 개요
라즈베리파이(PI 3/4)를 중심으로 **IoT·리눅스 프로그래밍·딥러닝/컴퓨터 비전**까지 다루는 1,200쪽급 종합 서적. 1부에서 보드와 주변장치 소개에 이어, 2부에서 리눅스 사용 환경(셸·명령어·vi·프로그래밍 도구)을 다고(제1-5장), 3부에서 Python으로 GPIO/SenseHAT 제어(제3장), 4부에서 C 언어로 파일/프로세스/소켓(제4-6장), 7-9부에서 웹 서버·WebSocket·딥러닝(오픈CV·텐서플라)으로 넘어가며 최종부에서 종합 프로젝트까지 `raw/books/raspberry-pi4-iot-linux.md`.

## 장 구조 (9부 / 130+ 소절)
| 부/장 | 핵심 |
|----|------|
| 1부 (1장) | IoT와 오픈소스 하드웨어 (제4차 산업혁명·Pi 모델·주변장치) |
| 2부 (2장) | 리눅스 사용 환경과 구조 (셸·기본 명령어·vi·프로그래밍 도구) |
| 3부 (3장) | GPIO 개요·LED 제어·wiringPi·SenseHAT 기상관측 |
| 4부 (4장) | 리눅스 기본 구조·파일 입출력·권한·디렉터리/시간 |
| 5부 (5장) | 프로세스와 시그널·리소스 관리 |
| 6부 (6장) | 소켓·TCP/UDP·DNS/바이트 순서 변환 |
| 7-8부 | 웹 서버·WebSocket (Flask) |
| 9부 | 딥러닝·컴퓨터 비전 (오픈CV·텐서플라) |

`raw/books/raspberry-pi4-iot-linux.md`

## 특징
- 1,200쪽 분량 — IoT에서 AI/딥러닝까지 폭을 한권에 담음
- 리눅스 프로그래밍 실용 시리즈의 "최상위 종합서"
- Python(3부) - C(4-6부) - Web(7-8부) - AI(9부) 순 언어/기술 전환
- 딥러닝(오픈CV·텐서플라)까지 다루어 IoT 실습의 최상위 확장

## 핵심 컨셉 연결
- [[raspberry-pi-iot]] — RPI·아두이노 기반 IoT 클러스터 (이 책은 종합/최상위)
- [[raspberry-pi3-iot]] — 같은 도메인의 "입문 실무서" (보드 설치 중심)
- [[arduino-complete]] — 아두이노 입문서
- [[microcontroller-arduino]] — MCU 개념
- [[iot]] — 사물인터넷 상위 개념
- [[linux-shell-scripting]] — 리눅스 셸/명령어 기초

## Related
- 저자: 서영진
- 개념: [[raspberry-pi-iot]], [[microcontroller-arduino]], [[iot]], [[linux-shell-scripting]]
- 보드: [[raspberry-pi3-iot]], [[raspberry-pi-iot-im]], [[arduino-complete]]

## 예제 코드
- **원 교재 예제 소스 수집 (2026-12-17)**: [raw/code/raspberry-pi4-iot-linux/](../raw/code/raspberry-pi4-iot-linux/README.md) — `/Down/교재자료`에서 책과 대조해 선별 복사한 예제 코드(코드/텍스트 파일만).
