/*
 * Project I.G.I. (2000) - decompiled function 004BFA80
 *
 * Name      : Block_Exec
 * Module    : misc
 * Signature : uint32_t Block_Exec(int32_t valueB)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Block_Exec(int32_t valueB)
{
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;

  intValue4 = *(int32_t *)(valueB + 8);
  while (intValue4 - 1U < 7) {
    switch(igi_float_bits(intValue4 - 1U)) {
    case 0u:
      ptrVal1 = (int32_t *)**(int32_t **)(valueB + 0xc);
      ptrVal6 = *(int32_t **)(valueB + 0xc);
      if (ptrVal1 == (int32_t *)0x0) {
        return 0;
      }
      do {
        ptrVal5 = ptrVal1;
        ((uint32_t (*)())Block_Exec)(ptrVal6);
        ptrVal1 = (int32_t *)*ptrVal5;
        ptrVal6 = ptrVal5;
      } while (ptrVal1 != (int32_t *)0x0);
      return 0;
    case 1065353216u:
      intValue4 = Expr_EvalInt(*(uint32_t *)(valueB + 0xc));
      if (intValue4 == 0) {
        uintPtr2 = *(uint32_t **)(valueB + 0x14);
        for (uintPtr3 = (uint32_t *)**(uint32_t **)(valueB + 0x14); uintPtr3 != (uint32_t *)0x0;
            uintPtr3 = (uint32_t *)*uintPtr3) {
          intValue4 = Expr_EvalInt(uintPtr2[3]);
          if (intValue4 != 0) {
            ((uint32_t (*)())Block_Exec)(uintPtr2[4]);
            return 0;
          }
          uintPtr2 = uintPtr3;
        }
        valueB = *(int32_t *)(valueB + 0x20);
        if (valueB == 0) {
          return 0;
        }
      }
      else {
        valueB = *(int32_t *)(valueB + 0x10);
      }
      intValue4 = *(int32_t *)(valueB + 8);
      break;
    case 1073741824u:
      goto switchTable_004bfa94_caseD_2;
    case 1077936128u:
      intValue4 = Expr_EvalInt(*(uint32_t *)(valueB + 0xc));
      if (intValue4 == 0) {
        return 0;
      }
      do {
        ((uint32_t (*)())Block_Exec)(*(uint32_t *)(valueB + 0x10));
        intValue4 = Expr_EvalInt(*(uint32_t *)(valueB + 0xc));
      } while (intValue4 != 0);
      return 0;
    case 1082130432u:
      goto switchTable_004bfa94_caseD_4;
    case 1084227584u:
      intValue4 = *(int32_t *)(valueB + 0xc);
      while( true ) {
        if (intValue4 != 0) {
          Expr_EvalInt(intValue4);
        }
        if ((*(int32_t *)(valueB + 0x10) != 0) &&
           (intValue4 = Expr_EvalInt(*(int32_t *)(valueB + 0x10)), intValue4 == 0)) break;
        ((uint32_t (*)())Block_Exec)(*(uint32_t *)(valueB + 0x18));
        intValue4 = *(int32_t *)(valueB + 0x14);
      }
      return 0;
    case 1086324736u:
      if (*(int32_t *)(valueB + 0xc) == 0) {
        return 0;
      }
      Expr_EvalInt(*(int32_t *)(valueB + 0xc));
      return 0;
    }
  }
switchTable_004bfa94_caseD_2:
  Error_Show(string_Unknown_block_type_00547e34);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
switchTable_004bfa94_caseD_4:
  do {
    ((uint32_t (*)())Block_Exec)(*(uint32_t *)(valueB + 0x10));
    intValue4 = Expr_EvalInt(*(uint32_t *)(valueB + 0xc));
  } while (intValue4 != 0);
  return 0;
}
