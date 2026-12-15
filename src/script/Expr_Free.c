/*
 * Project I.G.I. (2000) - decompiled function 004B9BE0
 *
 * Name      : Expr_Free
 * Module    : script
 * Signature : void Expr_Free(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Expr_Free(char *parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  if (parameter1 != (char *)0x0) {
    Expr_Free(*(uint32_t *)(parameter1 + 0x18));
    Expr_Free(*(uint32_t *)(parameter1 + 0x1c));
    if ((*parameter1 == '\x06') || (*parameter1 == '\a')) {
      Expr_Free(*(uint32_t *)(parameter1 + 8));
    }
    if ((*parameter1 == '\x04') || (*parameter1 == '\x05')) {
      if (*(int32_t *)(parameter1 + 8) != 0) {
        Script_UnrefSymbol(*(int32_t *)(parameter1 + 8));
      }
      pointerValue1 = *(int32_t **)(parameter1 + 0xc);
      if (pointerValue1 != (int32_t *)0x0) {
        if ((*pointerValue1 != 0) && (integerValue2 = *(int32_t *)pointerValue1[2], integerValue2 != 0)) {
          integerValue3 = 0;
          do {
            Expr_Free(integerValue2);
            integerValue3 = integerValue3 + 4;
            integerValue2 = *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 8) + integerValue3);
          } while (integerValue2 != 0);
        }
        if (*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 8) != 0) {
          Mem_Free(*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 8));
          *(uint32_t *)(*(int32_t *)(parameter1 + 0xc) + 8) = 0;
        }
        Mem_Free(*(uint32_t *)(parameter1 + 0xc));
        parameter1[0xc] = '\0';
        parameter1[0xd] = '\0';
        parameter1[0xe] = '\0';
        parameter1[0xf] = '\0';
      }
    }
    Mem_Free(parameter1);
  }
  return;
}
