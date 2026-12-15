/*
 * Project I.G.I. (2000) - decompiled function 004C6B20
 *
 * Name      : DynCube_Ascend
 * Module    : object
 * Signature : uint32_t DynCube_Ascend(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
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

uint32_t DynCube_Ascend(int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
{
  uint16_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint16_t uVal10;
  int32_t * ptrVal11;
  int32_t local_14;
  uint8_t local_4;

  iVal7 = arg1;
  local_14 = *arg4;
  if (arg2 <= arg3) {
    *arg4 = local_14;
    return;
  }
  do {
    iVal8 = local_14;
    iVal2 = *(int32_t *)(local_14 + 4);
    iVal3 = *(int32_t *)(local_14 + 0x2c);
    iVal4 = *(int32_t *)(local_14 + 8);
    local_4 = ~(uint8_t)(1 << ((uint8_t)iVal2 & 0x1f));
    if (iVal3 == 0) {
      uVal10 = 0x8000;
      local_14 = 8;
      *(uint16_t *)(*(int32_t *)(iVal4 + 0xc + iVal2 * 4) + 0x38) = 0x8000;
      ptrVal11 = (int32_t *)(iVal4 + 0xc);
      do {
        iVal5 = *ptrVal11;
        if (iVal5 != 0) {
          uVal10 = uVal10 | *(uint16_t *)(iVal5 + 0x3a) | *(uint16_t *)(iVal5 + 0x38);
        }
        ptrVal11 = ptrVal11 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      *(uint16_t *)(iVal4 + 0x3a) = uVal10;
    }
    else {
      iVal5 = *(int32_t *)(iVal4 + 0xc + iVal2 * 4);
      uVal10 = 0x8000;
      iVal9 = *(int32_t *)(iVal5 + 0x2c);
      do {
        uPtr1 = (uint16_t *)(iVal9 + 0x5c);
        iVal9 = *(int32_t *)(iVal9 + 0x58);
        uVal10 = uVal10 | *uPtr1;
      } while (iVal9 != 0);
      *(uint16_t *)(iVal5 + 0x38) = uVal10;
      uVal10 = 0x8000;
      ptrVal11 = (int32_t *)(iVal4 + 0xc);
      arg1 = 8;
      do {
        iVal5 = *ptrVal11;
        if (iVal5 != 0) {
          uVal10 = uVal10 | *(uint16_t *)(iVal5 + 0x3a) | *(uint16_t *)(iVal5 + 0x38);
        }
        ptrVal11 = ptrVal11 + 1;
        arg1 = arg1 + -1;
      } while (arg1 != 0);
      *(uint16_t *)(iVal4 + 0x3a) = uVal10;
    }
    if ((*(char *)(iVal8 + 0x30) == '\0') && (iVal3 == 0)) {
      iVal3 = *(int32_t *)(*(int32_t *)(iVal4 + 0xc + iVal2 * 4) + 0x3c);
      if (iVal3 != 0) {
        CellMask_Free(iVal3);
      }
      iVal3 = *(int32_t *)(*(int32_t *)(iVal7 + 0xd14) + *(int32_t *)(iVal4 + 0xc + iVal2 * 4));
      iVal8 = *(int32_t *)(iVal7 + 0xd08) + -1;
      *(int32_t *)(iVal7 + 0xd08) = iVal8;
      if (iVal3 != iVal8) {
        iVal5 = *(int32_t *)(iVal7 + 0xd04);
        iVal9 = *(int32_t *)(iVal5 + iVal8 * 4) * *(int32_t *)(iVal7 + 0xd10) + *(int32_t *)(iVal7 + 0xd00);
        uVal6 = *(uint32_t *)(iVal5 + iVal3 * 4);
        iVal8 = *(int32_t *)(*(int32_t *)(iVal7 + 0xd14) + iVal9);
        *(uint32_t *)(iVal5 + iVal3 * 4) = *(uint32_t *)(iVal5 + iVal8 * 4);
        *(uint32_t *)(*(int32_t *)(iVal7 + 0xd04) + iVal8 * 4) = uVal6;
        *(int32_t *)(*(int32_t *)(iVal7 + 0xd14) + iVal9) = iVal3;
      }
      *(uint32_t *)(iVal4 + 0xc + iVal2 * 4) = 0;
      *(uint8_t *)(iVal4 + 0x30) = *(uint8_t *)(iVal4 + 0x30) & local_4;
    }
    arg3 = arg3 * 2;
    local_14 = iVal4;
  } while (arg3 < arg2);
  *arg4 = iVal4;
  return;
}
