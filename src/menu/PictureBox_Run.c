/*
 * Project I.G.I. (2000) - decompiled function 0041B590
 *
 * Name      : PictureBox_Run
 * Module    : menu
 * Signature : uint32_t PictureBox_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t PictureBox_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  long double fVal4;
  int32_t stackI_8;

  cVal1 = VarString_HasExpr(arg1 + 0x9ac);
  if (cVal1 != '\0') {
    fVal4 = (long double)VarString_EvalReal(arg1 + 0x9ac,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal4);
    iVal2 = 0;
    if (0 < *(int32_t *)(arg1 + 0x958)) {
      ptrVal3 = (int32_t *)(arg1 + 0x94);
      while (stackI_8 != *ptrVal3) {
        iVal2 = iVal2 + 1;
        ptrVal3 = ptrVal3 + 0x12;
        if (*(int32_t *)(arg1 + 0x958) <= iVal2) {
          return;
        }
      }
      *(int32_t *)(arg1 + 0x954) = iVal2;
    }
  }
  return;
}
