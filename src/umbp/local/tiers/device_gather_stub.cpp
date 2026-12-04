// CPU 전용 빌드(2026-12-03, kv-offload): device_gather.hip(GPU 메모리 gather 커널) 대신 쓰는 스텁.
// 이 연구는 GPU가 없어 HBM 경로를 부르지 않는다. 부르면 '지원 안 함'(false)을 돌려준다.
#include "umbp/common/device_gather.h"

namespace mori::umbp {
bool LaunchDeviceGather(const DeviceGatherFragment*, size_t, int, hipStream_t) { return false; }
bool PrewarmDeviceGather(int, hipStream_t, size_t) { return false; }
bool DeviceGatherEnabled() { return false; }
uint64_t DeviceGatherLaunchCount() { return 0; }
}  // namespace mori::umbp
