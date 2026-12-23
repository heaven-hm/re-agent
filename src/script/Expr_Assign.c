/*
 * Project I.G.I. (2000) - decompiled function 004B9040
 *
 * Name      : Expr_Assign
 * Module    : script
 * Signature : void Expr_Assign(Expr * expr, ScriptSymbol * scriptSymbol)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Expr_Assign(Expr * expr, ScriptSymbol * scriptSymbol)
{
  uint32_t entry = (uint32_t)igi_guest_addr((const void *)(expr));
  int32_t sym = (int32_t)igi_guest_addr((const void *)(scriptSymbol));
  int32_t intValue1;
  uint8_t uintValue2;
  uint16_t uintValue3;
  size_t _Count;
  char * _Source;
  uint32_t uintValue4;
  long double floatValue5;
  uint8_t localVar_800 [2048];

  intValue1 = *(int32_t *)(sym + 4);
  if (intValue1 == 1) {
    if (*(int32_t *)(sym + 0xc) != 1) {
      if (*(int32_t *)(sym + 0xc) == 2) {
        uintValue3 = Expr_EvalInt((Expr *)(uintptr_t)(entry));
        **(uint16_t **)(sym + 0x18) = uintValue3;
        return;
      }
      uintValue4 = Expr_EvalInt((Expr *)(uintptr_t)(entry));
      **(uint32_t **)(sym + 0x18) = uintValue4;
      return;
    }
    uintValue2 = Expr_EvalInt((Expr *)(uintptr_t)(entry));
    **(uint8_t **)(sym + 0x18) = uintValue2;
  }
  else {
    if (intValue1 == 2) {
      floatValue5 = (long double)Expr_EvalReal((Expr *)(uintptr_t)(entry));
      **(double **)(sym + 0x18) = (double)floatValue5;
      return;
    }
    if (intValue1 == 3) {
      _Count = *(int32_t *)(sym + 0xc) - 1;
      _Source = (char *)Expr_EvalString((Expr *)(uintptr_t)(entry), (char *)(uintptr_t)(localVar_800), (int)(0x800));
      Crt_StringCopyBounded(*(char **)(sym + 0x18),_Source,_Count);
      *(uint8_t *)(*(int32_t *)(sym + 0x18) + -1 + *(int32_t *)(sym + 0xc)) = 0;
      return;
    }
  }
  return;

}
