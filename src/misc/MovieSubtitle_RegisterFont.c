/*
 * Project I.G.I. (2000) - decompiled function 004151E0
 *
 * Name      : MovieSubtitle_RegisterFont
 * Module    : misc
 * Signature : uint32_t MovieSubtitle_RegisterFont(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t MovieSubtitle_RegisterFont(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  uint8_t * stackPtrArr_418 [6];
  uint8_t stackArr_400 [1024];

  uVal1 = Script_GetArgInt(arg3,0);
  Script_GetArgString(arg3,1,stackArr_400,0x400);
  Movie_SetFont(arg2,uVal1,stackArr_400);
  stackPtrArr_418[0] = (uint8_t *)0x2;
  stackPtrArr_418[2] = (uint8_t *)0x0;
  stackPtrArr_418[3] = (uint8_t *)0x40000000;
  stackPtrArr_418[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_418;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
