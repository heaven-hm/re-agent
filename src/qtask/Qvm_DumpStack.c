/*
 * Project I.G.I. (2000) - decompiled function 004BC960
 *
 * Name      : Qvm_DumpStack
 * Module    : qtask
 * Signature : void Qvm_DumpStack(int32_t parameter1)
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

void Qvm_DumpStack(int32_t parameter1)
{
  int32_t integerValue1;
  bool byteValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t local_res0;

  Unresolved_004A54A0();
  byteValue2 = false;
  integerValue3 = *(int32_t *)(parameter1 + 0x1c);
  integerValue4 = *(int32_t *)(parameter1 + 0x18);
  if (integerValue3 < *(int32_t *)(parameter1 + 0xc)) {
    do {
      switch(*(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue3 * 4)) {
      case 1:
        Game_DataSymbolLoad(&local_res0,&globalData_0053fde4,
                            *(uint32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue4 * 4));
        integerValue4 = integerValue4 + 1;
        break;
      case 2:
        Game_DataSymbolLoad(&local_res0,&globalData_00547a60,
                            (double)*(float *)(*(int32_t *)(parameter1 + 0x24) + integerValue4 * 4));
        integerValue4 = integerValue4 + 1;
        break;
      case 3:
        Game_DataSymbolLoad(&local_res0,&globalData_00547aac,*(int32_t *)(parameter1 + 0x24) + 4 + integerValue4 * 4);
        integerValue4 = integerValue4 + 1 + *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue4 * 4);
        break;
      case 4:
        Game_DataSymbolLoad(&local_res0,&globalData_0053f730,*(int32_t *)(parameter1 + 0x24) + 4 + integerValue4 * 4);
        integerValue4 = integerValue4 + 1 + *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue4 * 4);
        break;
      default:
        Game_DataSymbolLoad();
        byteValue2 = true;
        break;
      case 7:
        integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue4 * 4);
        Game_DataSymbolLoad(&local_res0,string_d_words_of_data_00547a98,integerValue1);
        integerValue4 = integerValue4 + 1 + integerValue1;
      }
      integerValue3 = integerValue3 + 1;
    } while ((!byteValue2) && (integerValue3 < *(int32_t *)(parameter1 + 0xc)));
  }
  return;
}
