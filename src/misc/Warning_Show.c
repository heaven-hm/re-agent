/*
 * Project I.G.I. (2000) - decompiled function 004AF810
 *
 * Name      : Warning_Show
 * Module    : misc
 * Signature : uint32_t Warning_Show(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Warning_Show(uint32_t param1, uint32_t param2)
{
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;

  if (globalData_00936274 != (CodePointer *)0x0) {
    Game_DataSymbolLoad(&globalData_00a84640,string_Warning_00546dc8);
    uintValue2 = 0xffffffff;
    charPtr3 = &globalData_00a84640;
    do {
      if (uintValue2 == 0) break;
      uintValue2 = uintValue2 - 1;
      charValue1 = *charPtr3;
      charPtr3 = charPtr3 + 1;
    } while (charValue1 != '\0');
    String_VFormat(~uintValue2 + 0xa8463f,param1,&param2);
    (*globalData_00936274)(&globalData_00a84640);
  }
  return 0;
}
