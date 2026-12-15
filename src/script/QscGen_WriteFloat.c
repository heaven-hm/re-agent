/*
 * Project I.G.I. (2000) - decompiled function 004BC8D0
 *
 * Name      : QscGen_WriteFloat
 * Module    : script
 * Signature : uint32_t QscGen_WriteFloat(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_WriteFloat(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;
  char local_100 [256];

  Game_DataSymbolLoad(local_100,&globalData_00547a60,arg2,arg3);
  uVal2 = 0xffffffff;
  cPtr3 = local_100;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  File_Write(arg1,local_100,~uVal2 - 1);
  return;
}
