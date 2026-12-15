/*
 * Project I.G.I. (2000) - decompiled function 004AF7B0
 *
 * Name      : Error_Show
 * Module    : error
 * Signature : void Error_Show(uint32_t parameter1,uint8_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "error.h"

void Error_Show(uint32_t parameter1,uint8_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;

  if (globalData_00936268 != (CodePointer *)0x0) {
    Game_DataSymbolLoad(&globalData_00a84640,string_Fatal_error_00546db8);
    unsignedValue2 = 0xffffffff;
    codePointer3 = &globalData_00a84640;
    do {
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      characterValue1 = *codePointer3;
      codePointer3 = codePointer3 + 1;
    } while (characterValue1 != '\0');
    String_VFormat(~unsignedValue2 + 0xa8463f,parameter1,&parameter2);
    (*globalData_00936268)(&globalData_00a84640);
  }
  if (globalData_0093626c == (CodePointer *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x004af806. Too many branches
                    // WARNING: Treating indirect jump as call
  (*globalData_0093626c)();
  return;
}
