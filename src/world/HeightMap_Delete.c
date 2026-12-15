/*
 * Project I.G.I. (2000) - decompiled function 00507340
 *
 * Name      : HeightMap_Delete
 * Module    : world
 * Signature : void HeightMap_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void HeightMap_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (*(char *)(parameter1 + 0xe0) == '\0') {
    integerValue1 = *(int32_t *)(parameter1 + 0xc0);
    if ((integerValue1 != -1) && ((&globalData_00b81920)[integerValue1] == '\0')) {
      Mem_Free(*(uint32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdd0) + integerValue1 * 0xc));
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdd0) + *(int32_t *)(parameter1 + 0xc0) * 0xc) =
           0;
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdd0) + *(int32_t *)(parameter1 + 0xc0) * 0xc) =
           0;
    }
    integerValue1 = *(int32_t *)(parameter1 + 0xf8);
    if (integerValue1 != -1) {
      if (integerValue1 != globalData_00a7b250 + -1) {
        integerValue2 = *(int32_t *)(&globalData_00a7ad0c + globalData_00a7b250 * 4);
        *(int32_t *)(&globalData_00a7ad10 + integerValue1 * 4) = integerValue2;
        *(int32_t *)(integerValue2 + 0xf8) = integerValue1;
      }
      globalData_00a7b250 = globalData_00a7b250 + -1;
    }
  }
  DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  return;
}
