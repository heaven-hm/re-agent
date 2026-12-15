/*
 * Project I.G.I. (2000) - decompiled function 00491650
 *
 * Name      : Display_AddCallback
 * Module    : display
 * Signature : void Display_AddCallback(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_AddCallback(uint32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  pointerValue1 = &globalData_00c28a44;
  do {
    if (*pointerValue1 == 0) {
      pointerValue1 = (int32_t *)(integerValue2 * 8 + 0xc28a40);
      *pointerValue1 = *parameter2;
      (&globalData_00c28a44)[integerValue2 * 2] = parameter1;
      *parameter2 = (int32_t)pointerValue1;
      return;
    }
    pointerValue1 = pointerValue1 + 2;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)pointerValue1 < 0xc28b44);
  Error_Show(string_No_more_Display_callbacks_availa_00542344);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
