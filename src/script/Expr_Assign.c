/*
 * Project I.G.I. (2000) - decompiled function 004B9040
 *
 * Name      : Expr_Assign
 * Module    : script
 * Signature : void Expr_Assign(uint32_t parameter1,int32_t parameter2)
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

void Expr_Assign(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint8_t unsignedValue2;
  uint16_t unsignedValue3;
  size_t _Count;
  char *_Source;
  uint32_t unsignedValue4;
  long double floatValue5;
  uint8_t localValue_800 [2048];

  integerValue1 = *(int32_t *)(parameter2 + 4);
  if (integerValue1 == 1) {
    if (*(int32_t *)(parameter2 + 0xc) != 1) {
      if (*(int32_t *)(parameter2 + 0xc) == 2) {
        unsignedValue3 = Expr_EvalInt(parameter1);
        **(uint16_t **)(parameter2 + 0x18) = unsignedValue3;
        return;
      }
      unsignedValue4 = Expr_EvalInt(parameter1);
      **(uint32_t **)(parameter2 + 0x18) = unsignedValue4;
      return;
    }
    unsignedValue2 = Expr_EvalInt(parameter1);
    **(uint8_t **)(parameter2 + 0x18) = unsignedValue2;
  }
  else {
    if (integerValue1 == 2) {
      floatValue5 = (long double)Expr_EvalReal(parameter1);
      **(double **)(parameter2 + 0x18) = (double)floatValue5;
      return;
    }
    if (integerValue1 == 3) {
      _Count = *(int32_t *)(parameter2 + 0xc) - 1;
      _Source = (char *)Sys_SyntaxErrorInStringE(parameter1,localValue_800,0x800);
      Unresolved_004A5500(*(char **)(parameter2 + 0x18),_Source,_Count);
      *(uint8_t *)(*(int32_t *)(parameter2 + 0x18) + -1 + *(int32_t *)(parameter2 + 0xc)) = 0;
      return;
    }
  }
  return;
}
