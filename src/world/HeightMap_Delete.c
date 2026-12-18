/*
 * Project I.G.I. (2000) - decompiled function 00507340
 *
 * Name      : HeightMap_Delete
 * Module    : world
 * Signature : void HeightMap_Delete(HeightMap * heightMap)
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

void HeightMap_Delete(HeightMap * heightMap)
{
  int32_t hitMask = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap)))));
  int32_t intValue1;
  int32_t intValue2;

  if (*((char *)igi_ptr((uintptr_t)((hitMask + 0xe0)))) == '\0') {
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((hitMask + 0xc0))));
    if ((intValue1 != -1) && ((&globalData_00b81920)[intValue1] == '\0')) {
      Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((hitMask + 0x68)))) + 0xdd0)))) + intValue1 * 0xc)))))))));
      *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((hitMask + 0x68)))) + 0xdd0)))) + *((int32_t *)igi_ptr((uintptr_t)((hitMask + 0xc0)))) * 0xc)))) =
           0;
      *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((hitMask + 0x68)))) + 0xdd0)))) + *((int32_t *)igi_ptr((uintptr_t)((hitMask + 0xc0)))) * 0xc)))) =
           0;
    }
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((hitMask + 0xf8))));
    if (intValue1 != -1) {
      if (intValue1 != globalData_00a7b250 + -1) {
        intValue2 = *((int32_t *)igi_ptr((uintptr_t)((&globalData_00a7ad0c + globalData_00a7b250 * 4))));
        *((int32_t *)igi_ptr((uintptr_t)((&globalData_00a7ad10 + intValue1 * 4)))) = intValue2;
        *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0xf8)))) = intValue1;
      }
      globalData_00a7b250 = globalData_00a7b250 + -1;
    }
  }
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((hitMask + 0x68)))),hitMask);
  return;

}
