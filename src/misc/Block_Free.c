/*
 * Project I.G.I. (2000) - decompiled function 004BF8F0
 *
 * Name      : Block_Free
 * Module    : misc
 * Signature : void Block_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Block_Free(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;

  if (parameter1 != 0) {
    switch(*(uint32_t *)(parameter1 + 8)) {
    case 1:
      pointerValue5 = (int32_t *)**(int32_t **)(parameter1 + 0xc);
      pointerValue4 = *(int32_t **)(parameter1 + 0xc);
      if (pointerValue5 != (int32_t *)0x0) {
        do {
          List_Remove(pointerValue4);
          Block_Free(pointerValue4);
          pointerValue1 = (int32_t *)*pointerValue5;
          pointerValue4 = pointerValue5;
          pointerValue5 = pointerValue1;
        } while (pointerValue1 != (int32_t *)0x0);
        Mem_Free(parameter1);
        return;
      }
      break;
    case 2:
      Expr_Free(*(uint32_t *)(parameter1 + 0xc));
      Block_Free(*(uint32_t *)(parameter1 + 0x10));
      unsignedPointer2 = *(uint32_t **)(parameter1 + 0x14);
      for (unsignedPointer3 = (uint32_t *)**(uint32_t **)(parameter1 + 0x14); unsignedPointer3 != (uint32_t *)0x0;
          unsignedPointer3 = (uint32_t *)*unsignedPointer3) {
        Expr_Free(unsignedPointer2[3]);
        Block_Free(unsignedPointer2[4]);
        List_Remove(unsignedPointer2);
        Mem_Free(unsignedPointer2);
        unsignedPointer2 = unsignedPointer3;
      }
      if (*(int32_t *)(parameter1 + 0x20) != 0) {
        Block_Free(*(int32_t *)(parameter1 + 0x20));
      }
      break;
    default:
      Error_Show(string_Unknown_block_type_00547e34);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    case 4:
      Expr_Free(*(uint32_t *)(parameter1 + 0xc));
      Block_Free(*(uint32_t *)(parameter1 + 0x10));
      Mem_Free(parameter1);
      return;
    case 5:
      Expr_Free(*(uint32_t *)(parameter1 + 0xc));
      Block_Free(*(uint32_t *)(parameter1 + 0x10));
      Mem_Free(parameter1);
      return;
    case 6:
      if (*(int32_t *)(parameter1 + 0xc) != 0) {
        Expr_Free(*(int32_t *)(parameter1 + 0xc));
      }
      if (*(int32_t *)(parameter1 + 0x10) != 0) {
        Expr_Free(*(int32_t *)(parameter1 + 0x10));
      }
      Block_Free(*(uint32_t *)(parameter1 + 0x18));
      if (*(int32_t *)(parameter1 + 0x14) != 0) {
        Expr_Free(*(int32_t *)(parameter1 + 0x14));
        Mem_Free(parameter1);
        return;
      }
      break;
    case 7:
      if (*(int32_t *)(parameter1 + 0xc) != 0) {
        Expr_Free(*(int32_t *)(parameter1 + 0xc));
        Mem_Free(parameter1);
        return;
      }
    }
    Mem_Free(parameter1);
  }
  return;
}
