/*
 * Project I.G.I. (2000) - decompiled function 004C75F0
 *
 * Name      : DynCube_Prune
 * Module    : object
 * Signature : uint32_t DynCube_Prune(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_Prune(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  uint16_t uVal8;
  int32_t iVal9;
  bool bVal10;

  uVal8 = 0x8000;
  for (iVal9 = *(int32_t *)(arg2 + 0x2c); iVal9 != 0; iVal9 = *(int32_t *)(iVal9 + 0x58)) {
    uVal8 = uVal8 | *(uint16_t *)(iVal9 + 0x5c);
  }
  bVal10 = uVal8 != *(uint16_t *)(arg2 + 0x38);
  *(uint16_t *)(arg2 + 0x38) = uVal8;
  do {
    iVal9 = *(int32_t *)(arg2 + 4);
    iVal1 = *(int32_t *)(arg2 + 8);
    if (iVal1 == 0) {
      return;
    }
    if ((*(char *)(arg2 + 0x30) == '\0') && (*(int32_t *)(arg2 + 0x2c) == 0)) {
      iVal2 = *(int32_t *)(*(int32_t *)(iVal1 + 0xc + iVal9 * 4) + 0x3c);
      if (iVal2 != 0) {
        CellMask_Free(iVal2);
      }
      iVal2 = *(int32_t *)(*(int32_t *)(iVal1 + 0xc + iVal9 * 4) + *(int32_t *)(arg1 + 0xd14));
      iVal5 = *(int32_t *)(arg1 + 0xd08) + -1;
      *(int32_t *)(arg1 + 0xd08) = iVal5;
      if (iVal2 != iVal5) {
        iVal3 = *(int32_t *)(arg1 + 0xd04);
        uVal4 = *(uint32_t *)(iVal3 + iVal2 * 4);
        iVal6 = *(int32_t *)(iVal3 + iVal5 * 4) * *(int32_t *)(arg1 + 0xd10) + *(int32_t *)(arg1 + 0xd00);
        iVal5 = *(int32_t *)(*(int32_t *)(arg1 + 0xd14) + iVal6);
        *(uint32_t *)(iVal3 + iVal2 * 4) = *(uint32_t *)(iVal3 + iVal5 * 4);
        *(uint32_t *)(*(int32_t *)(arg1 + 0xd04) + iVal5 * 4) = uVal4;
        *(int32_t *)(*(int32_t *)(arg1 + 0xd14) + iVal6) = iVal2;
      }
      *(uint32_t *)(iVal1 + 0xc + iVal9 * 4) = 0;
      *(uint8_t *)(iVal1 + 0x30) = *(uint8_t *)(iVal1 + 0x30) & ~(uint8_t)(1 << ((uint8_t)iVal9 & 0x1f));
      if (bVal10) goto label_004c76ff;
    }
    else {
      if (!bVal10) {
        return;
      }
label_004c76ff:
      uVal8 = 0x8000;
      ptrVal7 = (int32_t *)(iVal1 + 0xc);
      iVal9 = 8;
      do {
        iVal2 = *ptrVal7;
        if (iVal2 != 0) {
          uVal8 = uVal8 | *(uint16_t *)(iVal2 + 0x3a) | *(uint16_t *)(iVal2 + 0x38);
        }
        ptrVal7 = ptrVal7 + 1;
        iVal9 = iVal9 + -1;
      } while (iVal9 != 0);
      if (*(uint16_t *)(iVal1 + 0x3a) == uVal8) {
        bVal10 = false;
      }
      *(uint16_t *)(iVal1 + 0x3a) = uVal8;
    }
    arg2 = iVal1;
  } while( true );
}
