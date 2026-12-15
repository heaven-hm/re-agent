/*
 * Project I.G.I. (2000) - decompiled function 004B86E0
 *
 * Name      : Script_ParseExpr
 * Module    : script
 * Signature : uint32_t Script_ParseExpr(char *parameter1)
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

uint32_t Script_ParseExpr(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  uint32_t localValue_854;
  uint8_t localValue_850 [32];
  uint8_t localValue_830 [48];
  uint8_t localValue_800 [2048];

  Script_BufInit(localValue_830,localValue_850,localValue_800,0x800);
  unsignedValue3 = 0xffffffff;
  codePointer4 = parameter1;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer4 + 1;
  } while (characterValue1 != '\0');
  Reader_InitMem(localValue_850,parameter1,~unsignedValue3 - 1);
  integerValue2 = Expr_Parse(localValue_830,&localValue_854,0);
  if (integerValue2 == 0) {
    Reader_Free(localValue_850);
    return 0;
  }
  Reader_Free(localValue_850);
  return localValue_854;
}
