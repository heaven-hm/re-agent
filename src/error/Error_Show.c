/*
 * Project I.G.I. (2000) - decompiled function 004AF7B0
 *
 * Name      : Error_Show
 * Module    : error
 * Signature : uint32_t Error_Show(uint32_t arg1, uint32_t arg2)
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

uint32_t Error_Show(uint32_t arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;

  if (globalData_00936268 != (CodePointer *)0x0) {
    Game_DataSymbolLoad(&globalData_00a84640,string_Fatal_error_00546db8);
    uVal2 = 0xffffffff;
    cPtr3 = &globalData_00a84640;
    do {
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cVal1 = *cPtr3;
      cPtr3 = cPtr3 + 1;
    } while (cVal1 != '\0');
    String_VFormat(~uVal2 + 0xa8463f,arg1,&arg2);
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
