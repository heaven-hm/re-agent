/*
 * Project I.G.I. (2000) - decompiled function 004D5090
 *
 * Name      : BoneObj_FreeAnimInst
 * Module    : anim
 * Signature : void BoneObj_FreeAnimInst(AnimInst * animInst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeAnimInst(AnimInst * animInst)
{
  int32_t inst = (int32_t)igi_guest_addr((const void *)(animInst));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t entryOffset;
  int32_t intValue5;
  int32_t intValue6;

  ptrVal1 = *(int32_t **)(inst + 0x30);
  if (ptrVal1 != (int32_t *)0x0) {
    entryOffset = *ptrVal1 * 0x28;
    intValue2 = *(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)(&globalData_00a5390c + entryOffset) + (intptr_t)ptrVal1));
    *(int32_t *)(&globalData_00a53900 + entryOffset) = *(int32_t *)(&globalData_00a53900 + entryOffset) + -1;
    entryOffset = **(int32_t **)(inst + 0x30) * 0x28;
    if (intValue2 != *(int32_t *)(&globalData_00a53900 + entryOffset)) {
      intValue5 = *(int32_t *)(&globalData_00a538fc + entryOffset);
      intValue6 = *(int32_t *)(intValue5 + *(int32_t *)(&globalData_00a53900 + entryOffset) * 4) *
              *(int32_t *)(&globalData_00a53908 + entryOffset) + *(int32_t *)(&globalData_00a538f8 + entryOffset);
      uintValue3 = *(uint32_t *)(intValue5 + intValue2 * 4);
      entryOffset = *(int32_t *)(*(int32_t *)(&globalData_00a5390c + entryOffset) + intValue6);
      *(uint32_t *)(intValue5 + intValue2 * 4) = *(uint32_t *)(intValue5 + entryOffset * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00a538fc + **(int32_t **)(inst + 0x30) * 0x28) + entryOffset * 4) =
           uintValue3;
      *(int32_t *)(*(int32_t *)(&globalData_00a5390c + **(int32_t **)(inst + 0x30) * 0x28) + intValue6) = intValue2;
    }
  }
  globalData_00a54628 = globalData_00a54628 + -1;
  intValue2 = *(int32_t *)(globalData_00a54634 + inst);
  if (intValue2 != globalData_00a54628) {
    intValue5 = *(int32_t *)(globalData_00a54624 + globalData_00a54628 * 4) * globalData_00a54630 + globalData_00a54620;
    uintValue3 = *(uint32_t *)(globalData_00a54624 + intValue2 * 4);
    entryOffset = *(int32_t *)(globalData_00a54634 + intValue5);
    *(uint32_t *)(globalData_00a54624 + intValue2 * 4) = *(uint32_t *)(globalData_00a54624 + entryOffset * 4);
    *(uint32_t *)(globalData_00a54624 + entryOffset * 4) = uintValue3;
    *(int32_t *)(globalData_00a54634 + intValue5) = intValue2;
  }
  return;

}
