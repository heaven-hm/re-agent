/*
 * Project I.G.I. (2000) - decompiled function 004E7180
 *
 * Name      : Sound_PlayName
 * Module    : sound
 * Signature : uint32_t Sound_PlayName(uint32_t name, uint32_t flags, uint32_t * params)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_PlayName(uint32_t name, uint32_t flags, uint32_t * params)
{
  rt_native_method_enter(0x004E7180u, "Sound_PlayName", 3u, (uint64_t)(uint32_t)(name), (uint64_t)(uint32_t)(flags), (uint64_t)(uint32_t)igi_guest_addr((const void *)(params)));
  uint32_t hBucket;
  uint32_t hName;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * localVar_58;
  localVar_58 = (uint32_t *)igi_ptr(scratch_alloc(88u, 4u));


  if (globalData_00a5e60a == '\0') {
    hBucket = Sound_HashBucket(((char *)igi_ptr((uintptr_t)((name)))));
    hName = Sound_HashName(((void *)igi_ptr((uintptr_t)(name))));
    if (params == (uint32_t *)0x0) {
      SoundParams_Init(((SoundParams *)igi_ptr((uintptr_t)((localVar_58)))));
    }
    else {
      uintPtr4 = localVar_58;
      for (intValue3 = 8; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr4 = *params;
        params = params + 1;
        uintPtr4 = igi_ptr((uintptr_t)(uintPtr4 + 1));
      }
    }
    intValue3 = globalData_00a5e5f8;
    globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
    SoundInst_Request((int)(intValue3), (int)(hBucket), (int)(hName), (uint32_t)(flags | 1), ((const SoundParams *)igi_ptr((uintptr_t)((localVar_58)))));
  }
  return 1;
}
