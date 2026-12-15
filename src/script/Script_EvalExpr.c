/*
 * Project I.G.I. (2000) - decompiled function 004B8770
 *
 * Name      : Script_EvalExpr
 * Module    : script
 * Signature : uint32_t Script_EvalExpr(char *arg1)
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

uint32_t Script_EvalExpr(char *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  uint32_t local_854;
  uint8_t local_850 [32];
  uint8_t local_830 [48];
  uint8_t local_800 [2048];

  Lexer_Init(local_830,local_850,local_800,0x800);
  uVal4 = 0xffffffff;
  cPtr5 = arg1;
  do {
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  Reader_InitMem(local_850,arg1,~uVal4 - 1);
  iVal2 = Expr_Parse(local_830,&local_854,0);
  if (iVal2 == 0) {
    Reader_Free(local_850);
    return 0;
  }
  uVal3 = Expr_EvalInt(local_854);
  Expr_Free(local_854);
  Reader_Free(local_850);
  return uVal3;
}
