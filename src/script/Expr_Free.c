/*
 * Project I.G.I. (2000) - decompiled function 004B9BE0
 *
 * Name      : Expr_Free
 * Module    : script
 * Signature : uint32_t Expr_Free(char *arg1)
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

uint32_t Expr_Free(char *arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;

  if (arg1 != (char *)0x0) {
    ((uint32_t (*)())Expr_Free)(*(uint32_t *)(arg1 + 0x18));
    ((uint32_t (*)())Expr_Free)(*(uint32_t *)(arg1 + 0x1c));
    if ((*arg1 == '\x06') || (*arg1 == '\a')) {
      ((uint32_t (*)())Expr_Free)(*(uint32_t *)(arg1 + 8));
    }
    if ((*arg1 == '\x04') || (*arg1 == '\x05')) {
      if (*(int32_t *)(arg1 + 8) != 0) {
        Script_UnrefSymbol(*(int32_t *)(arg1 + 8));
      }
      ptrVal1 = *(int32_t **)(arg1 + 0xc);
      if (ptrVal1 != (int32_t *)0x0) {
        if ((*ptrVal1 != 0) && (iVal2 = *(int32_t *)ptrVal1[2], iVal2 != 0)) {
          iVal3 = 0;
          do {
            ((uint32_t (*)())Expr_Free)(iVal2);
            iVal3 = iVal3 + 4;
            iVal2 = *(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 8) + iVal3);
          } while (iVal2 != 0);
        }
        if (*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 8) != 0) {
          Mem_Free(*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 8));
          *(uint32_t *)(*(int32_t *)(arg1 + 0xc) + 8) = 0;
        }
        Mem_Free(*(uint32_t *)(arg1 + 0xc));
        arg1[0xc] = '\0';
        arg1[0xd] = '\0';
        arg1[0xe] = '\0';
        arg1[0xf] = '\0';
      }
    }
    Mem_Free(arg1);
  }
  return;
}
