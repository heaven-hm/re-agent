/*
 * Project I.G.I. (2000) - decompiled function 00486020
 *
 * Name      : StatusMessageScreen_Draw
 * Module    : menu
 * Signature : void StatusMessageScreen_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_Draw(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  char *codePointer4;
  int32_t integerValue5;
  float stackFloatValue_10;

  Game_Get();
  Game_Get();
  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 4);
  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 8);
  integerValue5 = 0;
  floatValue1 = (float)integerValue2 * 0.015625;
  codePointer4 = (char *)(parameter1 + 0x40);
  stackFloatValue_10 = (float)integerValue3 * 0.020833334;
  do {
    if (*codePointer4 != '\0') {
      integerValue2 = StatusMessageScreen_GetMessage(parameter1,integerValue5);
      if (*(char *)(integerValue2 + 0x1c6) == '\0') {
        StatusMessageScreen_DrawLine(parameter1,integerValue5,floatValue1,stackFloatValue_10);
      }
      else {
        StatusMessageScreen_DrawPlainLine(parameter1,integerValue5,floatValue1,(float)integerValue3 * 0.8645833);
      }
      stackFloatValue_10 = stackFloatValue_10 + 42.0;
    }
    integerValue5 = integerValue5 + 1;
    codePointer4 = codePointer4 + 0x102c;
  } while (integerValue5 < 0x18);
  return;
}
