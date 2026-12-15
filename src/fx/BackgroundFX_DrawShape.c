/*
 * Project I.G.I. (2000) - decompiled function 00419950
 *
 * Name      : BackgroundFX_DrawShape
 * Module    : fx
 * Signature : void BackgroundFX_DrawShape(int32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawShape(int32_t *parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (*parameter1 != 0) {
    BackgroundFX_DrawLines(*parameter1,parameter2);
  }
  integerValue2 = 0;
  if (0 < parameter1[1]) {
    integerValue1 = 0;
    do {
      BackgroundFX_DrawCircle(integerValue1 + parameter1[2],parameter2);
      integerValue2 = integerValue2 + 1;
      integerValue1 = integerValue1 + 0xc;
    } while (integerValue2 < parameter1[1]);
  }
  if (parameter1[3] != 0) {
    BackgroundFX_DrawGrid(parameter1[3],parameter2);
  }
  return;
}
