# Wiki Log

> Chronological record of all wiki actions. Append-only.
> Format: `## [YYYY-MM-DD] action | subject`
> Actions: ingest, update, query, lint, create, archive, delete
> When this file exceeds 500 entries, rotate: rename to log-YYYY.md, start fresh.

## [2026-11-07] ingest | USB 14권 배치 — 임베디드·라즈베리파이·아두이노·Docker/K8s·리눅스 (OCR 완료본)
- 배경: USB(/run/media/yutae/Data, macOS 볼륨) 신규 PDF 14권. 사용자 확인: 전부 신규, OCR 완료본(텍스트 레이어 존재) → OCR 불필요, pdftotext -layout 전수 추출(총 7,451p).
- Raw +14: raw/books/<slug>.md 래퍼 + <slug>.pdf(로컬 전용, git-ignore) + .sha256 — bbb-yocto-project(171p) · gnu-linux-rapid-embedded(883p) · embedded-linux-primer(632p) · embedded-systems-firmware(375p) · raspberry-pi3-iot(384p) · raspberry-pi4-iot-linux(941p) · raspberry-pi-iot-im(615p) · raspberry-pi-projects(340p) · arduino-complete(288p) · docker-kubernetes-practical(478p) · start-docker-kubernetes(629p) · linux-10min-guide(218p) · linux-mania-tutorial(705p) · linux-kernel-programming-mania(502p).
- Created: entities +14(위 14권) · concepts +5(embedded-firmware-basics · embedded-linux-stack · raspberry-pi-iot · docker-kubernetes-essentials · linux-administration-practice).
- 저자: bbb-gnu 2권 Irfan Sadiq(Packt, Giometti 원저) → 에이콘 2016/2018, embedded-linux-primer Christopher Hallinan(Newnes·정보문화사 2008), embedded-systems-firmware Ed Sutter(Newnes·에이콘 2002), raspberry-pi3-iot 정원석/광문각 2017, raspberry-pi4-iot-linux 서영진/제이펍 2020, raspberry-pi-iot-im 김성우/제이펍 7쇄 2019, raspberry-pi-projects Donald Norris(한빛 2015), arduino-complete 김경연/JK전자·복두출판사 2015, linux-10min-guide 오주일/인포북 2011, linux-mania-tutorial Paul Sheer(대웅 2003), linux-kernel-programming-mania 조유근·홍지만·최종무/교학사 2001. docker 2권 저자·출판사 본문 확인 불가 → 미기재.
- SCHEMA.md: Programming domain 태그 53→110 등록(arduino, beaglebone, bootloader, container, container-swarm, debug, debugging, firmware, gpio, i2c, kubernetes, raspberry-pi, docker, devops, microservices, etc.).
- index.md: Programming 섹션 72→91, tag registry 갱신, Total pages 516→535, Last updated 2026-11-07.
- CJK: 신규 페이지 중국어 한자 0 · dangling wikilink 0 (docker/kubernetes/microservices 3건 → docker-kubernetes-essentials·cloud-computing으로 통합 확인).
- git: 커밋 대기 (부모 에이전트).

## [2026-11-03] ingest | Harry Potter 1-7권 영문 원작 (J.K. Rowling, Scholastic US) — Literature 도메인 신설
- 배경: /Down/ 해리포터 1-7권 영문 PDF. 사용자 지시로 원작 소설 도메인 `Literature · 문학` 신설(외국어 학습용 대역서와 구분).
- PDF local-only: `raw/books/hp-*.pdf` 7권 + `.sha256` sidecars 로컬 보관 — GitHub 반영 0건 (기존 `raw/books/*.pdf` gitignore 규칙, `git check-ignore` 7권 전부 확인, `git status`에 .pdf 미유입).
- OCR 불필요: 7권 전부 텍스트 계층 존재 → `pdftotext -layout` 추출(총 약 1,160,000 단어), 전문 무결성·권말 크레딧까지 포함 확인.
- Raw +7: `raw/books/hp-<slug>.md` 래퍼(frontmatter + `## Full Text` 전문), 장 수 17/18/20/30/30/30/30.
- Created: entities +8(hp-sorcerer-stone · hp-chamber-of-secrets · hp-prisoner-of-azkaban · hp-goblet-of-fire · hp-order-of-phoenix · hp-half-blood-prince · hp-deathly-hallows + jk-rowling) · concepts +1(harry-potter-series 클러스터 허브).
- SCHEMA.md: Literature(문학) 도메인 라인 + 태그 8개 등록(author, book, chapter, concept, fiction, fantasy, series, ya).
- index.md: Literature 섹션(9 페이지) + 도메인 표 행 추가, Total 507→516(entities 323 · concepts 192 · comparisons 1), Last updated 2026-11-03.
- CJK: 신규 9페이지 한자 0(장(章) 주석만), 중국어·일본어 한자 0 / dangling wikilink 0.
- git: Literature 도메인 단일 커밋 — 텍스트(래퍼·entity·concept·SCHEMA·index·log + sha256)만, PDF 제외.

## [2026-11-01] ingest | USB 4권 배치 — 임베디드·커널·유닉스·ICT 17권 (crash 후 재개 완주)
- 배경: 2026-10-31 crash로 wrapper 미생성 상태가 남아 있던 17권 배치(임베디드·커널·유닉스·ICT)를 재개. USB(/run/media/yutae/Data/) 원본 18권 pdftotext -layout 전수 추출, 17권은 기존 text-layer, fund-solicitation 1권은 OCR(tesseract + tcn).
- SHA256: 18권 PDF 무결성 검증 fails=0 (raw/books/*.pdf.sha256 sidecar).
- Raw: raw/books/*.md +17 (wrapper). fund-solicitation-agent.md(OCR, scanbook)은 이미 2026-10-31에 완료.
- Slug↔본문 교차 검정 1건: beginning-linux-programming ↔ unix-network-programming-ste slug/본문 역전 발견 → mm17.json에서 실제 본문으로 교정.
- Created entities 17: embedded-linux-cross-dev-hae / embedded-linux-systems-arm-an / embedded-linux-yocto-project / mastering-embedded-linux-programming (임베디드 4) · linux-kernel-development-love / linux-kernel-programming-itepert / linux-kernel-device-driver-practice / linux-kernel-source-beginner / linux-device-driver-in-code / device-tree-kernel-4-0 (커널·드라이버 6) · beginning-linux-programming / professional-linux-programming-wrox / unix-network-programming-ste / unix-system-programming-homling / linux-shell-scripting-kim (유닉스·쉘 5) · information-and-communication-technology-suhwa / information-and-communication-technology-zongsomse (ICT 2)
- Created authors 4: park-jaeho (임베디드 크로스개발 저자) · jeong-jae-jun (디바이스트리·kernel 2권 공저) · neil-matthew / richard-stones (Beginning Linux Programming 공동저자)
- Created concepts 5: embedded-linux-build (toolchain→bootrom→kernel→rootfs) · linux-kernel-structure (MMU/procfs/sysctl/드라이버 하위) · unix-process-ipc (fork/pipe/socket/semaphore) · linux-shell-scripting (bash+coreutils) · ict-qualification (정보통신기술사 체제)
- SCHEMA.md: Programming 41→53 (+android·bitbake·cross-development·cross-toolchain·embedded·gnu-toolchain·it-expert·linux-kernel·openembedded·rootfs·soc·yocto), Engineering 119→131 (+ict·telecom) — 신규 26개 페이지 사용 태그 미등록 14개 전부 등록 (미등록 0 확인).
- index.md: Programming 46→72, Engineering 230→233, Total pages 481→507 (entities 315 · concepts 191 · comparisons 1), Last updated 2026-11-01.
- CJK: 26개 신규 페이지 전체에서 한자/일본어 한자(口·七 등) 0건. park-jaeho.md의 〔 〕(U+300E/300F) 1건 → “ ” 로 정규화.
- Cross-links: 17개 book entity ↔ 5개 concept ↔ 4개 author. allowed-links 507개 target에 신규 17권 slug 전부 포함.
- 서브에이전트 fan-out(4개: 임베디드/커널/유닉스/ICT) 완료, live 로그 /home/yutae/.hermes/cache/delegation/live/deleg_b8795125/{task-0..3}.log.
- git: 도메인별 커밋 — Programming 16권 (임베디드 4 + 커널 6 + 유닉스 5 + 저자 3 + 개념 6) · Engineering 3권 (ICT 2 + concept 1).

## [2026-10-31] lint | 전반 상태 점검 — 66건 오류 발견·교정

- **dangling wikilink 10건** — `[[dsp]]`×3(해소), `[[usb-mass-storage]]`×3 → `usb-mass-storage-book`, `[[computer-network-programming]]`×2 → `computer-network-programming-book`, `[[inside-tcpip]]`×2 → `tcpip-complete`, `[[wiki/index]]` → `index.md`
- **frontmatter 누락 9편** — investing 기본 9개 개념(알파베타 · 베이시스 · 블랙숄즈 · 수급 · 선물 · 주도주 · 그리스 · 구조화 · 금리) `title/tags/sources` frontmatter 추가
- **인덱스 손상 71건** — 과거 배치에서 잘린 항목을 해당 페이지 첫 문단으로 재생성(71+25=96건)
- **원서 저자명(CJK) 22건** — SCHEMA "원문 유지" 정책에 따라 그대로 유지(藤原洋 5, 黄佳 11, 大久保 3, 三木弼一 2 외)
- **검증** — audit 스크립트 전수 재실행 → ERROR 0 / OK 5개 항목(커버리지 · dangling · frontmatter · index · raw reference)
- **gitignore** — `audio/` 46MB TTS 캐시 (text-only wiki 정책 유지)
- **commit/push** — 이번 세션 변경분 `git commit` + `git push origin main` 완료

### 체크리스트
- [x] dangling wikilink 0건
- [x] frontmatter 필수 키(title/created/updated/tags/sources) 전 페이지 충족
- [x] index.md ↔ page 정합 — 481 페이지 전부 1회씩, 0건 중복
- [x] index.md truncated bullet — 0건
- [x] raw/books 참조 — 0건 missing
- [x] CJK 원서명 — SCHEMA 정책대로 유지 22건

## [2026-10-31] update | 2005~2015 배치 38종 — 엔티티 37개 인덱스 등록 + 10개 개념 hub 확장 + Oppenheim EN↔Ko 상호링크
- **대상:** 2005~2015 USB 배치에서 raw 래퍼 38종 + entity 37종(미커밋) 생성했으나 index.md 미등록 상태였던 누락 정합화 (기존 1차 21종 + 2차 18종 중 index 누락분).
- **index.md:** 443 → **481** (Engineering 194→230 [+36], Investing 118→120 [+2]). 누락 entity 38종 전체 알파벳 정렬 삽입 — DSP·MATLAB 11종(dsp-first·dsp-basics·dsp-matlab-young-cho·dsp-image-matlab-charbit·dsp-video·matlab-guide-korean·matlab-intro-and-use-kim·matlab-jeodeuro·matlab-jeongsseok·matlab-simulink-jeodeuro·matlab-application·matlab-statistical-analysis), 영상 4종(digital-image-processing-2kor·digital-image-processing-c-ki·image-processing-matlab·practical-image-processing-matlab), MPEG/H.264/HDTV 5종(applied-mpeg-fig·latest-mpeg-fig·mpeg-theory-miki·h264-avc-video-compression·hdtv-theory-technology), 통신 4종(3g4g-mobility-systems·comm-theory-matlab·digital-communication-matlab·proakis-communications-systems), 신호이론 4종(signals-and-systems-oppenheim-kor·signals-processing-first·signals-systems-matlab·signals-systems-practice), 수학 3종(linear-algebra-matlab·linear-algebra-for-programmers·engineering-mathematics-matlab), 최적화 1종(engineering-optimization-reklaitis), 금융·자격 5종(fund-solicitation-agent·matlab-financial-analysis·mg-test-exam·it-engineer-licensure→Engineering, multimedia-signal-processing→Engineering).
- **개념 hub 확장 (10종):** 각 hub에 배치 38종이 참여하는 소스·서지 추가, sources frontmatter sync.
  - `digital-signal-processing` — DSP First·DSP Basics·Signals Processing First·DSP MATLAB(Cho)·DSP-Image MATLAB(Charbit)·DSP Video·Signals-Systems MATLAB·Signals Systems(Park) — DSP MATLAB 실습 축 9종 추가.
  - `spread-spectrum-cdma` — 3G/4G(IDEAL 2009)·comm-theory-matlab·digital-communication-matlab·Proakis — 3G/4G·확산실습 축 4종 추가.
  - `video-compression-mpeg` — H.264/AVC·HDTV·applied/latest-mpeg-fig·mpeg-theory-miki·dsp-video — MPEG 표준화 실무·HDTV 세션 6종 추가(藤原洋/大久保/三木 — 원서 저자명은 SCHEMA.md에 따라 원문 유지).
  - `image-processing-fundamentals` — Gonzalez·Woods·Rice 한국어판·디지털영상처리 C(Ohmsha)·MATLAB 영상처리 2종·DSP-Image MATLAB — 한국어·MATLAB·C 실무 축 5종 추가.
  - `ofdm-orthogonal-frequency-division` — digital-communication-matlab·Proakis·3G/4G·H.264·HDTV — OFDM 실습·방송접목 5종 추가.
  - `digital-modulation` — Proakis·comm-theory-matlab·digital-communication-matlab — 변조 이론·MATLAB 실습 축 3종 추가.
  - `linear-algebra-applications` — linear-algebra-matlab·signals-systems-matlab·matlab-statistical-analysis — MATLAB 실습 축 3종 추가.
  - `black-scholes` — matlab-financial-analysis(Neural Nets)·matlab-statistical-analysis·mg-test-exam·fund-solicitation-agent — 금융 MATLAB·자격 축 4종 추가(공식·도구 연계).
  - `quant-investing` — matlab-financial-analysis·matlab-statistical-analysis·fund-solicitation-agent·mg-test-exam — 퀀트 실전 도구 4종 추가.
  - `mp3-perceptual-coding` — multimedia-signal-processing — 음성부호화 교과 1종 추가.
- **Oppenheim EN↔Ko 상호링크:** `signals-and-systems-oppenheim.md`(EN 1st ed)의 Related 섹션에 `[[signals-and-systems-oppenheim-kor]]` 추가, `alan-v-oppenheim.md` 저자 페이지에 한국어판(Firstbook 2015) 항목 추가 — 기존 KOR→EN 단방향에서 양방향으로.
- **한자/링크 검증:** 추가 섹션 CJK-Han 0 (예외: 大久保·三木·藤原 — 원서 저자명 원문 유지 · SCHEMA.md 원저명 유지 정책). `[[...]]` 신규 dangle 0 (기존 dangle과 신규 dangle 구분). `updated:`/`created:` frontmatter 10종 sync.
- **index.md count:** Total 443→481, Language 43 그대로, Investing 118→120, Engineering 194→230. 1차 배치 21종 + 2차 배치 18종 중 index 누락분 38종 전부 등록.
- **git:** entity 37종 + 개념 hub 10종 + Oppenheim 2종 + index.md 커밋, 1차·2차 배치 raw 래퍼는 이미 커밋(`2a661c4`, `9588b9a`).

## [2026-10-27] ingest | 말하기 영작문 트레이닝 (장근섭, 다락원 2013, 602p)
- **인제스트 대상:** /Down/말하기 영작문 트레이닝_220405_112929.pdf (스캔본, text-layer 없음).
- **방식:** tesseract 5.5.3 (kor+eng, 300dpi) 병렬 OCR (P=8) — 602/602 페이지 성공, 오류 0. USB/다운로드→`raw/books/malhagi-yeongjakmun-training.pdf` 로컬 백업 (git-ignore 대상) + sha256 `d6db4db9…03a870`. `raw/books/malhagi-yeongjakmun-training.md` 래퍼 (frontmatter + 9섹션·35법칙 목차 테이블 + OCR 전체 602 페이지).
- **산출물:** 엔티티 1 — `entities/malhagi-yeongjakmun-training.md` (Part 0 = 섹션 0010 '영어로 생각하기' 법칙 01~04 정리: 단도직입·논리·현재중심·끝까지 따짐; 저맥락 언어·SVO/SOV·술어 중첩 금지 예). 기존 페이지 5개 백링크 (english-writing-training, sungan-yeongjakmung-*, english-grammar-patterns, situational-conversation, lee-bo-yeong-conversation).
- **index.md:** Language 42→43, Total 442→443. **git:** raw 커밋 + final 커밋/푸시 (이 로그 작성 후).
> Format: `## [YYYY-MM-DD] action | subject`
> Actions: ingest, update, query, lint, create, archive, delete
> When this file exceeds 500 entries, rotate: rename to log-YYYY.md, start fresh.

## [2026-10-25] ingest | 24 USB PDF — UML·설계 / 확률·추정·시스템 / SW 테스팅·품질 / 회로·수학·CDMA·MPEG (4 클러스터, text-layer 원서 24종)
- **인제스트 대상 (24종):**
  - **UML·객체지향 설계 (5권):** Applying UML and Patterns (Larman 2nd, Prentice Hall 2001, ISBN 0-13-092569-1) · Teach Yourself UML in 24 Hours (Schmuller, Sams 2nd) · UML 사용자 지침서 (Booch·Rumbaugh·Jacobson 3인, Addison-Wesley 원저, 인터비전 1999 심재철 외 공역) · UML과 Rational Rose (Wendy·Michael Boggs, SYBEX 2002, 김덕화 역) · 소프트웨어 설계 테크닉 (Watanabe Kouzo 외 9인, Nikkei 원저 2002, 성안당 2004, 김성훈 역)
  - **확률·랜덤 신호·추정·시스템 (6권):** Signals and Systems 2nd ed (Oppenheim·Willsky, Prentice Hall) · Probability, Random Variables, and Stochastic Processes 2nd ed (A. Papoulis, McGraw-Hill 1991) · Probability and Random Processes for EE 2nd ed (Leon-Garcia, McGraw-Hill) · Discrete Random Signals and Statistical Signal Processing (Charles W. Therrien, Naval Postgraduate School, Prentice Hall Signal Processing Series) · Lessons in Estimation Theory 3rd ed (J. Mendel, Prentice Hall) · Linear System Theory and Design (Chi-Tsong Chen, Prentice Hall)
  - **SW 테스팅·품질·프로세스 (8권):** 소프트웨어 테스팅 (Ron Patton 원저 2nd, 김도균 역) · 개발자도 알아야 할 SW 테스팅 실무 (STA 6인, 3rd) · MS 최고의 현직 테스터들이 밝히는 SW 테스팅 (앨런 페이지 외) · CMM 역량성숙도 모델 (CMU/SEI 원저, 송태국·이병헌 공역, Pearson 2003, ISBN 0-201-54664-7) · NHN은 이렇게 한다! SW 품질관리 (위키부스) · 소프트웨어공학론 (김태달, 형설출판사 2004) · 좋은 프로그램을 만드는 핵심 원리 25가지 (김종훈 외, 한빛MEDIA 2003) · 아무도 알려주지 않는 프로프로그래머가 되는 길 (김상호, 도서출판 아이콘 1995, ISBN 89-8126-002-8)
  - **회로·수학·통신 (5권):** Introduction to PSpice (Nilsson·Riedel, McGraw-Hill 4th sup., Electric Circuits 보조서) · Elementary Differential Equations with Linear Algebra (Finney·Ostberg, Addison-Wesley) — 파일명 미적분학.pdf이면서 실제 영문 ODE 교과서 · Coding and Information Theory 2nd ed (Richard W. Hamming, Prentice-Hall 1986) · CDMA/WCDMA 전파분석 (이상근, 2009) · MPEG 비디오 (대우전자 영상연구소, 1995)
- **방식:** text-layer 원서 24/24 → `pdftotext -layout` 추출 (총 9,585p) — Discrete Random Signals 751p는 초기 pdftotext 샘플 0자로 오해해 tesseract 병렬 OCR을 시작했으나, 전수 샘플(30페이지)에서 text-layer 존재 확인 → OCR 프로세스(751p) 종료하고 text-layer 경로로 대체. USB→`raw/books/<원본명>.pdf` 로컬 백업 + `sha256sum` (24/24, sidecar `raw/books/<원본명>.pdf.sha256`). `raw/books/<slug>.md` 래퍼 24종 (frontmatter: source_url·ingested·sha256 + 전체 원문).
- **산출물:** **새 엔티티 46** (책 24 + 저자 22: grady-booch·james-rumbaugh·ivar-jacobson·craig-larman·joseph-schmuller·watanabe-kouzo / alan-v-oppenheim·alan-willsky·a-papoulis·alberto-leon-garcia·jerry-mendel·chi-tsong-chen / ron-patton·kim-dogun·song-taeguk·lee-bonghyun·kim-tae-dal·kim-sang-ho / ross-finney·donald-ostberg·richard-hamming·lee-sang-geun) + **새 개념 11** (uml-oo-design-cluster · object-oriented-design-patterns / stochastic-processes-cluster · estimation-and-filtering · linear-system-control / software-testing-cluster · cmmi-process-maturity · software-quality-cluster / circuit-simulation-pspice · differential-equations-linear-system · cdma-radio-propagation-cluster).
- **기존 페이지 연결:** entities/james-w-nilsson.md — PSPIce 서 동인 확인(Iowa State, Electric Circuits 4th ed 동일인) → 저서 섹션에 [[introduction-to-pspice]] 1줄 추가, updated 2026-10-25. **이름 충돌 유의:** entities/kim-sang-ho(김상호, 아이콘 1995)와 기존 [[lee-bo-yeong-conversation]]·[[song-jong-gwan]] 등은 무관; 김성훈(software-design-techniques 번역)은 entities에 별도 slug 부재(단체 9인 저서 번역 → book 본문에 이름 기록).
- **신뢰도 플래그 (원본 대조):** discrete-random-signals 표지 "Tharles W. Therrier"는 OCR 왜곡 → 원문 내부 참고문헌에서 재확인한 "Charles W. Therrien"으로 기록(confidence: high). cmm-maturity-model은 CMMI 6등급 서술 **미확인** — NHN 책에 CMMI 언급 0건, 'QP 3단계 확산 구조'로 원문 근거 표현 대체. software-testing-practice는 STA 6인·software-testing-ms는 지음 3인+공역 5인·nhn은 9인·good-principles-25는 4인 — **단체 저자는 author entity 미생성**, book 본문의 저자 목록으로만 기록. mpeg-video(대우전자 영상연구소)는 회사 조직 저자 — author entity 미생성.
- **한자·링크·인수:** 작성 섹션 CJK-Han 0 (예외: 김태달·김상호 한자 표기 金泰達·金相澔 2건만 원서 표지 인용 원문 유지, `entities/kim-tae-dal.md`·`entities/kim-sang-ho.md`). `[[...]]` 미해결 0건 (전체 repo 대상 dangle scan — 기존 배치 유물 koreainvestment-openapi·log.md 3건 제외, 이번 배치 57개 파일은 0). `sources: []` 0건.
- **SCHEMA.md:** Engineering 도메인 섹션에 **신호·확률·제어 이론 (2026-10-25 USB 24권)** 클러스터 1문단 추가. Tag Taxonomy: Programming 태그 +4 (uml-oo-modeling · software-quality · software-testing-process · programming-mindset), Engineering 태그 +5 (stochastic-processes · estimation-filtering · state-space-control · circuit-simulation · differential-equations).
- **index.md:** Total pages 355 → 412 (entity +46, concept +11, comparison +0), Last updated 2026-10-25.
- **git 커밋:** 미실행 (부모 에이전트가 수행)

## [2026-10-24] ingest | 24 DSP·영상·통신·오디오·수학 PDF — USB `/run/media/yutae/Data` (공학 24종, 전부 text-layer 원서)
- **인제스트 대상 (DSP·영상·통신·오디오·수학, 24종):** DSP 교과서(Porat·Boaz 1997) · 신호및시스템(한국어, 1992) · DCT(Rao & Yip 1990) · 선형대수(Strang MIT 1988) · 정보공학(한국어 1996) · 디지털영상처리(Gonzalez & Wintz 2ed 1987) · Java 영상처리(Efford 2000) · C 화상처리 실무(NHK/국제테크노정보 1999) · Visual C++ 영상처리프로그래밍(황선규 2007) · Visual C++ 영상처리 구현(장동혁 1999) · Practical Digital Video C(Mattison) · MPEG-2(Watkinson) · Video Coding Standard Codecs(Ghanbari) · MPEG 시스템(한국어) · MPEG-2 코드해설(한국어) · 비디오압축표준(한국어) · 디지털영상공학(한국어) · 영상통신의 신호처리(문호, 대영사 1999) · 디지털오디오 MP3(송종관, 나남 2000) · 오디오프로세싱(박은경·권봉철, 소닉스) · Information Hiding/스텔레오그래피·워터마킹(Katzenbeisser & Pellet) · 안테나공학(최홍주, 차송출판사) · Bluetooth without Cables(Bray & Sturman) · LTE 무선기술 교육서(현대차)
- **방식:** text-layer 원서 → `pdftotext -layout` 병렬 추출(24/24 OK, 9,439p). `usb→raw/books/<slug>.pdf` 로컬 백업 + sha256sum. `raw/books/<slug>.md` 래퍼 24종(frontmatter: title·author·publisher·year·pdf·category + 전체 원문 본문). **6개 클러스터 서브에이전트 병렬**(DSP·수학 / 영상이론 / 영상프로그래밍 / 영상코딩·MPEG / 오디오·정보은닉 / 안테나·무선).
- **산출물:** **새 엔티티 48**(책 24 + 저자 24) + **새 개념 10**(digital-signal-processing · transform-coding · information-coding-theory · linear-algebra-applications · image-processing-fundamentals · image-processing-programming · video-compression-mpeg · mp3-perceptual-coding · steganography-watermarking · lte-radio-interface). 기존 엔티티에 cross-link: antenna-theory · antenna-design · Bluetooth · CDMA · OFDM · MIMO · wireless-channel-modeling.
- **권리·무결성:** 24종 PDF는 로컬 참조용만 — `.gitignore`라 text-only 원칙 준수. raw/books/*.pdf는 git 미포함. 모든 래퍼 sha256 = PDF 파일 sha256(기존 bluetooth/antenna convention 준수) — 24/24 cross-check 통과.
- **한자·링크 검증:** 작성 섹션(Extracted text 제외) CJK-Han 0, `[[...]]` wikilink 0건 미해결.
- **신뢰도 플래그 (원본 대조 필요):** signals-and-systems-korea 저자·출판사 원문 왜곡(희중당 추정 — 원문 미확인), video-communication-signal-processing 저자 문호·출판사 대영사 (원서명 확인 필요), mpeg-system-korea 출판사 원문 미확인, 정보공학 저자 3인 명칭 왜곡.
- **SCHEMA.md:** DSP·영상·통신·오디오프로세싱·수학 도메인 섹션 추가 + Engineering 태그 목록 확장.
- **index.md:** Total pages 297 → 355 (entity +48, concept +10).

## [2026-10-22] ingest | 13 공학 PDF — USB `/run/media/yutae/Data` (전자공학·전자기·통신, text-layer 원서 13종)
- **인제스트 대상 (공학, 13종):** Antenna Theory(Stutzman·Thiele 1981 608p) · Microwave Engineering(Pozar 4th 742p) · RF·초고주파 공학(Kai Chang 원저, 한빛미디어 2009 390p) · Time-Harmonic EM Fields(Harrington 1990 495p) · Engineering Electromagnetics(Hayt 5th 492p) · 만화로 배우는 전자기학(엔도 마사모리, 성안당 262p) · 유비쿼터스 홈 네트워킹(양재수·전호인, 전자신문사 400p) · CDMA의 모든 것(김갑용, 진한도서 2002 530p) · 기초전자기학(Griffiths 2nd 513p) · 전자기학 수험서(용홍택 1993 285p) · 전자회로입문(김병규 263p) · 해설 Bluetooth(MCPC, 신구문화사 2001 164p) · C++로 정전기학·기하광학(최행진, 내하출판사 2001 336p)
- **방식:** text-layer 원서 → `pdftotext -layout` 병렬 추출(13/13 OK). `usb→raw/books/<slug>.pdf` 로컬 백업(cp + sha256sum 기록). `raw/books/<slug>.md` 래퍼 13종(frontmatter: usb source path·title·category: engineering·confidence + 전체 원문 본문).
- **산출물:** **새 엔티티 19**(책 13 + 저자 6) + **새 개념 5**(electromagnetism-fundamentals · transmission-lines-microwave · antenna-design · cdma-dss-spread-spectrum · circuits-diagnosis-practice). 기존 개념·엔티티는 신생 소스로 cross-link.
- **김병규 구별 결정:** USB `전자회로입문` 저자 김병규와 기존 `[[kimbyeonggyu]]`(올라마·LLM 에이전트 개발 입문 공동저자)는 **동일 인물 아님** — `entities/intro-electronic-circuits.md`에 명시. 기존 `[[kimbyeonggyu]]` 엔티티는 유지.
- **Copyright:** 13종 PDF는 로컬 참조용만 — `.gitignore`라 text-only 원칙 준수. raw/books/*.pdf는 git에 미포함.
- **신뢰도 플래그 (원본 대조 필요):** Griffiths·Harrington·Pozar·Stutzman의 수식·도형은 원서 PDF 대조 필요(OCR 텍스트는 안정). `visualc-em-optics` MFC 코드 스니펫은 C++ 문법 표기 대조 필요.
- **index.md:** Total pages 273 → 297 (entity +19, concept +5).

## [2026-10-21] create | entities/koreainvestment-openapi.md
- 한국어 질문 "한국투자증권 API로 미국주식 투자, Linux 사용 가능?" 응답 내용을 엔티티화.
- Linux 호환성 결론(순수 HTTP 계열이라 OS 제약 없음), REST/WebSocket 구성, 공식 samples 설치 절차,
  키 발급 5단계, 미국주식 주문 시간, 실전전 검증 4단계, MCP 옵션을 정리.
- index.md: Entities +1 (255→256, entity 99→100).
- 소스: apiportal.koreainvestment.com, github.com/koreainvestment/open-trading-api (웹 검색, 2026-10-21 기준).

## [2026-10-17] ingest | 7 영어 PDF — USB `/run/media/yutae/Data` (3차, 전부 스캔본 → OCR) — **참고: 이전 17종은 USB에서 삭제됨**
- **인제스트 대상 (영어, 7종 / 총 2,947p):** 해커스 토익 VOCABULARY(504) · POINT CHECK 초보부터 고수까지 파이널 노트(242) · 미국영어발음 무작정 따라하기(400) · 송오현의 만점 영어에세이(248) · 영어스피킹 기적의 영단어 100(326) · 이기동 영어 구동사 연구(669) · 이기동 영어 전치사 연구(558)
- **방식:** 7종 **전부 스캔본**(`pdftotext` 0자, `Creator: Scanner System`) → tesseract 5-lang(300dpi) **재-OCR 필수**. `usb→raw/books/<slug>.pdf` 로컬 백업(cp -v, sha256 기록) 후 **병렬 5레인** OCR(`ocr-run7.sh`, ~13분, 7/7 OK·errors=0). 무결성: 7종 `pdfinfo` Pages == `full.txt` `===== PAGE N =====` 마커 수 1:1 일치.
- **산출물:** `raw/books/<slug>.md` 래퍼 7종(frontmatter: usb source path·sha256·OCR 경고 + `===== PAGE N =====` 본문) + **새 엔티티 7** + **새 컨셉 1**: english-pronunciation-phonetics. 기존 컨셉 5(english-listening-strategy · vocabulary-etymology · grammar-patterns · writing-training · business-english)에 신규 소스 링크 추가.
- **Copyright:** 7종 PDF는 로컬 참조용만 — `.gitignore`라 text-only 원칙 준수.
- **신뢰도 플래그 (OCR 아티팩트·원본 대조 필요):** hackers-toeic-voca 저자명(David Cho vs 김민정 — OCR '김민정'/'David Cho' 둘 다 확인, 교차 필요), point-check-up·lee-ki-dong-modals 출판사('OCR상 불분명'), lee-ki-dong-prepositions 저자 표기('이지동' vs '이기동' — 개정판 2020 기준 '이기동' 채택).
- **index.md:** Total pages 174 → 182 (entity +7, concept +1).

## [2026-10-17] ingest | 17 영어 학습/문학 PDF — USB `/run/media/yutae/Data` (2차, 전부 스캔본 → OCR)
- **인제스트 대상 (영어, 17종 / 총 7,168p):** 이보영의 영어회화사전(935) · 해커스 TOEIC READING(712) · 해커스 TOEIC LISTENING(569) · 거로 READING WORKSHOP(703) · Word Smart BASIC(684) · 위대한 개츠비(487) · 영어 경제뉴스 헤드라인(420) · 거로 CONVERSATION WORKSHOP(395) · 팝스 영단어(342) · E-mail 영어(298) · 어린왕자(298) · 여행영어 핸드북(273) · 잘 있거라(269) · News Reading(130) · 직독직해의 기술(196) · 순간영작문 중급(252) · 순간영작문 초급(205)
- **방식:** 17종 **전부 스캔본**(`pdftotext` chars=0, "Creator: Scanner System") → tesseract 5-lang(300dpi) **재-OCR 필수**. `usb→raw/books/<slug>.pdf` 로컬 백업(cp -v, sha256 기록) 후 ** 병렬 5레인** OCR(`run-parallel-ocr.sh`, ~40분, 17/17 OK·errors=0). 무결성: 17종 `pdfinfo` Pages == `full.txt` `===== PAGE N =====` 마커 수 1:1 일치.
- **산출물:** `raw/books/<slug>.md` 래퍼 17종(frontmatter: usb source path·sha256·OCR 경고 + `===== PAGE N =====` 본문) + **새 엔티티 17** + **새 컨셉 5**: english-reading-strategy · situational-conversation · english-writing-training · english-literature-bilingual · english-exam-toeic. 기존 컨셉 4(english-listening-strategy · vocabulary-etymology · grammar-patterns · business-english)에 신규 소스 링크 추가.
- **Copyright:** 17종 PDF는 로컬 참조용만 — `.gitignore`라 text-only 원칙 준수. raw/books/*.pdf는 git에 미포함.
- **신뢰도 플래그 (OCR 아티팩트·원본 대조 필요):** word-smart 저자(C.L. Green — 표지 OCR 'Brantley'), geo 2권 저자(김치기 — '치기' 언급 교차), email-english 출판사('2147/떼해삼영저판' garble), travel-english(**OCR 텍스트 34KB/273p 극소 → low confidence**).
- **index.md:** Total pages 152 → 174 (entity +17, concept +5).

## [2026-10-17] ingest | 8 영어 학습 PDF — USB `/run/media/yutae/Data`
- **인제스트 대상 (영어 학습, 8권 / 총 4,725p):** Profile 1 (OUP, 142p) · Larry King Live (242p) · 한방에 끝내는 영어 (문예림, 408p) · PERFECT WRITING (Freelec, 567p) · Perian Vocabulary (프라임영어, 719p) · KOREAONE Vocabulary 33000 (661p) · 신경향 아카데미 TOEFL (822p) · Graduate English (1204p)
- **방식:** 전량 **inner text 레이어** 사용 (tesseract 재-OCR 생략; A/B 2페이지 비교에서 embedded 텍스트가 영문은 고가독성이라 채택). `pdftotext`로 `raw/books/<slug>.md` 본문 생성 + `===== PAGE N =====` 마커, frontmatter(source_url/ingested/body sha256) 기록.
- **Copyright:** 8권 PDF는 `raw/books/*.pdf` 로컬 참조용만, `.gitignore`에 의해 git에서 제외 — `git ls-files 'raw/books/*.pdf'` 결과 0건 확인 (text-only 원칙 준수).
- **새 엔티티 8:** profile-1 · larry-king-live · ending-english-in-one-shot · perfect-writing · perian-vocabulary · vocabulary-33000 · sinyhyeong-toefl · graduate-english
- **새 컨셉 4:** english-listening-strategy(직청직해·chunking·받아쓰기) · english-vocabulary-etymology(접두사·어근·접미사) · english-grammar-patterns(5형식·준동사·문형 재분류) · business-english(OUP 6유닛)
- **Lint:** 새 12페이지에서 Cyrillic 0건(1건 adamant 발음기호 오타 수정), CRLF 0, broken wikilink 0(54개 전수 확인, 12개 중 54개 outbound). perian/vocabulary CJK 한자는 원서 표제·어원 표의 의도한 인용.
- **index.md:** Total pages 140 → 152 (entity +8, concept +4).
- **참고:** 4KB `._*.pdf`는 macOS AppleDouble 메타파일(trash 잔재)로 제외. USB `.Trashes/501/`의 큰 PDF는 이미 삭제(대체)된 사본이라 무시.

## [2026-10-17] lint | link graph · slug collision · style drift cleanup
- **슬러그 충돌 해소**: `entities/lifetime-financial-planning.md` → `entities/lifetime-financial-planning-book.md` (git rename). 이후 `[[lifetime-financial-planning]]`은 무조건 concept(3단계 설계)을, `[[...book]]`이 entity(책)를 가리킴 — 각 참조 의도와 일치
- **broken 링크 2건 시정**: `[[concepts/self-confidence-in-money]]`(dan-ariely-feeling-of-money.md) → 실존 페이지 `[[overconfidence-in-money]]`(ch.7 "돈에 대한 과신")로 재지정; `[[risk]]`(trading-timing-six-concepts.md, 대상 없음) → "위험 관리 관점" 텍스트로 대체
- **스타일 드리프트 정규화**: prefix 스타일 268개소(`[[concepts/x]]`, `[[concepts/x|라벨]]` 포함) → wiki 규약 `[[x]]`/`[[x|라벨]]`으로, 52개 파일. 전수 basename 유일성 검증 후 적용
- **글리프 정정**: concepts/seed-capital.md p63 인용문의 OCR 깨짐(`과과하기`, 불필요 富)을 clean 원문(pdftotext p62)과 대조해 "…종잣돈이라고 하면 그 중요성을 **간과**하기 쉽다…"로 정정
- **index.md**: Total pages 137 → 140 (comparisons/measurement-problem-interpretations 실존 확인, 헤더 stale 해소)
- **최종 검증**: 140개 페이지, 위키링크 전수 1049개 broken 0, prefix 0, entities/concepts CRLF/한자/키릴 drift 0
- Note: 이전 lint에서 flagged된 `[[measurement-problem-interpretations]]` 4개소는 오탐이었음 — 대상이 `comparisons/`에 실존(이전 커밋 f71a78a에서 생성)

## [2026-10-17] update | 27 raw/books/*.md — OCR text → clean pdftotext text
- USB `/run/media/yutae/UBUNTU 26_0/`에서 텍스트 레이어가 포함된 27권 PDF를 수신 (기존 27권과 1:1 매칭, 새 책은 없음)
- 모든 `raw/books/<slug>.md`: tesseract OCR 본문 → pdftotext(poppler) clean 본문으로 교체. 메타데이터·장 구성·페이지 구조 유지
- 4권에서 전제된 깨짐이 실제 해소 확인: `seventech`(IoT→`사물인터넷`, 5c→`5G`, NETS→`NFT`), `dan-ariely-feeling-of-money`(Poste→`포스트`), `money-study-over-toefl`(SSE/ES/Boch→정상), `mit-mba`(신비로운고속성장→정상 분리)
- 27개 raw 파일 모두 `source_url`, `sha256`(USB 바이너리 기준) frontmatter 반영 완료; 27개 `.prev` 백업은 `.gitignore`에 추가되어 local-only
- raw/는 불변 원칙 때문에 entities/concepts는 수정 안 함 → 본문 인용·wikilink·개념 페이지 그대로 유지
- Note: 이 작업은 raw text layer만 교체한 것이므로, 기존 entity/concept 인용 페이지 번호는 동일 PDF의 page marker에 의존 → 변경 없음

## [2026-10-05] create | Wiki initialized
- Domain: AI books & stock investing (AI 관련 책 소스 + 주식·투자 분석)
- Structure created: SCHEMA.md, index.md, log.md, raw/, entities/, concepts/, comparisons/, queries/

## [2026-10-05] ingest | 세븐테크 (The Seven Technologies, 2022)
- Source: /Down/전자책/세븐테크.pdf → raw/books/seventech.pdf (SHA-256 30e9...aed9)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 219/219 pages → raw/books/seventech.md 내장
- Created: entities/seventech.md, entities/kim-mi-kyung.md
- Created: concepts/artificial-intelligence.md, concepts/blockchain.md, concepts/robotics.md, concepts/iot.md, concepts/cloud-computing.md, concepts/metaverse.md
- index.md updated (7 pages), 5G 장 저자 OCR상 불분명 → 원서 대조 flag

## [2026-10-05] ingest | 금리의 역습 (rate-counterattack)
- Source: /Down/전자책/금리의 역습.pdf → raw/books/rate-counterattack.pdf (13M)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 204/204 pages → raw/books/rate-counterattack.md
- Created: entities/rate-counterattack.md
- Created: concepts/interest-rates.md, concepts/interest-rates-inflation.md, concepts/credit-cycle.md, concepts/fx-and-interest-rates.md
- Fixed pre-existing drift: blockchain.md 販売→판매, robotics.md 前→전직
- Author name not reliably OCR'd → flagged for cover/title-page cross-check

## [2026-10-05] ingest | 박곰희 투자법 (pakhomxi-investing)
- Source: /Down/전자책/박곰희 투자법.pdf → raw/books/pakhomxi-investing.pdf (23.5M, SHA-256 cf6bd6bf…)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 299/299 pages → raw/books/pakhomxi-investing.md
- Created: entities/pakhomxi-investing.md (박곰희·박동호, 인플루언셜 2020-12, ISBN 979-11-91056-36-5)
- Created: concepts/asset-allocation.md, concepts/rebalancing.md, concepts/etf-investing.md, concepts/investment-asset-class.md
- chapter divider(p20/40/85/114/234) OCR garbled → 본문에서 주제 재구성, flag

## [2026-10-05] ingest | 미국 주식으로 은퇴하기 (retire-with-us-stocks)
- Source: /Down/전자책/미국 주식으로 은퇴하기.pdf → raw/books/retire-with-us-stocks.pdf (26.7M, SHA-256 bf0a4c6c…)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 244/244 pages → raw/books/retire-with-us-stocks.md
- Created: entities/retire-with-us-stocks.md (황금부엉이·CIP 최철, (주)첨단, 2020~21 추정 — CIP 연도 OCR garble)
- Created: concepts/compound-interest.md, concepts/us-equity-market.md, concepts/index-investing.md, concepts/retirement-planning.md
- Parallel ingest race: dividend·etf·asset-allocation 페이지는 동시대 타 책 소스 → dividend 페이지는 생략(충돌 회피), 링크 purged

## [2026-10-05] ingest | 시대의 1등주를 찾아라 (find-the-top-stock)
- Source: /Down/전자책/시대의 1등주를 찾아라.pdf → raw/books/find-the-top-stock.pdf (SHA-256 6920bd5e…)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 296/296 pages → raw/books/find-the-top-stock.md
- Created: entities/find-the-top-stock.md (이한영, 페이지2룩스 2021-09-08, ISBN 979-11-90977-38-8)
- Created: concepts/top-picking.md, concepts/momentum-investing.md, concepts/relative-strength.md, concepts/sector-rotation.md
- 증거 종목: 삼성전자·LG전자·포스코·SK하이닉스 등 + Package substrate 밸류체인(부록 p291-294)

## [2026-10-05] ingest | 배당왕 (dividend-king)
- Source: /Down/전자책/배당왕.pdf → raw/books/dividend-king.pdf (SHA-256 2734bd70…)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 254/254 pages → raw/books/dividend-king.md
- Created: entities/dividend-king.md (삼성증권 리서치센터, 출판사 OCR상 미확인, 2019~20)
- Created: concepts/dividend-investing.md, concepts/dividend-growth.md, concepts/dividend-yield.md, concepts/payout-ratio.md
- 수치 토크(p034 회복률, p129 배당성향 28%) OCR 가독성 낮음 → "(OCR)" 표기로 flag

## [2026-10-05] ingest | 행동 경제학 (behavioral-economics)
- Source: /Down/전자책/행동 경제학.pdf → raw/books/behavioral-economics.pdf (SHA-256 ee14e779…)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 343/343 pages → raw/books/behavioral-economics.md (18,522줄)
- Created: entities/behavioral-economics.md (도모노 노리오 著, 이명희 譯, 지형 2007-01, ISBN 89-957370-5-0)
- Created: concepts/loss-aversion.md, concepts/endowment-effect.md, concepts/anchoring-effect.md, concepts/mental-accounting.md, concepts/framing-effect.md, concepts/time-preference.md
- chapter-5(p132) 제목 garble → TOC p020에서 재구성 flag; 영문 저자명 OCR garble(Knetsch→60100 등) flag

## [2026-10-05] ingest | 슬기로운퀀트투자 (wise-quant-investing)
- Source: /Down/전자책/슬기로운퀀트투자.pdf → raw/books/wise-quant-investing.pdf (text-layer garble → OCR 우회)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 420/420 pages → raw/books/wise-quant-investing.md
- Created: entities/wise-quant-investing.md
- Created: concepts/backtesting.md, concepts/quant-investing.md, concepts/trend-following.md, concepts/value-investing.md

## [2026-10-05] ingest | 진짜 미국식 주식투자 (american-style-investing)
- Source: /Down/전자책/진짜 미국식 주식투자.pdf → raw/books/american-style-investing.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 463/463 pages → raw/books/american-style-investing.md
- Created: entities/american-style-investing.md
- Created: concepts/corporate-disclosure.md, concepts/investment-vs-speculation.md, concepts/valuation-multiples.md

## [2026-10-05] ingest | 지금 당장 재테크 공부하라 (start-investing-now)
- Source: /Down/전자책/지금 당장 재테크 공부하라.pdf → raw/books/start-investing-now.pdf (첫 시도 부제 포함 파일명 오류 → kill·재시작)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 364/364 pages → raw/books/start-investing-now.md
- Created: entities/start-investing-now.md
- Created: concepts/life-cycle-financial-goals.md, concepts/pipeline-income.md, concepts/real-estate-vs-financial-assets.md, concepts/rich-person-equation.md, concepts/wealth-four-elements.md

## [2026-10-05] ingest | 지금 당장 회계 공부 시작하라 (start-accounting-now)
- Source: /Down/전자책/지금 당장 회계 공부 시작하라.pdf → raw/books/start-accounting-now.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 359/359 pages → raw/books/start-accounting-now.md
- Created: entities/start-accounting-now.md
- Created: concepts/accrual-accounting.md, concepts/balance-sheet.md, concepts/cash-flow-statement.md, concepts/financial-ratio-analysis.md, concepts/income-statement.md

## [2026-10-05] ingest | 선대인의 대한민국 경제학 (seo-daein-korea-economics)
- Source: /Down/전자책/선대인의 대한민국 경제학.pdf → raw/books/seo-daein-korea-economics.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 383/383 pages → raw/books/seo-daein-korea-economics.md
- Created: entities/seo-daein-korea-economics.md (12강 토크쇼형 교양서)
- Created: concepts/creative-destruction.md, concepts/household-debt.md, concepts/korean-economy.md, concepts/longevity-risk.md, concepts/real-estate-market.md
- Fixed glyph drift: entities 集中度→집중도, concepts 聯储→연준(Fed), financial-ratio-analysis 三类→(3가지 축)

## [2026-10-05] ingest | 부의 감각 (dan-ariely-feeling-of-money)
- Source: /Down/전자책/댄 애리얼리_부의 감각.pdf → raw/books/dan-ariely-feeling-of-money.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 352/352 pages → raw/books/dan-ariely-feeling-of-money.md
- Author: 댄 애리얼리 (Dan Ariely, 듀크), 번역본
- Created: entities/dan-ariely-feeling-of-money.md
- Created: concepts/labor-illusion.md, concepts/money-illusion.md, concepts/overconfidence-in-money.md, concepts/pain-of-paying.md, concepts/present-bias.md

## [2026-10-05] ingest | 생애재무설계 지금 당장 시작하라 (lifetime-financial-planning)
- Source: /Down/전자책/생애재무설계 지금 당장 시작하라.pdf → raw/books/lifetime-financial-planning.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 165/165 pages → raw/books/lifetime-financial-planning.md
- Author: 홍은주 (삼성경제연구소, 2011-03)
- Created: entities/lifetime-financial-planning.md
- Created: concepts/lifetime-financial-planning.md, concepts/investment-golden-rules.md, concepts/retirement-income.md, concepts/reverse-mortgage.md, concepts/credit-management.md
- Warnings: p43-45 정의 garble → flag; p65 손절매 문구는 TOC p6에서 인용; p149 "약 15억~16억"은 예시 수치에서 추론(원문 없음)

## [2026-10-05] ingest | 경영의 모험 (adventure-of-management)
- Source: /Down/전자책/경영의 모험.pdf → raw/books/adventure-of-management.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 594/594 pages → raw/books/adventure-of-management.md
- Created: entities/adventure-of-management.md
- Created: concepts/corporate-communication.md, concepts/decision-making-under-uncertainty.md, concepts/entrepreneurial-leadership.md, concepts/innovation-through-iteration.md, concepts/organizational-culture.md

## [2026-10-11] ingest | MIT MBA (mit-mba)
- Source: /Down/전자책/MIT MBA.pdf → raw/books/mit-mba.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 172/172 pages → raw/books/mit-mba.md
- Author: 이원재 (출판사·연도·ISBN: 표지 OCR garbled → 기재 생략, 위조 방지)
- Created: entities/mit-mba.md
- Created: concepts/people-above-profit.md, concepts/weak-ties.md, concepts/batna-negotiation.md, concepts/social-enterprise.md
- Reused links: [[decision-making-under-uncertainty]] [[entrepreneurial-leadership]]

## [2026-10-11] ingest | 토익 공부보다 돈 공부 (money-study-over-toefl)
- Source: /Down/전자책/토익 공부보다 돈 공부.pdf → raw/books/money-study-over-toefl.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 241/241 pages → raw/books/money-study-over-toefl.md
- Author: 이권복 (한스미디어, ISBN 979-11-6007-361-4, 2019경)
- Created: entities/money-study-over-toefl.md
- Created: concepts/asset-vs-liability.md, concepts/seed-capital.md, concepts/inflation-hedge.md, concepts/investment-leverage.md
- Reused links: compound-interest, dividend-investing, value-investing, household-debt, credit-management 등 18개


## [2026-10-11] ingest | 실리콘밸리의 팀장들 (silicon-valley-teams)
- Source: /Down/전자책/실리콘밸리의 팀장들.pdf → raw/books/silicon-valley-teams.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 377/377 pages → raw/books/silicon-valley-teams.md
- Author: 김 스콧 (Kim Scott), 박세연 역 (2017 원서)
- Created: entities/silicon-valley-teams.md
- Created: concepts/radical-candor.md, concepts/feedback.md, concepts/team-management.md
- Normalized [[concepts/…]] prefixed links to plain [[slug]] for consistency with other 16 books

## [2026-10-11] ingest | 에센셜리즘 (essentialism)
- Source: /Down/전자책/Essentialism.pdf → raw/books/essentialism.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 310/310 pages → raw/books/essentialism.md
- Author: 그레거 맥쿼인 (Greg McKeown), 김원호 역 (RH코리아 2014)
- Created: entities/essentialism.md
- Created: concepts/essential-focus.md, concepts/selection-criteria.md, concepts/saying-no-as-choice.md, concepts/energy-as-performance-asset.md
- CJK glyph drift 1건(本书) 탐지·수정 완료

## [2026-10-11] ingest | 회계천재가 된 홍대리 (accounting-genius-hong)
- Source: /Down/전자책/회계천재가 된 홍대리.pdf → raw/books/accounting-genius-hong.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 963/963 pages → raw/books/accounting-genius-hong.md
- Author: 손봉석 (홍대리 시리즈)
- Created: entities/accounting-genius-hong.md
- Created: concepts/IFRS-accounting.md (신규 1개)
- Reused links: balance-sheet, income-statement, cash-flow-statement, financial-ratio-analysis, accrual-accounting, valuation-multiples, dividend-yield, payout-ratio, value-investing, corporate-disclosure
- Normalized [[concepts/…]] prefixed links to plain [[slug]]

## [2026-10-11] ingest | 신비로운 선물옵션가격이론 (futures-options-pricing)
- Source: /Down/전자책/신비로운 선물옵션가격이론.pdf → raw/books/futures-options-pricing.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 473/473 pages → raw/books/futures-options-pricing.md
- Author: 비슬산
- Created: entities/futures-options-pricing.md
- Created: concepts/futures-options-price-theory.md, concepts/turning-price.md, concepts/options-inversion.md, concepts/important-price.md
- Note: 이 책은 학술적 option-pricing이 아니라 국내 선물옵션 '가격 이론' 기법서 — arbitrage·implied-vol·Black-Scholes 없음(소스에서 확인됨), 해당 개념은 미생성

## [2026-10-14] ingest | 돈을 부르는 매매의 기술 (trading-technique)
- Source: /Down/전자책/돈을 부르는 매매의 기술.pdf → raw/books/trading-technique.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 425/425 pages (errors=0) → raw/books/trading-technique.md
- Author: 박병창 (포레스트북스, ISBN 979-11-91347-20-3)
- Created: entities/trading-technique.md
- Created: concepts/trading-timing-six-concepts.md, concepts/bull-bear-supply-demand.md, concepts/leading-stock.md
- Reused links: momentum-investing, trend-following, relative-strength, top-picking, futures-options-price-theory, value-investing, investment-vs-speculation 등
- Note: 103MB < 100MiB 한계라 PDF 그대로 push (LFS 불필요). OCR에서 수급표·차트 캡션 구간 손상 다수 — 엔티티 페이지에 코멘트 기록

## [2026-10-15] ingest | 파이썬을 활용한 금융공학 레시피 (finance-recipes)
- Source: /Down/전자책/금융공학레시피.pdf → raw/books/finance-recipes.pdf
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 400/400 pages (errors=0) → raw/books/finance-recipes.md
- Author: 김용환 (감수 장민자·노태협, 한빛미디어, ISBN 979-11-6224-082-3)
- Created: entities/finance-recipes.md
- Created: concepts/time-value-of-money.md, concepts/futures-theory-price.md, concepts/basis-contango.md, concepts/black-scholes.md, concepts/option-greeks.md, concepts/alpha-vs-beta.md, concepts/structured-products.md (신규 7개)
- Reused links: trading-technique, futures-options-pricing, value-investing, momentum-investing 등
- Note: 152MB > GitHub 100MB 한계 → git-lfs track(raw/books/*.pdf) 후 push. OCR 텍스트 레이어 0(완전 선별본), 수식·코드 블록은 garble 다수 — 개념 페이지 서론은 원본 PDF 인용으로 보완. 기존 futures-options-pricing(기법서)과 구별: 이 책은 학술적 option-pricing(B-S·그릭스)서


## [2026-10-15] ingest | NEW 비주얼베이직 6 입문 (vb6-introduction)
- Source: /home/yutae/work/pdf/20261015/프로그래밍/비주얼베이직6_입문.pdf → raw/books/vb6-introduction.pdf (local only, git-ignored, 148MB)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 357/357 pages (errors=0) → raw/books/vb6-introduction.md
- Author: HARUHIKO HAYASHI (하야시 하루히코, 원서 SoftBank 1998 / 영진닷컴 1999·2002, ISBN 89-314-1287-8)
- Created: entities/vb6-introduction.md, concepts/visual-basic.md
- Note: SCHEMA.md에 Programming 도메인 + 새 태그(programming, os, unix, linux, compiler, build-system, debugger, version-control, ipc, signals, networking, data-communication, windows-api, object-oriented) 추가 — 첫 비투자 도메인 책. OCR에서 "Visual Basic"→"Visual ㅁ2510" 등 영어 토큰 garble 다수, 엔티티 페이지에 기록

## [2026-10-15] ingest | 데이타통신과 컴퓨터통신 — LAN·VAN·ISDN (lan-van-isdn)
- Source: /home/yutae/work/pdf/20261015/통신_네트워크/LAN_VAN_ISDN.pdf → raw/books/lan-van-isdn.pdf (local only, git-ignored)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi), 422/422 pages (errors=0) → raw/books/lan-van-isdn.md
- Author: 김태윤 (고려대 전산과학과). 1994년 2월 28일 6판 발행, ISBN 89-303-0082-0
- Created: entities/lan-van-isdn.md
- Created: concepts/osi-7-layer-model.md, concepts/local-area-network.md, concepts/channel-access-protocols.md, concepts/isdn.md
- Note: 첫 통신/네트워크 도메인 책. B=64kbps·D=16kbps 확인(p.135). OCR garble: OSI→OsI, ISDN→"SH 정보 통신망", LAN→"씨/L씨의" — 엔티티에 기록

## [2026-10-15] ingest | 리눅스 프로그래밍 필수 유틸리티 (linux-essential-utilities)
- Source: /home/yutae/work/pdf/20261015/시스템/리눅스프로그래밍_필수유틸리티.pdf → raw/books/linux-essential-utilities.pdf (local only, git-ignored)
- OCR: tesseract (kor+eng, 300dpi), 796/796 pages (errors=0, parallel 10 workers) → raw/books/linux-essential-utilities.md
- Author: 백창우, 한빛미디어, ISBN 978-89-7914-759-9 (초판 2010-09-06)
- Created: entities/linux-essential-utilities.md
- Created: concepts/gcc-compilation-pipeline.md, concepts/software-configuration-management.md
- Note: 2010년 교재 — VCS는 Subversion/CVS 위주(git 없음), "당시 표준" 자료적 가치. OCR garble: TOC "AA"=C, "makeS"=make, "gecS"=gcc

## [2026-10-15] ingest | 유닉스 고급 프로그래밍 / APUE (unix-advanced-programming)
- Source: /home/yutae/work/pdf/20261015/시스템/unix_advanced_programming.pdf → raw/books/unix-advanced-programming.pdf (local only, git-ignored)
- OCR: tesseract (kor+eng, 300dpi), 802/802 pages (errors=0, parallel 10 workers) → raw/books/unix-advanced-programming.md
- 원저: W. Richard Stevens, Addison-Wesley APUE 2판 (ISBN 0-201-88854-8). 홍릉과학출판사 한국어 번역
- Created: entities/unix-advanced-programming.md
- Created: concepts/unix-ipc-signals.md
- Note: OCR이 5/6/7장 번호 혼동 → APUE 표준 19장 목록으로 정정(장 표에 기록). "모음"=I/O stream, "파수꾼"=Daemon, "의사 단말기"=pseudo-terminal(pty)

## [2026-10-15] ingest | What the Bleep Do We Know!? + Down the Rabbit Hole (what-the-bleep-do-we-know, 2008, video)
- Source: USB 삼성 T5 `/run/media/yutae/Samsung_T5/education/양자물리학/` — AVI 2편(What The Bleep 734,107,982B/108분, rabbit-hole 733,376,512B/80분) + SMI 자막 2편(1045줄·1253줄)
- **원본 AVI는 commit·raw 저장 모두 제외** (local only, ≈1.4GB). raw에는 자막 자막전문만: raw/videos/what-the-bleep-do-we-know.md (EUC-KR→UTF-8, HTML 태그 제거)
- 자막의 문자열 기록 = 이 다큐의 "텍스트 소스". ASR 불필요
- Created: entities/what-the-bleep-do-we-know.md (다큐 엔티티)
- Created: concepts/quantum-mechanics.md (주류 양자물리: 중첩·비국소성·불확정성·BEC·진공)
- Created: concepts/consciousness-and-observer.md (다큐 해석 — contested, confidence:low)
- Created: concepts/random-number-generators-and-intention.md (RIG·이모토·명상·원격뇌파 — 각 실험 근거 등급 low)
- Created: comparisons/measurement-problem-interpretations.md (주류 해석 vs 다큐 뉴에지 해석 비교)
- Note: SCHEMA.md에 Physics·Consciousness 도메인 + 태그(quantum-mechanics, consciousness, measurement-problem, entanglement, new-age-interpretation, perception, consciousness-experiment) 추가. **다큐의 "의식이 현실을 창조"는 contested·confidence:low로 등급 분리**, 주류 물리 서술과 반드시 분리 기재

## [2026-10-18] schema | Engineering(공학) 도메인 추가
- SCHEMA.md: Domain에 **Engineering (공학)** 클러스터 추가 — 무선·이동통신(MIMO·OFDM·채널 모델링·STBC·SDR·MATLAB) + 전자공학(회로·신호·전파·전력전자)
- SCHEMA.md: 태그 분류에 **Engineering (공학)** 태그 12개 추가 (wireless-communications, ofdm, mimo, channel-modeling, space-time-coding, software-defined-radio, signal-processing, electronic-circuits, electromagnetic-waves, matlab-simulation, telecom-systems, electrical-engineering)
- 이유: USB(Data)에 공학 교재 3권(MIMO-OFDM 무선통신과 MATLAB, 최신이동통신시스템, 실용전자공학) ingest 준비 — 새 도메인으로 체계화

## [2026-10-18] ingest | 최신 이동통신 시스템 (latest-mobile-comm-systems)
- Source: /run/media/yutae/Data/최신이동통신시스템.pdf (239G USB, exfat) → raw/books/latest-mobile-comm-systems.pdf (local only, git-ignored)
- 원서: Harada & Prasad, *Simulation and software radio for mobile communications* (Artech House, 2002, ISBN 1-58053-044-3). 국내 번역: 차종상·이종헌·강창목·왕진철 편역, 도서출판 그린 (ISBN 89-5727-063-9)
- OCR: tesseract 5.5.3 (kor+eng, 300dpi) 509/509 pages, errors=0 (parallel xargs -P 8), → raw/books/latest-mobile-comm-systems.md (712KB, 24,876 rows)
- 장 (chapter) 구조: 서론(3-30) / 제1장 역사(3-42) / 제2장 MATLAB(36-64) / 제3장 변조 BPSK·QPSK·OQPSK·MSK(65-131) / 제4장 채널모델(131-?) / 제5장 CDMA(266-295) / 제6장 다중접속 ALOHA·CSMA(295-362) / 제7장 빔포밍(362-?) / 제8장 SDR(?-509)
- Created: entities/latest-mobile-comm-systems.md (책 엔티티)
- Created: entities/hiroshi-harada.md (원저자)
- Created: entities/ramjee-prasad.md (공동 원저자)
- Created: concepts/spread-spectrum-cdma.md
- Created: concepts/digital-modulation.md
- Created: concepts/wireless-channel-modeling.md
- Created: concepts/array-antenna-beamforming.md
- Created: concepts/software-defined-radio.md
- Created: concepts/ofdm-orthogonal-frequency-division.md
- Updated: concepts/channel-access-protocols.md (이 책에 ALOHA/CSMA 이동통신 시뮬레이션 추가, sources에 추가)
- Updated: index.md (3 entities + 6 concepts, Total pages 182→191)
- SCHEMA: 도메인/태그는 [2026-10-18] schema commit (2f53387)에 이미 등록
- OCR note: 수식·식 번호·MATLAB 토큰 깨짐 (02844&=CDMA에서, SEAALS=코드로, np-CSMA=비경합 CSMA, Splen=Send_len 등) — 원본 PDF 대조 권장

## [2026-10-18] ingest | MIMO-OFDM 무선통신과 MATLAB (mimo-ofdm-wireless-matlab)
- Source: /run/media/yutae/Data/MIMO_OFDM_무선통신.pdf (USB exfat) → raw/books/mimo-ofdm-wireless-matlab.pdf (285MB, 728p, sha256 기록, 커밋 제외)
- 저자 확정: 표지 vision으로 **조융수·김재권·양원영 공저, 홍릉과학출판사 2008** (OCR의 '조용수'는 오독) — **Harada/Prasad 원서가 아님** (첫 권과 저자·출판사 다름을 모든 페이지에 명시)
- OCR: tesseract 5.5.3 kor+eng 300dpi, 32코어 P=8 병렬 (parallel-ocr-pdf.sh v2, 위치인자 idiom) — 728/728pg, errors=0, ~5분
- Pages: entity 1 (mimo-ofdm-wireless-matlab) + author entity 3 (jo-yong-soo, kim-jae-gwon, yang-won-yeong) + concept 2 (mimo-multiple-input-multiple-output, space-time-coding) + raw wrapper (37,863줄) + sha256
- Links: index.md (entities +6, concepts +2, total 196), ofdm→mimo, channel-modeling↔mimo, harada/prasad에서 MIMO 서적 오연결 제거

## [2026-10-18] ingest | 모듈을 위한 실용 전자공학 (practical-electronics-eng)
- Source: /run/media/yutae/Data/실용전자공학.pdf (USB exfat) → raw/books/practical-electronics-eng.pdf (525MB, 1068p, sha256 기록, 커밋 제외)
- 소스 확정(권말 copyright p2): Scherz·Monk, *Practical Electronics for Inventors* 4ed (2016, McGraw-Hill ISBN 978-125958754-2) — **한문 번역본** 박진수 역, McGraw-Hill Korea+J Pub 2018-11-30 (ISBN 979-11-88621-32-3). Harada/조융수 2권과 무관
- OCR: tesseract 5.5.3 kor+eng 300dpi P=8 병렬 — 1068/1068pg, errors=0
- Pages: entity 1 (practical-electronics-eng) + author entity 2 (paul-scherz, simon-monk) + concept 8 (semiconductor-devices, sensors-electronics, analog-filter-design, timer-oscillator-circuits, power-supply-regulation, digital-logic-basics, microcontroller-arduino, fpga-hdl) + raw wrapper (74,852줄)
- Links: index.md entities+3 concepts+8 (total 207); SCHEMA Engineering 태그 12개 내로 정합

## [2026-10-18] ingest | USB 9권 배치 — 공학 3 + 프로그래밍 2 + 네트워크 4
- Source: /run/media/yutae/Data/ (USB exfat) → raw/books/*.pdf (sha256 기록, 커밋 제외). 전부 텍스트 레이어 있음 → OCR 생략, `pdftotext` 추출 (raw/*.txt + *.txt.d, 커밋 제외)
- 분류(사용자 지시): USB 2권 + Inside Windows Media → **Engineering**; XML 2권 → **Programming**; WinSock·TCP/IP 3권 → **Network**
- Books:
  1. USB 완전정복 (Jan Axelson, 신진철 역·디오이즈 감수, 에이콘 2011개정)
  2. USB 대용량 저장장치 (Jan Axelson, 성원호·최강민 역, 에이콘)
  3. Inside Windows Media (Microsoft Corporation, New Riders/Macmillan 2000, Think.Tec 역 Com&Books 2000)
  4. XML For the WWW (Elizabeth Castro, Peachpit 2001, 한국어 비앤비 2001-02)
  5. 10일 만에 배우는 XML (야마다 요시오 Yoshihiro Yamada, 쇼에이스 2001, 한국어 영진닷컴 2002)
  6. Windows Sockets Network Programming (Bob Quinn·Dave Shute, Addison-Wesley 1996, 17장)
  7. TCP/IP 완전정복 (Karanjit S. Siyan, New Riders 1997; 이도희 역, 성안당 2001-06)
  8. TCP/IP Network Programming (Murayama Yukio 무라야마 유키오, 오옴사·성안당 2005, 송봉길 역)
  9. 컴퓨터 네트워크 프로그래밍 (김화종, 강원대 정보통신연구소, 354p 7장 — 출판사/연도 원서에 표기 없음, 신뢰도 플래그)
- Pages: entity 17 (책 9 + 저자 8: jan-axelson, elizabeth-castro, yoshihiro-yamada, bob-quinn, dave-shute, karanjit-siyan, yukio-murayama, kim-hwa-jong) + concept 14 (usb-bus-architecture, usb-hid, usb-power-management, usb-mass-storage-class, streaming-media-architecture, xml-fundamentals, xslt-styling, winsock-api, socket-programming-patterns, tcp-ip, raw-sockets, java-sockets, winsock-bsd-compare, jdbc) + raw wrapper 9
- Links: index.md 207→239 (entities 88 · concepts 150 · comparisons 1); SCHEMA.md Programming/Network 도메인 태그 추가
- 저자 확인: raw front matter 1~12pg 직접 대조 (wrapper 메타데이터만 신뢰하지 않음); 추측 역자·출판사명 생략 정책 적용

## [2026-10-19] ingest | USB 4권 배치 — AI 에이전트 클러스터 (도메인: 인공자니/AI)
- Source: /run/media/yutae/Data/ (USB) → raw/books/*.pdf 4권 (sha256 기록, 커밋 제외). 전부 텍스트 레이어 확인 → OCR 생략, pdftotext -layout
- Books:
  1. 올라마·오픈소스 LLM을 활용한 AI 에이전트 개발 입문 (서영배·김병규·임재봉, 위키북스 2026-01, 365p) — 로컬 LLM 실습: 랭체인·프롬프트·RAG·랭스미스·랭그래프·MCP
  2. AI 에이전트 엔지니어링 (Michael Albada 원저 *Building Applications with AI Agents*, 강민혁 역, 한빛미디어 2026, 400p) — 설계·오케스트레이션·멀티(A2A)·보안(MAESTRO)·거버넌스
  3. 7가지 프로젝트로 배우는 LLM AI 에이전트 개발 (黄佳 원저 大模型应用实战 2024, 김진호 역, 제이펍 2025, 437p) — Assistants API·LangChain·LlamaIndex·AutoGPT·CAMEL·MetaGPT
  4. 하네스 엔지니어링 with 클로드 코드 (황민호, 한빛미디어 2026-06, 307p) — 에이전트·스킬·오케스트레이터 구성, 6단계 메타스킬, 6가지 아키텍처, CLAUDE.md 포인터
- Pages: entity 10 (책 4 + 저자 6: michael-albada, huang-jia, hwang-minho, seoyoung-bae, kimbyeonggyu, imjaebong) + concept 5 (ai-agent, rag, mcp, orchestration, agent-harness) + raw wrapper 4
- Links: index.md 239→255 (entities 99 · concepts 155 · comparisons 1); SCHEMA.md AI 도메인 서술 + 태그(rag/mcp/orchestration/agent-harness) 추가; concepts/artificial-intelligence.md에 에이전트 클러스터 섹션 연결
- 저자 확인: raw front matter 직접 대조; B2 원저 Michael Albada (강민혁 역), B3 원저 黄佳 (Posts and Telecom 2024, Media Solutions Tokyo 경유)

## [2026-10-22] ingest | 회로·전자 기초 3권 (electronics-basics, theory-of-circuits, circuits-and-systems)
- Source: /run/media/yutae/Data/ (USB exfat) → raw/books/{electronics-basics,theory-of-circuits,circuits-and-systems}.pdf (sha256 기록, 커밋 제외). 3권 전부 텍스트 레이어 확인 → OCR 생략, pdftotext -layout 추출 (raw wrapper: electronics-basics 616p, theory-of-circuits 506p, circuits-and-systems 671p)
- Books:
  1. 전자공학의 기초 — 원저 Bernard Grob『Basic Electronics』5ed, 최성재 편역, 학당, 616p. 전자현상→DC/AC 회로→자기/유도→반도체(29장)→트랜지스터 증폭(30장)→디지털(31장)→집적회로(32장) 32장 + 부록 A–H, 완전학습 문제 체제(약 2,000문항)
  2. 회로이론 — 검정연구회 편, 『전기기사시리즈』(전기·산업기사 자격시험 대비), 506p. 직류→정현파→RLC→교류전력→결합→다상(3상)→대칭좌표법→왜파→2단자/4단자망→분포정수→과도→라플라스→전달함수 17장, 기출분석·문제풀이 중심
  3. 회로 및 시스템 — 차균현(공학박사) 저, 대학 회로이론 교재, 671p. 회로개념→회로방정식→미분방정식(특성근)→라플라스(부분분수·Heaviside)→신호변환(중첩적분)→상태방정식(Cayley-Hamilton)→임피던스함수·테브난/노턴→극-영점·안정성→2단자 파라미터→정상상태·주파수응답(Bode·Nyquist)→Fourier→감도/허용오차→z-변환 20장 + 부록
- Created: entities/electronics-basics.md, entities/theory-of-circuits.md, entities/circuits-and-systems.md (책 엔티티 3)
- Created: concepts/dc-ac-circuit-analysis.md (3권 공통 회로해석 코어 — 옴·키르히호프·중첩·테브난/노턴·RLC·공진; sources 3권 전부)
- Created: concepts/laplace-transform-circuits.md (라플라스·S-평면·상태방정식·극-영점 — circuits-and-systems 주 소스 + raw/books/nilson-riedel-electric-circuits.md 소스 링크. 해당 raw 페이지는 별도 에이전트 작업 대상이라 링크만)
- Updated: concepts/digital-logic-basics.md (Related에 [[dc-ac-circuit-analysis]] 회로 맥락 링크 추가, updated 2026-10-22)
- Updated: concepts/analog-filter-design.md (Related에 [[dc-ac-circuit-analysis]]·[[laplace-transform-circuits]] 추가, updated 2026-10-22)
- Links: index.md entities+3 / concepts+2 (Total pages 256→261, Last updated 2026-10-22)
- 주의: 원 PDF 3권 모두 한자 혼용 표기 체재라 텍스트 추출 결과에도 한자 토큰이 섞여 있음 — 개념·장 구조 학습엔 무방, 수식·수치 재사용 시 원본 대조 권장. theory-of-circuits는 자격시험 문제집이라 문장 단편화 심함. confidence는 3권 모두 medium, dc-ac-circuit-analysis는 high(3수 교차 확인).
- git commit: 미실행 (부모 에이전트가 수행)

## [2026-10-22] ingest | 공학 수학·수치해법 2권 (kreyszig, numerical-recipes-in-c)
- Source: raw/books/advanced-engineering-mathematics.md (Kreyszig『Advanced Engineering Mathematics』8th ed., Wiley 1999, 1285p — pdftotext -layout 텍스트 레이어 추출, sha256 1fdca…acf6d), raw/books/numerical-recipes-in-c.md (Press·Teukolsky·Vetterling·Flannery『Numerical Recipes in C』2nd ed., Cambridge Univ. Press 1992, 1022p — 텍스트 레이어 추출, sha256 dcc34…634). PDF 원본은 로컬 참조용(git-ignored).
- Created: entities/advanced-engineering-mathematics.md (책 엔티티 — Part A–G 23장 구조, 모델링→해법→해석 철학, OCR 주의)
- Created: entities/numerical-recipes-in-c.md (책 엔티티 — 20장 구조, 알고리즘+C 코드 병기, gaussj snippet + 깨진 토큰 주의 표시)
- Created: entities/erwin-kreyszig.md (저자 — Ohio State University, 8ed 기준)
- Created: concepts/numerical-methods-science-computing.md (보간·적분·미분·고유값·푸리에 — 두 소스 모두에서 2줄씩 인용, 오차 분류 비교표)
- Created: concepts/differential-equations-engineering.md (상미분·편미분·라플라스·특수함수 — Kreyszig 중심, sources 1개)
- Cross-links: [[differential-equations-engineering]] ↔ [[numerical-methods-science-computing]] ↔ 책 2 ↔ [[erwin-kreyszig]] ↔ [[practical-electronics-eng]](관련 책) ↔ [[laplace-transform-circuits]](회로 맥락)
- Links: index.md entities +3 (books 2 + kreyszig) · concepts +2, Total pages 256 → 265 (sibling circuits-3권 entry와 병합 계수), Last updated 2026-10-22
- 주의: 두 raw 모두 텍스트 레이어 내장본(OCR 없음)이라 추출 자체는 양호하나 수식·C 코드 토큰 일부 깨짐(예 'mnt'→'int') — code snippet 인용 시 원본 PDF 대조 필요 표시. 한자(CJK)/키릴 문자 없음 확인.
- git commit: 미실행 (부모 에이전트가 수행)

## [2026-10-22] ingest | 디지털·증폭 전자공학 4권 (digital-electronics, digital-theory-experimentation, new-electronics, intro-electronics)
- Source: raw/books/{digital-electronics.md (Digital Electronics 3ed, Tokheim, McGraw-Hill Basic Skills 1990, 352p), digital-theory-experimentation.md (Morris E. Levine『Digital Theory and Experimentation Using ICs』2판 297p, 실험 20개), new-electronics.md (이수원·구기준·임영근·이영노 공저『신전자공학』학당 526p, 기술직 수험서), intro-electronics.md (국가기술자격검정시험연구회 편『전자공학입문』학당 573p, 통신공사·공무원 수험서)}. 모두 텍스트 레이어 추출.
- Created: entities/digital-electronics.md — 디지털 코어(2진 코드·게이트·부울대수 → MUX/디코더·FF/시프트/카운터 → 산술·메모리 → op-amp 매개 D/A·A/D), 직업학교 Self-Test 체제
- Created: entities/digital-theory-experimentation.md — 20개 실험: 게이트·부울대수 → FF·카운터(7493/7490)·시프트(7495/74164) → IC 타이머(74122/74121/555)·RAM → op-amp·D/A(74101/74114)·A/D(74165/74168) → CMOS/TTL 인터페이스
- Created: entities/new-electronics.md — 10장(전자현상·소자·펄스·BJT/FET 증폭·연산증폭·발진·변복조·전원·집적) 526p, 각장 3단 문제(단답→선다→비선다), 진공관↔반도체 대응
- Created: entities/intro-electronics.md — 11장(진공관·반도체소자·전원·증폭·op-amp·발진·변복조·펄스·논리·집적) 573p, 기술직 수험서
- Created: entities/morris-levine.md — Levine 2판 저자 (Staten Island CC, CUNY) — single-book author (book 1권 집중 → 임계 충족)
- Created: concepts/amplifiers-analog-circuits.md — BJT/FET/MOSFET 증폭(동특성·T/h 등가·바이어스·되먹임·전력증폭), 연산증폭기(가상 접지·미분/적분·BiFET/BiMOS·오실레이터), 발진기(LC·수정·RC·마그네트론). sources: new-electronics + intro-electronics
- Updated: concepts/digital-logic-basics.md (updated 2026-10-22; sources에 digital-electronics + digital-theory-experimentation 추가; 보충 소스 섹션 추가; Related에 [[amplifiers-analog-circuits]] 연결)
- Updated: concepts/semiconductor-devices.md (updated 2026-10-22; sources에 new-electronics + intro-electronics 추가; 보충 소스 4줄(전자공학입문 ch.2, 신전자공학 ch.1-2, Tokheim 디지털 스위칭, Levine Exp 4/17-18/SCR) 추가; Related에 [[amplifiers-analog-circuits]] 추가)
- Links: index.md entities +5 (책 4권 + morris-levine) · concepts +1 (amplifiers-analog-circuits), Total pages 265→271 (entities 110 · concepts 160 · comparisons 1), Last updated 2026-10-22
- 저자: morris-levine는 book 1권에 집중(single-book author → 임계 충족) → entity 생성. 신전자공학 4공저자(이수원·구기준·임영근·이영노)는 단발성이라 entity 미생성, 각 book entity frontmatter/본문에 이름만 기록.
- Cross-links: 4개 book entity ↔ concepts/digital-logic-basics ↔ concepts/semiconductor-devices ↔ concepts/amplifiers-analog-circuits ↔ entities/morris-levine
- 한자(CJK)/키릴 문자 확인: 새로 만든/수정한 파일 전부 grep 확인 — 한자(U+4E00-9FFF)·키릴 문자 미포함 (한국어 + 라틴 문자만).
- git commit: 미실행 (부모 에이전트가 수행)

## [2026-10-22] ingest | 회로 해석 표준 교재 1권 (electric-circuits)
- Raw: raw/books/nilson-riedel-electric-circuits.md (USB 원본 Electric_Circuits.pdf, 949p) — James W. Nilsson & Susan A. Riedel, Electric Circuits 4th ed. (Addison-Wesley, ©1992, ISBN 0-201-54987-5). pdftotext -layout 전수 추출, tesseract 재-OCR 불필요(텍스트 레이어 존재). raw SHA256: raw/books/nilson-riedel-electric-circuits.pdf.sha256.
- Created: entities/nilson-riedel-electric-circuits.md — 20장(DC 기초→R/L/C 동적 회로→정현파 정계→커플링/공진→라플라스/이전함수→푸리에→2포트) + PSpice(Design Center) 실습, 20장+946p
- Created: entities/james-w-nilsson.md — 저자 (Iowa State Univ. Emeritus) — single-book author (1권 집중)
- Links: index.md entities +2 (nilson-riedel·james-w-nilsson), Total pages 271→273 (entities 110→112 · concepts 160 · comparisons 1), Last updated 2026-10-22. laplace-transform-circuits.md의 "별도 에이전트 작업 대상" 주석 해소.
- git commit: 미실행 (부모 에이전트가 수행)

## [2026-10-25] ingest | USB 30권 배치 — 통신·전자·물리·무선공학 30권 (+ 복구 10권)
- Raw: raw/books/*.md +30 (pdftotext -layout 전수, raw total 146->176), 각 파일 sha256
- Created entities 30: stremler 3ed + sol / taub 2ed-trans + sol / digital-comm-kr / analog-digital-matlab / mobile-eng-kr / halsall 4ed / dtsf / cbe-matlab / cls-matlab / lst-3ed / sedra-3ed + sol / graphic-ii / fractal / ivcs / wavelets 4 / nr-c-2ed / hayt-5ed / halliday-2ed / pozar-sol / nilsson study-guide + sol-vol1 / leon-garcia / papoulis / oppenheim-sol
- 복구: 서브에이전트-3 공유캐시 경합으로 raw+entity 10권 삭제 -> USB PDF sha256 매칭 후 pdftotext 재추출, raw·entity 재작성 (stremler-sol·taub-sol·mobile-eng·halsall-4ed·sedra-sol·graphic-ii·hayt-5ed·halliday-2ed·nilsson x2)
- 대조: Sedra 508p PDF=원서 3판(sedra-3ed), 143p=한국역 문제풀이집(sedra-sol). Linear: 기존 2판 + 신규 3판(lst-3ed, 2단에 cross-link). Hayt=Giarrusso em-engineering과 별도. Nilsson 4ed=기존 nilson-riedel(949p) + study-guide + sol-vol1
- cross-link(서브에이전트 작성, 검증됨): sedra-3ed<->sedra-sol, lst-2ed<->lst-3ed, stremler-3ed<->sol, taub-trans<->sol, signals-oppenheim<->sol, alan-v-oppenheim->dtsf/cbe. james-w-nilsson 저자 entity에는 4ed study/sol 미링크 (book entity 상호링크로 대체)
- index.md: +30 entity 항목, Total pages 412->443 (entities 255 · concepts 186 · comparisons 1)
- git: 커밋 대기 (부모 에이전트)

## [2026-10-26] lint | 태그·분류 체계 재정비
- 진단: 허용 113개 외 283개 위반 태그 (793건, 283파일). 6개 도메인 Domain과 Tag Taxonomy 목록 불일치 발견.
- 정책: 확장 정책(정보 보존) + index 도메인 재배열 (사용자 승인).
- 파일 수정 14개: 서식 위반 태그 정규화 — `재테크`→`personal-finance`(5)·`Korea`→`korea`(3)·`IFRS`→`ifrs`(3)·`PER/PBR`→`pe/pbr`(2)·`r&d`→`innovation`(1)·`quant/trend/value investing`→하이픈화(3). 의미 없는 일반화 없음.
- SCHEMA.md `## Tag Taxonomy` 재구성: 빈도·도메인 기반으로 7개 도메인별 등록 체계 전환 (AI / Investing / Programming / Language(외국어) / Network / Engineering(공학) / Physics + Meta). 허용 태그 113→393, 코퍼스 태그 373개 **전부** SCHEMA 등록. 미등록 0. `Language` 도메인 신규 추가.
- index.md: type별 (Entities/Concepts/Comparisons) 나열을 **도메인 7개 기준** 재배열. 각 섹션에 도메인 설명 + 태그 레지스트리 + 페이지 목록. 분포: Investing 119 · Engineering 193 · Programming 49 · Language 42 · Network 17 · AI 17 · Physics 5 = **442** (index 엔트리 442건, 누락 0).
- backup: `index.md.bak-20261026` (로컬 전용, `.gitignore` `*.bak-*` 추가).
- git: 커밋·푸시 아래에서 진행.

## [2026-11-08] query | Docker/WordPress/MySQL 5단계 디버그 정리 (queries 첫 페이지)
- 질의: 『시작하는 도커와 쿠버네티스』(raw/books/start-docker-kubernetes.md) p.42 WordPress 스택 예제 실행 중 산출물 불일치(호스트 볼륨 비어 있음 등) 4회 진단 요청
- 생성: `queries/docker-wordpress-mysql-debug.md` (type: query, 5단계 실패 체인: mount permission denied / 빈 MYSQL_ROOT_PASSWORD / 심볼릭링크 `~/work`→`/work` 미공유+overlay 위장 / 데이터 디렉터리 잔존 파일 / `WORDPRESS_DB__PASSWORD` 밑줄 두 개 오타→DB Error) + 재사용 체크리스트 6항
- index.md: `## Queries · 질의정리` 섹션 신설(1페이지), Total pages 535→536, Last updated 2026-11-08
- 검증된 정상 상태: `~/work/docker`에 InnoDB 데이터 정상, WP 설치 페이지(302→Installation) 도달
- 사용자 지시: 앞으로 질의 내용도 꾸준히 wiki로 정리 (queries/ 폴더 활용)

## [2026-11-08] query | Docker 네이티브 엔진 전환 재발 체인 정리 + 부록2 (docker-wordpress-mysql-debug)
- 질의: Docker Desktop → 네이티브 docker-ce 전환 후 재발한 `docker-credential-desktop` 없음 / `invalid reference format`·`-e: command not found` / WordPress 500(`Error establishing a database connection`) 3종 진단 요청 — 솔루션 정리 후 wiki 저장 지시.
- 수정: `queries/docker-wordpress-mysql-debug.md`에 **부록2** 추가 — 체인1(`~/.docker/config.json`의 `credsStore:desktop` 잔여가 pull을 차단 → Python으로 키 제거+배업), 체인2(`\` 줄연속 뒤 공백/CR으로 명령이 파편화 — 재시도 후 정상이라 미검증), 체인3(**이미 초기화된 데이터 디렉터리는 `MYSQL_ROOT_PASSWORD`를 무시** — 밀어 넣은 새 비밀번호≠고착 비밀번호가 1045의 본질. 진단 기법: env 길이 `wc -c` / `php -r` mysqli 직접 실행 / `wp-config.php` 고착값 대조 3자료 분리).
- 재발 방지 3원칙: (1) 초기화 비밀번호 변경 = 데이터 디렉터리 **빈 것** + 재실행 (2) `WORDPRESS_DB_PASSWORD` 한개 (3) DB측·WP측 env를 같은 값으로 통일.
- 실측 성공 루트: `~/work/docker` → `docker.bak-20261108-195350`(103MB) rename, 빈 디렉터리 재초기화, 양쪽 env 길이 3 통일, `mysqli_select_db("wordpress")` OK, `http://localhost:8080/` → 302 → `WordPress › Installation`.
- 남은 조치(사용자): 3자 짧은 root 비밀번호로 WP 설치 전 더 강력한 값으로 재초기화 권장 + 백업 폴더 `sudo rm -rf docker.bak-20261108-195350` 정리 권장.
- index.md: Queries 섹션 1페이지 설명 갱신(부록2 체인 포함). Total pages 변동 없음(기존 페이지에 추가).

## [2026-11-10] query | Mattermost 채팅 "답변 지연" WebSocket 수신 단절 진단
- 질의: 자체호스트 Mattermost(브라우저)에서 보트 답변이 즉시 안 보이고 채널 전환/강제 새로고침 시에만 표시.
- 진단: 3구간 분리 — (1)게이트웨이 로그에서 수신→즉시 전송(3s) 확인 (2)앱 WS 드롭/에러 0건 + posts 테이블 DB 저장 확인으로 서버 무결 증명 (3)다른 채널(hermes-test) 대조에서 즉시 표시 → 수신측 판정.
- 원인: 브라우저(Chrome)가 유휴 탭의 WebSocket 수신(이벤트 pump)을 중단 — 채널 전환·리로드는 WS 재연결로 밀린 메시지 복귀. 프록시/터널 없음으로 중간장비 배제.
- 해결: chrome://settings/performance 메모리 절약 끄기(또는 사이트 제외) → 재발 시 시크릿 창(확장 프로그램 비활성)으로 특정. 검증: 채널 10~15분 방치 후 즉시 표시.
- 결과: 강제 새로고침 시 즉시 표시 확인으로 수신측 원인은 재현으로 확인. 페이지: queries/mattermost-ws-push-delay-diagnosis.md (새로 생성). index.md Queries 섹션 2페이지로 갱신.

## [2026-11-15] ingest | USB 프로그램/알고리즘/딥러닝 38권 일괄
- 범주: USB 드라이브(/run/media/yutae/Data)에서 신규 PDF 38권 발견(sha256으로 기존 254권과 중복 0 확인).
- 분류: 22권은 내장 텍스트 레이어 존재 → pdftotext -layout 추출(수초). 16권은 스캔본 → tesseract 5.5.3 (kor+eng, 300dpi) OCR.
  - 중간에 오탐 정정: 처음 앞 페이지만 샘플링해 35권 OCR 필요로 보고했으나, 균등 샘플로 전체 확인 결과 28권은 텍스트 레이어 존재. 불필요한 OCR 중단.
- OCR 대상: java2-heo, algorithms-basic, java-network-programming, deep-learning-timeseries, c-programming-ikeuje, java2, teach-yourself-c, c-hardware, computer-algorithms (9권) + 기존 3권(deep-learning-nvidia-guide, python-programming, algorithm-problem-solving-theory).
- 결과: 38권 전체 OK. 오류 0.
- raw/books/<slug>.md 38개 생성(본문 내장, sidecar sha256).
- entities/<slug>.md 38개 생성: 6개 서브에이전트(Python/C++/Java/알고리즘/딥러닝/임베디드) 분업. deep-learning-timeseries, stl-method 2권은 누락 발견 후 수동 작성.
- c-algorithms-intro에서 한자 '山梨' 가 글리프 드리프트로 걸림 → 로마자 표기(Asao Kasai)로 교정.
- index.md: Programming +32, AI/에이전트 +6, 총 536→574페이지.
- git: PDF는 로컬에만(raw/books/*.pdf gitignore), 텍스트만 커밋.

## [2026-11-15] ingest | USB 금융·퀀트·AI 2차 배치 44권
- 범주: USB(/run/media/yutae/Data)에서 금융·퀀트·AI·패턴인식 테마 신규 PDF 44권 발견(sha256으로 기존 290과 중복 0).
- 실패 파일 확정: 전체 페이지 전수검증으로 텍스트 레이어 0% 파일 5권 식별 — 슬기로운 퀀트투자(410p), 딥러닝 강화학습 주식투자(323p), 빅데이터분석기사 실기 한권완성(460p), RNN과 시계열처리 심화(282p), 제미나이 노트북LM(310p).
- 처리: 39권 pdftotext -layout 추출(수초) + 5권 tesseract 5.5.3 (kor+eng, 300dpi) OCR(19~54분, 5/5 OK, 한글 본문 샘플링으로 확인).
- raw/books/<slug>.md 44개 생성(본문 내장, sidecar sha256), entities/<slug>.md 44개 생성(5서브에이전트 분업 — 재무·경제 8, 파이썬금융 8, 퀀트 8, 딥러닝 9, AI·주식 11).
- 저자 확인 불가 3건 표기: financial-management-2, financial-accounting, python-financial-analysis.
- 검증: 44개 entity 전부 구조·링크·CJK 스캔 통과, index.md Investing +27 → AI +17, 총 574→618페이지.
- git: PDF는 로컬에만, 텍스트만 커밋.

## [2026-11-16] ingest | 금융 자격증·방송대 3차 배치 40권
- 범주: 금융투자교육원 표준교재(투자자산운용사 1~5, 금융투자분석사 1~4, 재무위험관리사 1~3, 파생상품투자권유자문인력, 증권투자권유·신탁투자권유), 이패스코리아 epass 문제집 5, 세종 자격 3, KMOU 방송대 10(마케팅·경영·재무·경제·소비자·서양문화), 경제·회계 문제집 4, 메갈 모의시험 2, principles-of-wealth 등 40권. (raw OCR 텍스트는 이미 11-15 자정 배치에서 완료)
- entities/<slug>.md 40개 생성: 6서브에이전트 분업(자격증·문제집 7, 회계·부의원칙 5 완료 확인) + 승인대기 루프로 미작성이던 18개(자산운용사 5, 투자분석사 7, 위험관리사 6)는 부모 세션에서 직접 작성.
- 검증: 40개 entity 구조·wikilink 해상도 통과. 한자 글리프 드리프트 1건(analysis+和) 교정.
- index.md: Investing +39(147→186), Literature +1(9→10, kmou-modern-western-culture), 총 618→657페이지.
- git: 텍스트만 커밋(PDF는 gitignore).

## [2026-12-05] query | Wiki 검색 방식 vs FAISS/Chroma/Pinecone
- 사용자 질의: wiki 의미 검색 DB가 FAISS·Chroma·Pinecone과 다른 이유.
- 확인: wiki에는 벡터 DB/임베딩 인덱스 없음(faiss/chroma/sqlite/bin 파일 0건).
  검색 = index.md 카탈로그 + search_files(ripgrep) + LLM 의미 판단 (LLM Wiki 패턴).
- 정리: queries/wiki-search-vs-vector-db.md 생성. FAISS=라이브러리(엔진), Chroma=오픈소스 DB(자가 유지보수 차), Pinecone=매니지드 SaaS(택시).
  wiki 방식은 추적 가능성·합성 지식·영역 제한 필터에서 유리, 규모·어휘 격차·fuzzy 질의에서 열위.
- index.md: Queries 2→3, 총 658→659, Last updated 2026-12-05.

[2026-12-05] build | hybrid 검색 인덱스 (FTS5 bigram + 의미검색 qwen3-embedding + RRF) — search/build_index.py·query.py, 개념 문서 concepts/hybrid-search-index.md

[2026-12-05] fix | hybrid 검색: query.py unpack 버그 수정 (fts/semantic 단독 모드) + 영문 색인 검증 (dividend yield, RAG, 한영 혼용)

[2026-12-05] build | hybrid 검색 임베딩 모델 qwen3-embedding:0.6b → 8b (4096차원) 전환, 재색인 2372 청크/62초, 기본 모델 고정 + 문서 갱신

[2026-12-05] build | hybrid 검색 GPU/CPU 분리: 색인=GPU 8b(62s/2374청크), 질의=CPU 8b(150ms, VRAM 9GB → LLM KV cache), GPU/CPU cos>=0.998 검증

[2026-12-07] ingest | entities/matlab-functions-reference.md 신규 — MathWorks 공식 참조 목록(R2026a 한국어) 전체 추출: 고유 함수 2,951개 알파벳순 + 한줄 설명 + 문서 링크. web_extract로 referencelist.html 텍스트 추출(headless는 Akamai 봇 차단)

[2026-12-15] query | queries/hermes-light-theme-switch.md 신규 — Hermes 라이트 테마 Q&A: 내장 라이트 테마(daylight·warm-lightmode) 비교 후 display.skin=daylight 적용, hermes skin/config 명령 요약, 배경색 미강제 pitfall, daylight-custom banner_dim #FFFFFF→#475569 수정

[2026-12-15] fix | queries/hermes-light-theme-switch.md 후속 갱신 — 내장 daylight의 배경 미강제로 "배경 변화 없음" 재보고 확인, hermes skin set background "#F8FAFC"로 daylight-custom 전환·라이트 배경 강제 적용, 31개 색상 키 라이트 모드 감사 통과

[2026-12-15] query | queries/hermes-light-theme-switch.md 전 표면 적용 섹션 추가 — 스킨 1개로 CLI/TUI/데스크톱 전 표면 테마링 확인: TUI 메뉴는 theme.color.*에서 읽음(하드코딩 없음), skin.changed 라이브 브로드캐스트, 데스크톱 backend-sync 자동 동기화, 웹앱 비활성

[2026-12-15] query | queries/hermes-light-theme-switch.md 웹앱 활성화 섹션 추가 — webapp.enabled=true·포트 9120 확인, hermes webapp --build-only로 dist-webapp 빌드 성공, 게이트웨이가 웹앱 활성화 전에 기동되어 systemd-run --user --on-active=60 지연 재시작 예약(세션 호스트 게이트웨이 즉석 재시작 방지), loopback 바인드라 sign-in 면제

[2026-12-15] update | concepts/hermes-llm-config.md — Reasoning effort 섹션 추가: agent.reasoning_effort high→medium 변경(토큰 소모 절감), 우선순위(세션 pin > 모델별 override > 전역), 플랫폼 세션 턴별 fresh 로드, thinking 토큰 집계 실측(~31K), CLI unrecognized-key 경고 오탐 pitfall

[2026-12-15] query | queries/mattermost-bot-retirement.md — Mattermost dev-bot·english-bot 봇 삭제 운영: 게이트웨이 프로파일 선행 이동(멀티플렉스 unserved 감지) → DB soft-delete(bots/users/sessions/channelmembers/teammembers/useraccesstokens) → DM 채널 아카이브 → 앱 재시작 검증(봇 목록 6→4), hermes·book-bot 대체

[2026-12-15] source | raw/mattermost/dev-bot-posts.md, raw/mattermost/english-bot-posts.md — 은퇴한 dev-bot·english-bot 봇 게시글 원문 아카이브(1,650+415건, 삭제 전 DB posts 테이블에서 추출, 채널·월별 시간순). queries/mattermost-bot-retirement.md에 아카이브 섹션 추가, index.md 페이지 카운트 교정(Literature 10, Queries 51)

[2026-12-15] query | queries/hermes-compression-blocked-ineffective.md — "compression blocked (ineffective)" 경고 진단: threshold_tokens 55000 절대값 트리거 + anti-thrash breaker(ineffective strike 2회) 차단, 300초 프로브 회복(20:05:07 KST), 해결 /new·/compress. state.db·config.yaml·소스 3중 근거

[2026-12-15] query | queries/hermes-compression-blocked-ineffective.md 후속 — 왜 ~140K가 아니라 55K에서 트리거인가: compression.threshold_tokens 55000 절대 cap(11/18 백업부터 존재, 기본값 256,000) = min(ratio, cap) 구조. 비율 기준은 ~183K(0.7)/~197K(512K 미만 0.75 플로어)/~147K(출력예약 차감 시). Fix: hermes config set compression.threshold_tokens 256000 또는 null

[2026-12-15] query | queries/hermes-compression-blocked-ineffective.md fix 적용 — compression.threshold_tokens 55000 -> 256000 (hermes config set, 사용자 승인). effective 트리거 = min(비율 ~147-197K, 256K)로 상향

[2026-12-17] ingest | raw/code/* 13 슬러그 — /Down/교재자료 예제 코드 수집: 위키 raw/books 330여 권과 폴더명을 대조해 일치 13권(ARM 임베디드 리눅스·이형배 Java2·Teach Yourself C·아날로그/디지털 통신이론 MATLAB·UML Rational Rose·C++17·MATLAB 입문과 활용·QT5 가이드·DSP First CD-ROM·도커쿠버네티스 실전입문 ch7·이것이 코딩테스트다 공식 저장소·사물인터넷 리눅스 프로그래밍·AI 신경망 MATLAB)의 예제 코드를 raw/code/<slug>/에 선별 복사(5102개 파일, 코드/텍스트 확장자·1MB 이하만). entities 13페이지에 예제 코드 섹션 추가. 미대조 폴더(마이크로소프트웨어 기획기사 보관함·html5·Excel 매크로 2종·MFCBible·VC++6 완벽가이드·MultiSoundPro·안드로이드 계열 4종·pandas 강의자료 등 20개)는 위키에 해당 없어 제외

[2026-12-17] ingest | /Down/교재자료 제외 20폴더 → 책·컨텐츠 20건 추가: 코드 12폴더 rsync 선별복사 → raw/code/(VC6완벽가이드 3,215·MFCBible 1,505·안드로이드 3종 2,064·Excel VBA 2종 49·코딩테스트 DSA C++ 114·파이썬 실전 148·판다스 강의 156·MultiSoundPro 229 등, 총 ~7,300파일 27MB) + PDF 8종 pdftotext 추출 → raw/books/(iWork'09 가이드 4종·RFDH RF기초 36p·Matlab교재 121p·Sheppard 금융노트 131p·판다스 강의자료 192p) + 구조기록만 5건(마이크로소프트웨어 잡지 아카이브 PDF 3,294건·html5 교육 묶음(영문 원서 22권 포함)·PPT 자산·Presentation 300선·Photoshop course 자산) = entities 20페이지 신규(Programming 17·Engineering 3), index 667→687


[2026-12-17] ingest | 마이크로소프트웨어 매거진 아카이브 전량 추출 — /Down/교재자료/마이크로소프트웨어_기획기사 기사 3,293건 PDF(1997~2002, 71개 월호) 내장 텍스트 레이어 pdftotext 전량 추출 → raw/magazine/<YYYY-MM>.md 월호별 래퍼 71건(합계 13,443쪽·약 5,000만 자·95MB). 래퍼별 frontmatter(sha256·기사 수·쪽수) + 기사 목록 테이블 + 전문, 기사 ARTICLE 마커·페이지 PAGE 마커 보존. entities/microsoft-software-magazine-archive 추출완료로 갱신, 건수 정정 3,294→3,293, index 설명행 교정
[2026-12-17] ingest | html5 묶음 영문 원서 23권 개별 인제스트 — /Down/교재자료/html5/교재_pdf PDF 23권(11,643쪽) 내장 텍스트 레이어 pdftotext 전량 추출 → raw/books/<slug>.md 래퍼 23건(약 26MB·532,435줄). 메타데이터(저자·출판사·판수·ISBN) 전권 원문 대조 확정(Apress AFTER-index 특성으로 full-text grep), entities 23페이지 생성 + 클러스터 concepts 5종(html5-css3-web-development·web-graphics-canvas-webgl·javascript-language·mobile-web-development·c-cpp-programming), SCHEMA·index 태그 registry 110→121(웹/C 9 + pattern·reference), index Programming +28행·Total 687→715, html5-training-bundle ingest 완료 갱신
[2026-12-17] query | queries/hermes-webapp-ui-signin.md — "hermes dashboard를 webapp기반으로 전환" 요청: webapp.enabled:true 확인(:9120 loopback, 게이트웨이 서빙), one-use 링크 sign-in 검증(티켓 43자 base64url·60초 TTL·window-session 교환), UI 스크린샷 전달. Pitfall: /webapp/launch same-document navigation으로 스크립트 미재실행(about:blank 경유 reload 필요), 초반 48자 hex 티켓 출력→재발급 시 정상. dashboard :9119·gate 백엔드는 미변경
[2026-12-17] query | queries/hermes-webapp-ui-signin.md 원거리 접속 전환 추가 — gate BACKENDS hermes 9119→9120 전환(백업 gate.py.bak-20261217-webapp-switch, 게이트 재시작 검증), webapp.host 0.0.0.0 바인드+비밀번호 gate(scheduled detached: hermes webapp --host 0.0.0.0, 게이트웨이 재시작 포함). 대시보드 :9119는 미변경 유지

[2026-12-17] query | queries/hermes-light-theme-switch.md 후속 — "hermes webapp skin은 흰색만 있나요?" Q&A: hermes skin list 실측(내장 9종 — 다크/컬러 default·poseidon·slate·ares·charizard·mono·sisyphus, 라이트 daylight·warm-lightmode), 활성 daylight-custom이라 웹앱이 흰색으로 보인 것. 사용자 선택 → display.skin poseidon 복귀 적용, hermes config get으로 확인. 웹앱 포함 전 표면 ~1초 내 재페인팅

[2026-12-17] query | queries/hermes-light-theme-switch.md 후속 2 — 전체 스킨 메뉴 재표시 후 사용자 선택 slate 적용(hermes config set display.skin slate, hermes config get 확인). 최종 활성 slate(쿨블루), 웹앱 포함 전 표면 ~1초 내 재페인팅

[2026-12-17] query | queries/hermes-light-theme-switch.md 후속 3 — 사용자 요청으로 display.skin poseidon 최종 복귀(slate 경유 3연속 전환, hermes config get 확인). 최종 활성 poseidon(딥블루)

[2026-12-17] query | queries/hermes-light-theme-switch.md 후속 4 — 사용자 요청으로 display.skin default 적용(같은 세션 4연속 전환). 최종 활성 default(골드 클래식), hermes config get 확인

[2026-12-17] query | concepts/hermes-google-integration-status.md 신규 — "hermes는 google mail/drive 연동되어 있나?" Q&A 실측: 호스티드 커넥터(gmail·drive·calendar·docs·sheets·tasks·slides) enabled지만 전부 connected=false, 로컬 google_token.json은 invalid_grant로 사멸(TOKEN_REVOKED), 클라이언트 시크릿 잔존으로 재인증만 필요, pm 게이트 우회 검증 절차 기록

[2026-12-17] query | concepts/hermes-google-integration-status.md 갱신 — Google 재연동 완료: 게이트 우화로 --auth-url/--auth-code 실행, 토큰 재발급(invalid_grant→신규), --check/--check-live 통과, Gmail labels·Drive search 실데이터 확인. 호스티드 커넥터는 여전히 미연동(로컬 스킬 경로로 동작)

[2026-12-17] query | concepts/gmail-ad-spam-cleanup.md 신규 + gmail-organization 스킬 Pattern 2 보강 — Gmail 광고·스팸 정리: 1차 프로모션25+스팸30=55건, 2차 '업데이트' 분류 은닉 광고 30건(우버 할인16·인프런 14) 검출·삭제, 수신함 320→265. 교훈: category:promotions 전용 스캔은 CATEGORY_UPDATES로 분류된 상업 프로모를 놓침 → 도메인+제목 키워드 재스캔 필수

[2026-12-17] query | concepts/stock-invest-mail-digest.md 신규 — 주식·투자 메일 폴더(Label_6)+데일리 요약 cron(매일 08:30, 채팅 전달) 설정. helper 스크립트 제목 필터로 과매치 방지(본문 키워드 오수집·증권 회사명 오매치 해결), dry-run/end-to-end 검증 완료

[2026-12-17] query | entities/presentation-300-assets.md 보강 — PowerPoint 템플릿 미리보기 Q&A: /Down/교재자료 실자산에서 bgTemplate 2종 + startData/diagramData .ppt 2종 렌더링 제시. snap LibreOffice hidden-path 로딩 실패 회피법 기록

[2026-12-17] query | entities/powerpoint-asset-collection.md 보강 — 전체 template 수량 실측 Q&A: zip 4개 + presentation_300선 합계 .pot 917 + .ppt 863 = 1,780개(전체 파일 7,116: zip 6,459 + 300선 657). zip별 확장자 분포 표 기록

[2026-12-17] query | entities/powerpoint-asset-collection.md 보강 — 임원 보고 개발 현황용 Blue 계열 템플릿 제안 Q&A: 후보 .pot 8종 렌더링+PIL blue score 랭킹 → BabyBlue(본문)·SmoothBlu(표지)·SFUSI_Blue(테크 표지) 제안, deepsea/bluebar/deadline 탈락 근거 기록

[2026-12-17] query | entities/presentation-300-assets.md 보강 — presentation_300선 blue 배경 추가 검색 Q&A: 이미지 507장 전수 PIL blue score 랭킹, 상위 5종 vision 검증 → template08_1·17_1(본문), 24_1·50_1(표지) 제안. colorCode200(색 견본) 제외 근거 기록
[2026-12-17] ops | Mattermost 최신버전 재확인(추가 요청): 실행 12.2.1 == Hub latest 태그(digest 일치), 12.3/12.2.2 부재 → 업그레이드 불필요. concepts/mattermost-server-upgrade-12-2.md 재확인 섹션 추가. queries/hermes-webapp-ui-signin.md 검증상태 완료로 갱신(0.0.0.0:9120 바인드, /login gate, LAN 접근 OK)
[2026-12-17] ops | Hermes 1.0.6 업데이트 확인: 오늘 13:02 적용 완료 상태(reflog checkout bfc3c81caa=v1.0.6 태그, 게이트웨이 13:02:28 재시작, dist 13:02/13:03 재빌드) — 재검증으로 확인. 레거시 대시보드 비활성화(disable --now hermes-dashboard.service, :9119 freed). queries/hermes-webapp-ui-signin.md 섹션 추가
[2026-12-17] query | queries/hermes-webapp-ui-signin.md 웹앱 sign-in id/pass 설정 방법 추가 — 현재 자격증명(yutae+scrypt hash, 조회 불가), hermes webapp password 절차(hidden prompt, --username), 게이트웨이 재시작 적용, 채팅 전달 금지 보안 원칙
[2026-12-18] query | 한방에 끝내는 영어 Unit 2 드릴 시작 — concepts/ending-english-in-one-shot-drill.md 신규 생성: Unit 2 (FDR 노변정담 2, 1939-09-03 유럽 전쟁, p92) phase 1 제시 'Tonight my single duty is to speak to the whole of America.' + 소리분석/단어 포인트. index.md Language 섹션에 드릴 로그 행 추가
[2026-12-19] ops | 일일 정리: 12-18 Unit 2 드릴 Q&A 기록 검증·보완 — concepts/ending-english-in-one-shot-drill.md 진행 표 'phase 1 제시'→'phase 1~3 제시, phase 3 메뉴 대기(재개 지점 phase 4)' 갱신, 세션 종료 시점 노트 추가. 1차 기록은 세션 실시간 커밋(d6bc99e·97d78dc·04d6d80)

[2026-12-19] query | concepts/stock-invest-mail-digest.md 상태 갱신 — 데일리 요약 cron 첫 2회 정상 실행 (12-17·12-18 종가분 요약 채팅 전달), 폴더 34건 확인
[2026-12-19] ops | concepts/pdf-viewer-app.md 신규 — 게이트웨이 Application 메뉴 PDF Viewer 앱 기록: 로컬 PDF(raw/books 376건)+Google Drive PDF(738건) 뷰어, 포트 8766(127.0.0.1 loopback), systemd pdfviewer.service, gate.py BACKENDS 등록(관리자 전용). index.md Programming 카운트 재검증 172(표 125→172, Total 736)
[2026-12-19] ops | concepts/pdf-viewer-app.md UI 개편 기록 — 상시 사이드바 리스트 → 대화상자 선택(탭 로컬/Drive/최근+검색, 랜딩 패널: 파일 열기·내 기기에서 열기·최근 연 파일 localStorage), stopPoll 누락 수정 + 저viewport 대화상자 푸터 오버플로(min-height:0) 수정. 브라우저 플로우 전체 검증 통과(로컬/Drive 열기·최근·Esc)
[2026-12-19] ops | concepts/pdf-viewer-app.md 2차 개편 — Windows '열기' 대화상자형 폴더 탐색 UI: /api/fs 신설(조상 경로 체인·폴더+.pdf만 목록), 장소 사이드바(홈/북마크/내기기/Drive/최근), 파일 이름·형식(PDF 필터)·열기/취소 행. 서비스 경계를 fs_roots(/work)로 확장(local_roots는 북마크 역할). server.py가 pathlib 재구성본으로 변경된 상태(externally updated)라 그 스타일에 맞춰 이식. 브라우저 플로우 전체 검증 통과
[2026-12-19] ops | concepts/pdf-viewer-app.md 3차 개편 — Drive 모드를 평탄 목록에서 내 드라이브 폴더 트리 탐색으로 전환(/api/drive/browse 신설: 한 폴더의 하위 폴더+PDF, 폴더별 캐시, 브레드크럼·↑·홈·현재폴더 검색), 문서 화면 뒤로가기 추가(`← 처음` 버튼+헤더 타이틀 클릭→랜딩). 버그 수정: 실제 루트 폴더 ID의 'My Drive' 중복 단계(정규화), 동시 요청 중 SEGV(core-dump) 1회 → Drive 메타데이터 호출 RLock 직렬화. 브라우저 검증 통과
[2026-12-19] ops | concepts/pdf-viewer-app.md 뒤로가기 재보고 조사 — 서빙 HTML 검증+CDP 실파일 업로드 플로우 테스트 통과(← 처음/타이틀/Esc→랜딩), 구버전 탭 잔류 추정 보강: 헤더 버전 태그 v3·12-19, ← 처음 accent 강조, Esc 문서뷰→랜딩 복귀
[2026-12-19] ops | concepts/pdf-viewer-app.md Drive 커버리지 검증 — 738 PDF가 51개 부모 폴더에 분포, 49/51 루트 도달 가능(도달 불가 7건: 고아 폴더 체인 2곳 3건+부모 없는 파일 4건) → '모든 PDF' 평탄 장소 폴백 추가(기본은 트리 탐색 유지) — 738행/고아 검색 노출/열기+복귀 검증 통과
[2026-12-21] query | queries/gate-access-7day-report.md 신규 — 최근 7일(12-14~12-21) 계정별 접속현황 보고: 게이트(yutae admin 로그인12·오픈42·터미널1, guest youngho.kim 로그인2, 익명 redirect4, fail 0) + 허메스 sign-in(yutae success7·fail7 오입력패턴·ws ticket28). dashboard-auth.log UTC 유의, 게이트 open-ok 백엔드 미기록 한계 기록
[2026-12-21] query | 한방에 끝내는 영어 Unit 2 드릴 재개(12-21 16:00 KST) — phase 4~5 제시 log: concepts/ending-english-in-one-shot-drill.md '### 2026-12-21' 섹션 신규, phase 4/5 항목 날짜별 재배치, 진행상태 표·패턴 노트·frontmatter updated 갱신 (일일 정리 12-22 00:00 KST 실행)
[2026-12-23] query | entities/samsung-electronics-dividend-2026.md 신규 — 삼성전자 2026년 배당금 내역 웹 조사: 2026 지급분 566(4/17 기말)·372(5/29 1Q)·374(8/28 2Q)·4,601(11/27 3Q) = 합계 5,913원/주, 3분기 총액 약 30조원(IR), 2026 기말배당 미확정(권리기준일 12/31, 제58기 주주총회 결의), 5개 소스 교차 검증

[2026-12-23] query | queries/invest-bot-creation.md 신규 — "경제, 투자 관련한 내역을 정리하기 위해 invest-bot 생성" 운영: Mattermost 봇 계정(mmctl user create → convert --bot → token generate → team add personal)+Hermes 프로파일(--clone)+.env 3키 주입+SOUL 역할, auto-reconcile 접속 검증(봇 목록 4→5, users/me is_bot=True), 토큰 명령 치환 스크러빙 pitfall 기록
[2026-12-23] query | entities/samsung-electronics-dividend-2026.md 확장 — 2026 기말배당 컨센서스(FnGuide 4,751원·대신 6,270원·NH 연간 10,878원) + 2027년 전망 섹션 신규: KB증권 배당성향 25% 가정 수익률 10%, 하나 목표가 40만원, 잔여 55~75조원 2027-01 이사회 확정 예정, 현대차·미래에셋 수익률 구간 추정. 제목을 '2026년 실 지급과 2027년 전망'으로 확장, sources 5건 추가
[2026-12-23] query | concepts/host-workstation-power-config.md 신규 — 호스트 전력 설정 실측 Q&A: GPU 480W 캡(기본 600W, min400/max600), CPU powercap 비활성(OS 전력캡 없음), Ryzen 9 9950X3D + RTX 5090, PSU 정격 SW 판별 불가
[2026-12-23] query | concepts/host-workstation-power-config.md 확장 — BIOS 확인 가능 여부 후속 Q&A: PSU 정격은 BIOS로도 불가(컨슈머 PSU 무통신, IPMI 없음, dmidecode root 필요), CPU PPT는 MSI Click BIOS OC/PBO에서 확인(9950X3D TDP 170W/PPT 230W 공식), GPU 480W는 드라이버 설정(BI 아님)
[2026-12-23] query | concepts/host-workstation-power-config.md 확장 — 사용자 제공 전체 사양 견적 기록(총 3,306,500원, 이산 GPU 제외): PSU=마이크로닉스 WIZMAX G-1650W(정격 1650W/80PLUS 골드/ATX3.1/12V-2x6 2개, 웹 검증)로 이전 'PSU 정격 미판별' 항목 해소, 전력 버짓 최악 CPU230+GPU480+기타100=약810W(PSU의 49%), 12V 약59A<137.5A
[2026-12-23] query | concepts/cpu-llm-inference-benchmark.md 신규 — 'CPU 9950X3D로 간단한 LLM 올릴 수 있나' 실측: qwen3:4b(4K ctx) CPU 전용 18.3 tok/s·prefill 279 vs GPU 85.2 tok/s(4.6배), CPU sweet spot 8B 이하(대역폭 병목 DDR5-5600 89.6GB/s), 함정: ollama 기본 num_ctx=131072 → KV 폭증(RAM 22GB·GPU CUDA 19.3GB OOM) + num_ctx 지정 해결, 배치 sticky(ollama stop/ps PROCESSOR 확인), RAM 실측 59.4GiB vs 견적서 32GB 불일치 기록
[2026-12-23] query | concepts/cpu-llm-inference-benchmark.md·host-workstation-power-config.md 확장 — RAM 업그레이드 확인 반영: 견적서 32GB → 실장 64GB(MemTotal 59.4 GiB) 불일치 해소, basalt 구동 시 가용 약 23GB → CPU 전용 comfort 한도 14B Q4 이하·32B Q4 빠듯함 보강
[2026-12-23] query | concepts/host-llm-usage-strategy.md 신규 — '이 시스템 LLM 최적 사용법' 3계층 전략: basalt(Qwen4-35B-A3B MoE decode ~925 tok/s) 대화형·긴문서 / ollama 소형 GPU 버스트(qwen3:8b 5.6GB·40 tok/s 여유 VRAM 8.2GB에 실측 검증, qwen3:4b 85 tok/s) / CPU 전용 일괄(4B 18 tok/s, 14B Q4 약 10GB), 양자화 NVFP4/Q4_K_M, num_ctx 4096~8192 규칙, 임베딩 8.7GB VRAM 충돌·basalt KV elastic 주의, compose-time 외부문자 유출(CJK 3·키릴 1·라틴 분음부호/언더스코어 조각) 자체 점검으로 차단
[2026-12-23] query | concepts/host-llm-usage-strategy.md 확장 — '대량 배경 작업' 정의·예시 후속 Q&A: 지연 무관 처리량 지향 작업(위키 ingest 후처리 407권·임베딩 재인덱싱 733페이지·cron 주식 리포트 07:30 실예·문서 추출·학습 콘텐츠·평가 런)의 CPU 계층 배치 근거 + 판단 기준(사용자 대기 여부)
[2026-12-23] query | concepts/host-llm-usage-strategy.md 확장 — 3계층 라우팅 자동 여부 후속 Q&A: 자동 라우팅 부재 검증(Hermes 단일 모델 qwen4·라우터 프록시 없음·ollama 라우팅 기능 없음) → 에이전트 가이드라인형 라우팅(대화=basalt·하위작업=ollama 명시 호출·배경=cron 고정), 완전 자동은 검색 임베딩뿐, 자동화 선택지(delegation 핀·LiteLLM 프록시) 기록
[2026-12-23] query | queries/ssh-key-enrollment-rtx5090.md 신규 — 192.168.0.25 공개키 등록 실패 진단: 호스트 key-only(passwordauth no)라 ssh-copy-id 불가, auth.log preauth 실패 확인, 현재 키 3개(my-tablet/RTX4070Ti x2), 등록 방법 제시
[2026-12-23] query | ssh-key-enrollment-rtx5090.md 등록 완료 기록 추가 — Promax(.25) 공개키(ED25519, 지문 j8p4tbXv...) 방법 A로 authorized_keys에 append(3→4줄, 600 유지, 백업 bak-20261223-232247), 최종 테스트는 클라이언트 측 ssh yutae@192.168.0.3
[2026-12-24] query | queries/login-history-7day-1224.md 신규 — 최근 1주일 로그인 내역(SSH+게이트+허메스 sign-in 통합): Promax(.25) SSH publickey 성공 19회로 키 등록 검증, 게이트 login-ok 10건(42.18.198.124 신규 대역은 본인 확인 요청), 허메스 실패 7건은 본인 오입력 패턴
[2026-12-25] ops | 일일 정리: 12-24 Unit 2 드릴 Q&A 기록 — concepts/ending-english-in-one-shot-drill.md '### 2026-12-24' 섹션 신규(phase 6~10 항목 날짜별 재배치, 실시간 커밋 55399fb·b3e69eb·b206bd2·4a30fbd·18b78b3), 진행상태 표(phase 6~10 제시·phase 10 메뉴 대기)·재개 패턴 노트·frontmatter updated(12-24)·index.md 행 갱신
