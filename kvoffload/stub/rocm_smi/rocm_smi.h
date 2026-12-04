// CPU 전용 UMBP 빌드(2026-12-03, kv-offload): MoRI 헤더(application/topology/gpu.hpp)가 쓰는 rocm_smi 기호 네 개만 둔다.
// 구현은 필요 없다 — 그 헤더를 쓰는 라이브러리(mori_io·mori_application)는 wheel의 빌드본에 링크한다.
#pragma once
typedef enum { RSMI_STATUS_SUCCESS = 0 } rsmi_status_t;
typedef enum {
  RSMI_IOLINK_TYPE_UNDEFINED = 0,
  RSMI_IOLINK_TYPE_PCIEXPRESS = 1,
  RSMI_IOLINK_TYPE_XGMI = 2,
  RSMI_IOLINK_TYPE_NUMIOLINKTYPES,
  RSMI_IOLINK_TYPE_SIZE = 0xFFFFFFFF
} RSMI_IO_LINK_TYPE;
rsmi_status_t rsmi_status_string(rsmi_status_t status, const char** status_string);
