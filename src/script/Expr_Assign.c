/*
 * Project I.G.I. (2000) - decompiled function 004B9040
 *
 * Name      : Expr_Assign
 * Module    : script
 * Signature : uint32_t Expr_Assign(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Expr_Assign(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint8_t uVal2;
  uint16_t uVal3;
  size_t _Count;
  char * _Source;
  uint32_t uVal4;
  long double fVal5;
  uint8_t local_800 [2048];

  iVal1 = *(int32_t *)(arg2 + 4);
  if (iVal1 == 1) {
    if (*(int32_t *)(arg2 + 0xc) != 1) {
      if (*(int32_t *)(arg2 + 0xc) == 2) {
        uVal3 = Expr_EvalInt(arg1);
        **(uint16_t **)(arg2 + 0x18) = uVal3;
        return;
      }
      uVal4 = Expr_EvalInt(arg1);
      **(uint32_t **)(arg2 + 0x18) = uVal4;
      return;
    }
    uVal2 = Expr_EvalInt(arg1);
    **(uint8_t **)(arg2 + 0x18) = uVal2;
  }
  else {
    if (iVal1 == 2) {
      fVal5 = (long double)Expr_EvalReal(arg1);
      **(double **)(arg2 + 0x18) = (double)fVal5;
      return;
    }
    if (iVal1 == 3) {
      _Count = *(int32_t *)(arg2 + 0xc) - 1;
      _Source = (char *)Sys_SyntaxErrorInStringE(arg1,local_800,0x800);
      Unresolved_004A5500(*(char **)(arg2 + 0x18),_Source,_Count);
      *(uint8_t *)(*(int32_t *)(arg2 + 0x18) + -1 + *(int32_t *)(arg2 + 0xc)) = 0;
      return;
    }
  }
  return;
}
