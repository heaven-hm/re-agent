/*
 * Project I.G.I. (2000) - decompiled function 004BC960
 *
 * Name      : Qvm_DumpStack
 * Module    : qtask
 * Signature : uint32_t Qvm_DumpStack(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_DumpStack(int32_t arg1)
{
  int32_t iVal1;
  bool bVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t local_res0;

  Unresolved_004A54A0();
  bVal2 = false;
  iVal3 = *(int32_t *)(arg1 + 0x1c);
  iVal4 = *(int32_t *)(arg1 + 0x18);
  if (iVal3 < *(int32_t *)(arg1 + 0xc)) {
    do {
      switch(igi_float_bits(*(uint32_t *)(*(int32_t *)(arg1 + 0x28) + iVal3 * 4))) {
      case 1065353216u:
        Game_DataSymbolLoad(&local_res0,&globalData_0053fde4,
                            *(uint32_t *)(*(int32_t *)(arg1 + 0x24) + iVal4 * 4));
        iVal4 = iVal4 + 1;
        break;
      case 1073741824u:
        Game_DataSymbolLoad(&local_res0,&globalData_00547a60,
                            (double)*(float *)(*(int32_t *)(arg1 + 0x24) + iVal4 * 4));
        iVal4 = iVal4 + 1;
        break;
      case 1077936128u:
        Game_DataSymbolLoad(&local_res0,&globalData_00547aac,*(int32_t *)(arg1 + 0x24) + 4 + iVal4 * 4);
        iVal4 = iVal4 + 1 + *(int32_t *)(*(int32_t *)(arg1 + 0x24) + iVal4 * 4);
        break;
      case 1082130432u:
        Game_DataSymbolLoad(&local_res0,&globalData_0053f730,*(int32_t *)(arg1 + 0x24) + 4 + iVal4 * 4);
        iVal4 = iVal4 + 1 + *(int32_t *)(*(int32_t *)(arg1 + 0x24) + iVal4 * 4);
        break;
      default:
        Game_DataSymbolLoad();
        bVal2 = true;
        break;
      case 1088421888u:
        iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x24) + iVal4 * 4);
        Game_DataSymbolLoad(&local_res0,string_d_words_of_data_00547a98,iVal1);
        iVal4 = iVal4 + 1 + iVal1;
      }
      iVal3 = iVal3 + 1;
    } while ((!bVal2) && (iVal3 < *(int32_t *)(arg1 + 0xc)));
  }
  return;
}
