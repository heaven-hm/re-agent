/*
 * Project I.G.I. (2000) - decompiled function 004EC1E0
 *
 * Name      : StateMachine_Update
 * Module    : misc
 * Signature : uint32_t StateMachine_Update(uint32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t StateMachine_Update(uint32_t *arg1, uint32_t arg2)
{
  uint8_t * bPtr1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint8_t bVal5;
  uint8_t * bPtr6;
  int32_t iVal7;

  uVal3 = arg1[2];
  iVal4 = arg1[6];
  (*(CodePointer *)*arg1)(arg1,arg2);
  iVal7 = 0;
  arg1[7] = 0xffffffff;
  if (0 < iVal4) {
    bPtr6 = (uint8_t *)(arg1 + 9);
    do {
      bVal5 = *bPtr6;
      bPtr1 = (uint8_t *)(arg1[8] + iVal7 * 8);
      ptrVal2 = (int32_t *)(*(int32_t *)(arg1[8] + 4 + iVal7 * 8) + (uint32_t)bVal5 * 0xc);
      if (*ptrVal2 == 0) {
        if ((ptrVal2[2] & uVal3) == 0) goto label_004ec255;
label_004ec27a:
        if ((bVal5 != 0) && (bVal5 = bPtr6[1], bPtr6[1] = bVal5 - 1, (uint8_t)(bVal5 - 1) == 0)) {
label_004ec288:
          *bPtr6 = 0;
          bPtr6[1] = 0;
        }
      }
      else {
        if ((ptrVal2[2] & uVal3) != ptrVal2[2]) goto label_004ec27a;
label_004ec255:
        bVal5 = bVal5 + 1;
        *bPtr6 = bVal5;
        if (bVal5 == *bPtr1) {
          arg1[7] = iVal7;
          goto label_004ec288;
        }
        bPtr6[1] = *(uint8_t *)(*(int32_t *)(bPtr1 + 4) + 4 + (uint32_t)bVal5 * 0xc);
      }
      iVal7 = iVal7 + 1;
      bPtr6 = bPtr6 + 2;
    } while (iVal7 < iVal4);
  }
  (*(CodePointer *)arg1[5])(arg1,arg2);
  return;
}
