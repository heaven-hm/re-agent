/*
 * Project I.G.I. (2000) - decompiled function 00508E40
 *
 * Name      : Sync_Draw
 * Module    : sync
 * Signature : void Sync_Draw(Sync * sync)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sync.h"

void Sync_Draw(Sync * sync)
{
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(sync));
  uint32_t * uintPtr1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  int32_t * ptrVal10;
  int32_t aiStack_28 [4];
  int32_t stackInt_18;
  int32_t stackInt_14;
  int32_t stackInt_10;
  int32_t stackInt_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  intValue6 = (int32_t)text;
  uintPtr1 = (uint32_t *)((int32_t)text + 0x20);
  if (*uintPtr1 == 0) {
    text = (int32_t *)((int32_t)text + 0x66c);
  }
  else {
    text = (int32_t *)((int32_t)text + 0x348);
  }
  intValue8 = 0;
  *(uint32_t *)(intValue6 + 0x20) = *uintPtr1 ^ 1;
  if (*text < 1) {
    *text = 0;
    return;
  }
  ptrVal9 = text + 2;
  do {
    intValue2 = *ptrVal9;
    intValue3 = ptrVal9[-1];
    intValue4 = **(int32_t **)(intValue6 + 0x990);
    intValue5 = (*(int32_t **)(intValue6 + 0x990))[2];
    ptrVal10 = aiStack_28;
    for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
      *ptrVal10 = 0;
      ptrVal10 = ptrVal10 + 1;
    }
    aiStack_28[1] = Display_GetBlitPrim();
    stackUint_4 = 0;
    stackInt_18 = ptrVal9[-1];
    stackInt_14 = *ptrVal9;
    aiStack_28[3] = **(int32_t **)(intValue6 + 0x990) << 2;
    stackInt_10 = ptrVal9[1];
    stackInt_c = ptrVal9[2];
    stackInt_8 = intValue5 + (intValue2 * intValue4 + intValue3) * 2;
    Display_DrawPrimitive((void *)(uintptr_t)(aiStack_28));
    intValue8 = intValue8 + 1;
    ptrVal9 = ptrVal9 + 4;
  } while (intValue8 < *text);
  *text = 0;
  return;

}
