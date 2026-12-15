/*
 * Project I.G.I. (2000) - decompiled function 00448200
 *
 * Name      : GenericTBA_ParamsChanged
 * Module    : object
 * Signature : uint32_t GenericTBA_ParamsChanged(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_ParamsChanged(int32_t arg1, uint32_t arg2)
{
  uint8_t bVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint8_t * bPtr6;
  int32_t iVal7;
  uint8_t * bPtr8;
  int32_t iVal9;
  bool bVal10;

  iVal2 = StatusScreen_Get();
  uVal3 = Param_GetChangedEvent();
  uVal4 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  iVal9 = 0;
  *(uint32_t *)(arg1 + 0x254) = 0;
  if (*(int32_t *)(arg1 + 0x250) != 0) {
    uPtr5 = (uint32_t *)StatusScreen_GetActionSprites();
    do {
      bPtr8 = (uint8_t *)*uPtr5;
      bPtr6 = *(uint8_t **)(arg1 + 0x250);
      do {
        bVal1 = *bPtr6;
        bVal10 = bVal1 < *bPtr8;
        if (bVal1 != *bPtr8) {
label_00448286:
          iVal7 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
          goto label_0044828b;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr6[1];
        bVal10 = bVal1 < bPtr8[1];
        if (bVal1 != bPtr8[1]) goto label_00448286;
        bPtr6 = bPtr6 + 2;
        bPtr8 = bPtr8 + 2;
      } while (bVal1 != 0);
      iVal7 = 0;
label_0044828b:
      if (iVal7 == 0) {
        *(int32_t *)(arg1 + 0x254) = iVal2 + 0x3ec + iVal9 * 0x18;
        break;
      }
      iVal9 = iVal9 + 1;
      uPtr5 = uPtr5 + 1;
    } while (iVal9 < 10);
  }
  VarString_Bind(arg1 + 600,arg1);
  return;
}
