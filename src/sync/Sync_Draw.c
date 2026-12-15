/*
 * Project I.G.I. (2000) - decompiled function 00508E40
 *
 * Name      : Sync_Draw
 * Module    : sync
 * Signature : uint32_t Sync_Draw(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sync.h"

uint32_t Sync_Draw(int32_t *arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  int32_t * ptrVal10;
  int32_t aiStack_28 [4];
  int32_t stackI_18;
  int32_t stackI_14;
  int32_t stackI_10;
  int32_t stackI_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  iVal6 = (int32_t)arg1;
  uPtr1 = (uint32_t *)((int32_t)arg1 + 0x20);
  if (*uPtr1 == 0) {
    arg1 = (int32_t *)((int32_t)arg1 + 0x66c);
  }
  else {
    arg1 = (int32_t *)((int32_t)arg1 + 0x348);
  }
  iVal8 = 0;
  *(uint32_t *)(iVal6 + 0x20) = *uPtr1 ^ 1;
  if (*arg1 < 1) {
    *arg1 = 0;
    return;
  }
  ptrVal9 = arg1 + 2;
  do {
    iVal2 = *ptrVal9;
    iVal3 = ptrVal9[-1];
    iVal4 = **(int32_t **)(iVal6 + 0x990);
    iVal5 = (*(int32_t **)(iVal6 + 0x990))[2];
    ptrVal10 = aiStack_28;
    for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
      *ptrVal10 = 0;
      ptrVal10 = ptrVal10 + 1;
    }
    aiStack_28[1] = Display_GetBlitPrim();
    stackU_4 = 0;
    stackI_18 = ptrVal9[-1];
    stackI_14 = *ptrVal9;
    aiStack_28[3] = **(int32_t **)(iVal6 + 0x990) << 2;
    stackI_10 = ptrVal9[1];
    stackI_c = ptrVal9[2];
    stackI_8 = iVal5 + (iVal2 * iVal4 + iVal3) * 2;
    Display_DrawPrimitive(aiStack_28);
    iVal8 = iVal8 + 1;
    ptrVal9 = ptrVal9 + 4;
  } while (iVal8 < *arg1);
  *arg1 = 0;
  return;
}
