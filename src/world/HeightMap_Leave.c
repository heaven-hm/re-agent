/*
 * Project I.G.I. (2000) - decompiled function 00506F60
 *
 * Name      : HeightMap_Leave
 * Module    : world
 * Signature : void HeightMap_Leave(HeightMap * hm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Leave(HeightMap * hm)
{
  rt_native_method_enter(0x00506F60u, "HeightMap_Leave", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(hm)));
  int32_t hitMask = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((hm)))));
  int32_t intValue1;
  int32_t intValue2;

  if (*((int32_t *)igi_ptr((uintptr_t)((hitMask + 0xe8)))) != 0) {
    globalData_00ba2058 = 0;
    intValue1 = globalData_00b97df4 + -1;
    intValue2 = globalData_00b97df4 + -2;
    globalData_00b97df4 = intValue1;
    if (-1 < intValue2) {
      globalData_00ba2058 = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00b97d40 + intValue2 * 4))));
    }
  }
  return;

}
