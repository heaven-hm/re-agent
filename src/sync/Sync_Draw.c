/*
 * Project I.G.I. (2000) - decompiled function 00508E40
 *
 * Name      : Sync_Draw
 * Module    : sync
 * Signature : void Sync_Draw(int32_t *parameter1)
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

void Sync_Draw(int32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  int32_t *pointerValue10;
  int32_t aiStack_28 [4];
  int32_t stackIntegerValue_18;
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue6 = (int32_t)parameter1;
  unsignedPointer1 = (uint32_t *)((int32_t)parameter1 + 0x20);
  if (*unsignedPointer1 == 0) {
    parameter1 = (int32_t *)((int32_t)parameter1 + 0x66c);
  }
  else {
    parameter1 = (int32_t *)((int32_t)parameter1 + 0x348);
  }
  integerValue8 = 0;
  *(uint32_t *)(integerValue6 + 0x20) = *unsignedPointer1 ^ 1;
  if (*parameter1 < 1) {
    *parameter1 = 0;
    return;
  }
  pointerValue9 = parameter1 + 2;
  do {
    integerValue2 = *pointerValue9;
    integerValue3 = pointerValue9[-1];
    integerValue4 = **(int32_t **)(integerValue6 + 0x990);
    integerValue5 = (*(int32_t **)(integerValue6 + 0x990))[2];
    pointerValue10 = aiStack_28;
    for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *pointerValue10 = 0;
      pointerValue10 = pointerValue10 + 1;
    }
    aiStack_28[1] = Display_GetBlitPrim();
    stackUnsignedValue_4 = 0;
    stackIntegerValue_18 = pointerValue9[-1];
    stackIntegerValue_14 = *pointerValue9;
    aiStack_28[3] = **(int32_t **)(integerValue6 + 0x990) << 2;
    stackIntegerValue_10 = pointerValue9[1];
    stackIntegerValue_c = pointerValue9[2];
    stackIntegerValue_8 = integerValue5 + (integerValue2 * integerValue4 + integerValue3) * 2;
    Display_DrawPrimitive(aiStack_28);
    integerValue8 = integerValue8 + 1;
    pointerValue9 = pointerValue9 + 4;
  } while (integerValue8 < *parameter1);
  *parameter1 = 0;
  return;
}
