/*
 * Project I.G.I. (2000) - decompiled function 004F8140
 *
 * Name      : RainDynCubeObj_GetHits
 * Module    : fx
 * Signature : void RainDynCubeObj_GetHits(void ** dataPtr, int * intPtr, int * intPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainDynCubeObj_GetHits(void ** dataPtr, int * intPtr, int * intPtr2)
{
  rt_native_method_enter(0x004F8140u, "RainDynCubeObj_GetHits", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2))))));
  int32_t hits = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t counts = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  int32_t * num = (int32_t *)igi_ptr((uintptr_t)(intPtr2));
  int32_t intValue1;
  int32_t * ptrVal2;

  *num = 0;
  ptrVal2 = &globalData_00a76ca4;
  do {
    intValue1 = *ptrVal2;
    if (intValue1 != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((hits + *num * 4)))) = intValue1 + 0x2d18;
      *((uint32_t *)igi_ptr((uintptr_t)((counts + *num * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x4288))));
      *num = *num + 1;
    }
    ptrVal2 = ptrVal2 + 1;
  } while ((int32_t)ptrVal2 < 0xa76cc4);
  return;

}
