/*
 * Project I.G.I. (2000) - decompiled function 004BC960
 *
 * Name      : Qvm_DumpStack
 * Module    : qtask
 * Signature : void Qvm_DumpStack(Qvm * vm)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_DumpStack(Qvm * vm)
{
  int32_t virtualMachine = (int32_t)igi_guest_addr((const void *)(vm));
  int32_t intValue1;
  bool byteValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t local_res02;

  Unresolved_004A54A0();
  byteValue2 = false;
  intValue3 = *(int32_t *)(virtualMachine + 0x1c);
  intValue4 = *(int32_t *)(virtualMachine + 0x18);
  if (intValue3 < *(int32_t *)(virtualMachine + 0xc)) {
    do {
      switch(igi_float_bits(*(uint32_t *)(*(int32_t *)(virtualMachine + 0x28) + intValue3 * 4))) {
      case 1065353216u:
        Game_DataSymbolLoad(&local_res02,&globalData_0053fde4,
                            *(uint32_t *)(*(int32_t *)(virtualMachine + 0x24) + intValue4 * 4));
        intValue4 = intValue4 + 1;
        break;
      case 1073741824u:
        Game_DataSymbolLoad(&local_res02,&globalData_00547a60,
                            (double)*(float *)(*(int32_t *)(virtualMachine + 0x24) + intValue4 * 4));
        intValue4 = intValue4 + 1;
        break;
      case 1077936128u:
        Game_DataSymbolLoad(&local_res02,&globalData_00547aac,*(int32_t *)(virtualMachine + 0x24) + 4 + intValue4 * 4);
        intValue4 = intValue4 + 1 + *(int32_t *)(*(int32_t *)(virtualMachine + 0x24) + intValue4 * 4);
        break;
      case 1082130432u:
        Game_DataSymbolLoad(&local_res02,&globalData_0053f730,*(int32_t *)(virtualMachine + 0x24) + 4 + intValue4 * 4);
        intValue4 = intValue4 + 1 + *(int32_t *)(*(int32_t *)(virtualMachine + 0x24) + intValue4 * 4);
        break;
      default:
        Game_DataSymbolLoad();
        byteValue2 = true;
        break;
      case 1088421888u:
        intValue1 = *(int32_t *)(*(int32_t *)(virtualMachine + 0x24) + intValue4 * 4);
        Game_DataSymbolLoad(&local_res02,string_d_words_of_data_00547a98,intValue1);
        intValue4 = intValue4 + 1 + intValue1;
      }
      intValue3 = intValue3 + 1;
    } while ((!byteValue2) && (intValue3 < *(int32_t *)(virtualMachine + 0xc)));
  }
  return;

}
