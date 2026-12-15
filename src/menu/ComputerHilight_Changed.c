/*
 * Project I.G.I. (2000) - decompiled function 004685C0
 *
 * Name      : ComputerHilight_Changed
 * Module    : menu
 * Signature : uint32_t ComputerHilight_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerHilight_Changed(int32_t arg1)
{
  uint8_t bVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint8_t * bPtr4;
  int32_t iVal5;
  uint8_t * bPtr6;
  int32_t iVal7;
  bool bVal8;

  ComputerHilight_ParseIds(arg1);
  iVal5 = 0;
  *(uint32_t *)(arg1 + 0x290) = 0;
  if (*(int32_t *)(arg1 + 0x88) != 0) {
    iVal7 = 0x4b0;
    do {
      iVal2 = ComputerRes_Get();
      bPtr6 = *(uint8_t **)(iVal2 + iVal7);
      bPtr4 = *(uint8_t **)(arg1 + 0x88);
      do {
        bVal1 = *bPtr4;
        bVal8 = bVal1 < *bPtr6;
        if (bVal1 != *bPtr6) {
label_0046861a:
          iVal2 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
          goto label_0046861f;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr4[1];
        bVal8 = bVal1 < bPtr6[1];
        if (bVal1 != bPtr6[1]) goto label_0046861a;
        bPtr4 = bPtr4 + 2;
        bPtr6 = bPtr6 + 2;
      } while (bVal1 != 0);
      iVal2 = 0;
label_0046861f:
      if (iVal2 == 0) {
        iVal7 = ComputerRes_Get();
        *(int32_t *)(arg1 + 0x290) = iVal7 + (iVal5 * 3 + 0x5d) * 8;
        break;
      }
      iVal7 = iVal7 + 4;
      iVal5 = iVal5 + 1;
    } while (iVal7 < 0x4fc);
  }
  Mem_PushMode(1);
  uVal3 = Script_EvalExpr(arg1 + 0x294);
  *(uint32_t *)(arg1 + 0x2b4) = uVal3;
  uVal3 = Script_EvalExpr(arg1 + 0x2b8);
  *(uint32_t *)(arg1 + 0x2d8) = uVal3;
  Mem_PopMode();
  VarString_Bind(arg1 + 0x38,arg1);
  return;
}
