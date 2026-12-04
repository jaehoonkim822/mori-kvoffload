# kv-offload CPU 전용 빌드 (브랜치 kvoffload/cpu-build)

GPU 없이 UMBP standalone 서버·pybind를 빌드한다(KV 오프로딩 연구의 가짜 GPU 엔진 실험용).
- `src/umbp/local/tiers/device_gather_stub.cpp`: HIP device gather 커널 자리의 CPU 스텁
- `kvoffload/stub/`: 빌드에 필요한 ROCm 헤더 스텁(rocm_smi)
- 최상위 CMake에서 CUDA 언어·CUDAToolkit 요구를 뺐다
- 서버 경로에 묶인 설정(pip ROCm `rocm-sdk-core`로 hip::host 만들기, wheel 빌드본 mori_io 연결, rpath)은
  연구 저장소의 `setup/build_mori_umbp.sh`가 CMake 구성 때 변수로 넣는다
- BatchRemove RPC는 이 브랜치의 바탕인 `kvoffload/batch-remove`에 있다. 원본은 `vanilla`(ROCm/mori 20455c2f)
