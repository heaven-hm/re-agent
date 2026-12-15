/*
 * Project I.G.I. (2000) - decompiled function 004BFA80
 *
 * Name      : Block_Exec
 * Module    : misc
 * Signature : void Block_Exec(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Block_Exec(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t *pointerValue6;

  integerValue4 = *(int32_t *)(parameter1 + 8);
  while (integerValue4 - 1U < 7) {
    switch(integerValue4 - 1U) {
    case 0:
      pointerValue1 = (int32_t *)**(int32_t **)(parameter1 + 0xc);
      pointerValue6 = *(int32_t **)(parameter1 + 0xc);
      if (pointerValue1 == (int32_t *)0x0) {
        return;
      }
      do {
        pointerValue5 = pointerValue1;
        Block_Exec(pointerValue6);
        pointerValue1 = (int32_t *)*pointerValue5;
        pointerValue6 = pointerValue5;
      } while (pointerValue1 != (int32_t *)0x0);
      return;
    case 1:
      integerValue4 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0xc));
      if (integerValue4 == 0) {
        unsignedPointer2 = *(uint32_t **)(parameter1 + 0x14);
        for (unsignedPointer3 = (uint32_t *)**(uint32_t **)(parameter1 + 0x14); unsignedPointer3 != (uint32_t *)0x0;
            unsignedPointer3 = (uint32_t *)*unsignedPointer3) {
          integerValue4 = Expr_EvalInt(unsignedPointer2[3]);
          if (integerValue4 != 0) {
            Block_Exec(unsignedPointer2[4]);
            return;
          }
          unsignedPointer2 = unsignedPointer3;
        }
        parameter1 = *(int32_t *)(parameter1 + 0x20);
        if (parameter1 == 0) {
          return;
        }
      }
      else {
        parameter1 = *(int32_t *)(parameter1 + 0x10);
      }
      integerValue4 = *(int32_t *)(parameter1 + 8);
      break;
    case 2:
      goto switchTable_004bfa94_caseD_2;
    case 3:
      integerValue4 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0xc));
      if (integerValue4 == 0) {
        return;
      }
      do {
        Block_Exec(*(uint32_t *)(parameter1 + 0x10));
        integerValue4 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0xc));
      } while (integerValue4 != 0);
      return;
    case 4:
      goto switchTable_004bfa94_caseD_4;
    case 5:
      integerValue4 = *(int32_t *)(parameter1 + 0xc);
      while( true ) {
        if (integerValue4 != 0) {
          Expr_EvalInt(integerValue4);
        }
        if ((*(int32_t *)(parameter1 + 0x10) != 0) &&
           (integerValue4 = Expr_EvalInt(*(int32_t *)(parameter1 + 0x10)), integerValue4 == 0)) break;
        Block_Exec(*(uint32_t *)(parameter1 + 0x18));
        integerValue4 = *(int32_t *)(parameter1 + 0x14);
      }
      return;
    case 6:
      if (*(int32_t *)(parameter1 + 0xc) == 0) {
        return;
      }
      Expr_EvalInt(*(int32_t *)(parameter1 + 0xc));
      return;
    }
  }
switchTable_004bfa94_caseD_2:
  Error_Show(string_Unknown_block_type_00547e34);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
switchTable_004bfa94_caseD_4:
  do {
    Block_Exec(*(uint32_t *)(parameter1 + 0x10));
    integerValue4 = Expr_EvalInt(*(uint32_t *)(parameter1 + 0xc));
  } while (integerValue4 != 0);
  return;
}
