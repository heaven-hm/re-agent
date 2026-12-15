/*
 * Project I.G.I. (2000) - decompiled function 004BFA80
 *
 * Name      : Block_Exec
 * Module    : misc
 * Signature : uint32_t Block_Exec(int32_t arg1)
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

uint32_t Block_Exec(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;

  iVal4 = *(int32_t *)(arg1 + 8);
  while (iVal4 - 1U < 7) {
    switch(igi_float_bits(iVal4 - 1U)) {
    case 0u:
      ptrVal1 = (int32_t *)**(int32_t **)(arg1 + 0xc);
      ptrVal6 = *(int32_t **)(arg1 + 0xc);
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
      do {
        ptrVal5 = ptrVal1;
        ((uint32_t (*)())Block_Exec)(ptrVal6);
        ptrVal1 = (int32_t *)*ptrVal5;
        ptrVal6 = ptrVal5;
      } while (ptrVal1 != (int32_t *)0x0);
      return;
    case 1065353216u:
      iVal4 = Expr_EvalInt(*(uint32_t *)(arg1 + 0xc));
      if (iVal4 == 0) {
        uPtr2 = *(uint32_t **)(arg1 + 0x14);
        for (uPtr3 = (uint32_t *)**(uint32_t **)(arg1 + 0x14); uPtr3 != (uint32_t *)0x0;
            uPtr3 = (uint32_t *)*uPtr3) {
          iVal4 = Expr_EvalInt(uPtr2[3]);
          if (iVal4 != 0) {
            ((uint32_t (*)())Block_Exec)(uPtr2[4]);
            return;
          }
          uPtr2 = uPtr3;
        }
        arg1 = *(int32_t *)(arg1 + 0x20);
        if (arg1 == 0) {
          return;
        }
      }
      else {
        arg1 = *(int32_t *)(arg1 + 0x10);
      }
      iVal4 = *(int32_t *)(arg1 + 8);
      break;
    case 1073741824u:
      goto switchTable_004bfa94_caseD_2;
    case 1077936128u:
      iVal4 = Expr_EvalInt(*(uint32_t *)(arg1 + 0xc));
      if (iVal4 == 0) {
        return;
      }
      do {
        ((uint32_t (*)())Block_Exec)(*(uint32_t *)(arg1 + 0x10));
        iVal4 = Expr_EvalInt(*(uint32_t *)(arg1 + 0xc));
      } while (iVal4 != 0);
      return;
    case 1082130432u:
      goto switchTable_004bfa94_caseD_4;
    case 1084227584u:
      iVal4 = *(int32_t *)(arg1 + 0xc);
      while( true ) {
        if (iVal4 != 0) {
          Expr_EvalInt(iVal4);
        }
        if ((*(int32_t *)(arg1 + 0x10) != 0) &&
           (iVal4 = Expr_EvalInt(*(int32_t *)(arg1 + 0x10)), iVal4 == 0)) break;
        ((uint32_t (*)())Block_Exec)(*(uint32_t *)(arg1 + 0x18));
        iVal4 = *(int32_t *)(arg1 + 0x14);
      }
      return;
    case 1086324736u:
      if (*(int32_t *)(arg1 + 0xc) == 0) {
        return;
      }
      Expr_EvalInt(*(int32_t *)(arg1 + 0xc));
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
    ((uint32_t (*)())Block_Exec)(*(uint32_t *)(arg1 + 0x10));
    iVal4 = Expr_EvalInt(*(uint32_t *)(arg1 + 0xc));
  } while (iVal4 != 0);
  return;
}
