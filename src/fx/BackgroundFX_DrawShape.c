/*
 * Project I.G.I. (2000) - decompiled function 00419950
 *
 * Name      : BackgroundFX_DrawShape
 * Module    : fx
 * Signature : uint32_t BackgroundFX_DrawShape(int32_t * text, uint32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t BackgroundFX_DrawShape(int32_t * text, uint32_t task)
{
  int32_t intValue1;
  int32_t intValue2;

  if (*text != 0) {
    BackgroundFX_DrawLines(*text,task);
  }
  intValue2 = 0;
  if (0 < text[1]) {
    intValue1 = 0;
    do {
      BackgroundFX_DrawCircle(intValue1 + text[2],task);
      intValue2 = intValue2 + 1;
      intValue1 = intValue1 + 0xc;
    } while (intValue2 < text[1]);
  }
  if (text[3] != 0) {
    BackgroundFX_DrawGrid(text[3],task);
  }
  return 0;
}
