/*
 * Project I.G.I. (2000) - decompiled function 004B9BE0
 *
 * Name      : Expr_Free
 * Module    : script
 * Signature : void Expr_Free(Expr * expr)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Expr_Free(Expr * expr)
{
  char * entry = (char *)igi_ptr((uintptr_t)(expr));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;

  if (entry != (char *)0x0) {
    ((uint32_t (*)())Expr_Free)(*(uint32_t *)(entry + 0x18));
    ((uint32_t (*)())Expr_Free)(*(uint32_t *)(entry + 0x1c));
    if ((*entry == '\x06') || (*entry == '\a')) {
      ((uint32_t (*)())Expr_Free)(*(uint32_t *)(entry + 8));
    }
    if ((*entry == '\x04') || (*entry == '\x05')) {
      if (*(int32_t *)(entry + 8) != 0) {
        Script_UnrefSymbol((ScriptRef *)(uintptr_t)(*(int32_t *)(entry + 8)));
      }
      ptrVal1 = *(int32_t **)(entry + 0xc);
      if (ptrVal1 != (int32_t *)0x0) {
        if ((*ptrVal1 != 0) && (intValue2 = *(int32_t *)ptrVal1[2], intValue2 != 0)) {
          intValue3 = 0;
          do {
            ((uint32_t (*)())Expr_Free)(intValue2);
            intValue3 = intValue3 + 4;
            intValue2 = *(int32_t *)(*(int32_t *)(*(int32_t *)(entry + 0xc) + 8) + intValue3);
          } while (intValue2 != 0);
        }
        if (*(int32_t *)(*(int32_t *)(entry + 0xc) + 8) != 0) {
          Mem_Free((void *)(uintptr_t)(*(int32_t *)(*(int32_t *)(entry + 0xc) + 8)));
          *(uint32_t *)(*(int32_t *)(entry + 0xc) + 8) = 0;
        }
        Mem_Free((void *)(uintptr_t)(*(uint32_t *)(entry + 0xc)));
        entry[0xc] = '\0';
        entry[0xd] = '\0';
        entry[0xe] = '\0';
        entry[0xf] = '\0';
      }
    }
    Mem_Free((void *)(uintptr_t)(entry));
  }
  return;

}
