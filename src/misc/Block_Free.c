/*
 * Project I.G.I. (2000) - decompiled function 004BF8F0
 *
 * Name      : Block_Free
 * Module    : misc
 * Signature : void Block_Free(Block * b)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Block_Free(Block * b)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(b));
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;

  if (valueB != 0) {
    switch(igi_float_bits(*(uint32_t *)(valueB + 8))) {
    case 1065353216u:
      ptrVal5 = (int32_t *)**(int32_t **)(valueB + 0xc);
      ptrVal4 = *(int32_t **)(valueB + 0xc);
      if (ptrVal5 != (int32_t *)0x0) {
        do {
          List_Remove((Node *)(uintptr_t)(ptrVal4));
          ((uint32_t (*)())Block_Free)(ptrVal4);
          ptrVal1 = (int32_t *)*ptrVal5;
          ptrVal4 = ptrVal5;
          ptrVal5 = ptrVal1;
        } while (ptrVal1 != (int32_t *)0x0);
        Mem_Free((void *)(uintptr_t)(valueB));
        return;
      }
      break;
    case 1073741824u:
      Expr_Free((Expr *)(uintptr_t)(*(uint32_t *)(valueB + 0xc)));
      ((uint32_t (*)())Block_Free)(*(uint32_t *)(valueB + 0x10));
      uintPtr2 = *(uint32_t **)(valueB + 0x14);
      for (uintPtr3 = (uint32_t *)**(uint32_t **)(valueB + 0x14); uintPtr3 != (uint32_t *)0x0;
          uintPtr3 = (uint32_t *)*uintPtr3) {
        Expr_Free((Expr *)(uintptr_t)(uintPtr2[3]));
        ((uint32_t (*)())Block_Free)(uintPtr2[4]);
        List_Remove((Node *)(uintptr_t)(uintPtr2));
        Mem_Free((void *)(uintptr_t)(uintPtr2));
        uintPtr2 = uintPtr3;
      }
      if (*(int32_t *)(valueB + 0x20) != 0) {
        ((uint32_t (*)())Block_Free)(*(int32_t *)(valueB + 0x20));
      }
      break;
    default:
      Error_Show((const char *)(uintptr_t)(string_Unknown_block_type_00547e34));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    case 1082130432u:
      Expr_Free((Expr *)(uintptr_t)(*(uint32_t *)(valueB + 0xc)));
      ((uint32_t (*)())Block_Free)(*(uint32_t *)(valueB + 0x10));
      Mem_Free((void *)(uintptr_t)(valueB));
      return;
    case 1084227584u:
      Expr_Free((Expr *)(uintptr_t)(*(uint32_t *)(valueB + 0xc)));
      ((uint32_t (*)())Block_Free)(*(uint32_t *)(valueB + 0x10));
      Mem_Free((void *)(uintptr_t)(valueB));
      return;
    case 1086324736u:
      if (*(int32_t *)(valueB + 0xc) != 0) {
        Expr_Free((Expr *)(uintptr_t)(*(int32_t *)(valueB + 0xc)));
      }
      if (*(int32_t *)(valueB + 0x10) != 0) {
        Expr_Free((Expr *)(uintptr_t)(*(int32_t *)(valueB + 0x10)));
      }
      ((uint32_t (*)())Block_Free)(*(uint32_t *)(valueB + 0x18));
      if (*(int32_t *)(valueB + 0x14) != 0) {
        Expr_Free((Expr *)(uintptr_t)(*(int32_t *)(valueB + 0x14)));
        Mem_Free((void *)(uintptr_t)(valueB));
        return;
      }
      break;
    case 1088421888u:
      if (*(int32_t *)(valueB + 0xc) != 0) {
        Expr_Free((Expr *)(uintptr_t)(*(int32_t *)(valueB + 0xc)));
        Mem_Free((void *)(uintptr_t)(valueB));
        return;
      }
    }
    Mem_Free((void *)(uintptr_t)(valueB));
  }
  return;

}
