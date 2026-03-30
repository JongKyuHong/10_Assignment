```
Plugins/MyNBCLog/
Assignment10/
├── Plugins/
│       └── Source/                     # 플러그인 소스 코드
│           └── MyNBCLog/
│               ├── MyNBCLog.Build.cs  # 플러그인 빌드 설정
│               ├── Private/            # 프라이빗 소스 파일들
│               │   └── MyNBCLog.cpp   # 플러그인 모듈 구현
│               └── Public/             # 퍼블릭 헤더 파일들
│                   └── MyNBCLog.h     # 플러그인 모듈 인터페이스
├── Source/                             # 소스 코드 디렉토리
│   ├── Assignment10/                   # 메인 게임 모듈
│   └── MySpartaLog/                    # 사용자 정의 모듈
│       ├── MySpartaLog.Build.cs        # 모듈 빌드 설정
│       ├── Private/                    # 프라이빗 소스 파일들
│       │   ├── MySpartaLogModule.cpp   # 모듈 구현
│       │   └── TestActor.cpp           # 테스트 액터 구현
│       └── Public/                     # 퍼블릭 헤더 파일들
│           ├── MySpartaLogModule.h     # 모듈 인터페이스
│           └── TestActor.h             # 테스트 액터 헤더
```

- 플러그인에서 로그 찍기
  ![](Image/1.png)

- 모듈에서 로그 찍기
  ![](Image/2.png)

- 실제로 실행해보면서 잘나오나 확인
  ![](Image/3.png)

- Plugins/[플러그인명]/Content/ 아래로 에셋 마이그레이션
  ![](Image/4.png)

- 에디터 콘텐츠 브라우저에서 Show Plugin Content 체크
  ![](Image/5.png)

- 실제로 적용되는지 확인
  ![](Image/6.png)
