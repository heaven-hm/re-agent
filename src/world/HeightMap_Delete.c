/*
 * Project I.G.I. (2000) - decompiled function 00507340
 *
 * Name      : HeightMap_Delete
 * Module    : world
 * Signature : uint32_t HeightMap_Delete(int32_t arg1)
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

uint32_t HeightMap_Delete(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  if (*(char *)(arg1 + 0xe0) == '\0') {
    iVal1 = *(int32_t *)(arg1 + 0xc0);
    if ((iVal1 != -1) && ((&globalData_00b81920)[iVal1] == '\0')) {
      Mem_Free(*(uint32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdd0) + iVal1 * 0xc));
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdd0) + *(int32_t *)(arg1 + 0xc0) * 0xc) =
           0;
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdd0) + *(int32_t *)(arg1 + 0xc0) * 0xc) =
           0;
    }
    iVal1 = *(int32_t *)(arg1 + 0xf8);
    if (iVal1 != -1) {
      if (iVal1 != globalData_00a7b250 + -1) {
        iVal2 = *(int32_t *)(&globalData_00a7ad0c + globalData_00a7b250 * 4);
        *(int32_t *)(&globalData_00a7ad10 + iVal1 * 4) = iVal2;
        *(int32_t *)(iVal2 + 0xf8) = iVal1;
      }
      globalData_00a7b250 = globalData_00a7b250 + -1;
    }
  }
  DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
  return;
}
