/*
 * Project I.G.I. (2000) - decompiled function 004BC8D0
 *
 * Name      : QscGen_WriteFloat
 * Module    : script
 * Signature : uint32_t QscGen_WriteFloat(uint32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t QscGen_WriteFloat(uint32_t param1, uint32_t param2, uint32_t param3)
{
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;
  char localVar_100 [256];

  Game_DataSymbolLoad(localVar_100,&globalData_00547a60,param2,param3);
  uintValue2 = 0xffffffff;
  charPtr3 = localVar_100;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  File_Write(param1,localVar_100,~uintValue2 - 1);
  return 0;
}
