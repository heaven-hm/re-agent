/*
 * Project I.G.I. (2000) - decompiled function 004505D0
 *
 * Name      : HumanAI_ParamsChanged
 * Module    : human
 * Signature : void HumanAI_ParamsChanged(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_ParamsChanged(int32_t *parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  pointerValue1 = parameter1;
  globalData_005bda58 = parameter1;
  integerValue2 = Script_EvalExpr((int32_t)parameter1 + 0x3d15);
  pointerValue1[0xf4e] = integerValue2;
  if (pointerValue1[0xf1c] != 0) {
    Qvm_Cleanup(pointerValue1[0xf1c]);
    pointerValue1[0xf1c] = 0;
  }
  integerValue2 = Task_GetId(pointerValue1);
  if (integerValue2 != -1) {
    unsignedValue3 = Task_GetId(pointerValue1);
    Game_DataSymbolLoad(pointerValue1 + 0xedc,string_MISSION_AI_d_qsc_0053de84,unsignedValue3);
    integerValue2 = Qvm_Load(pointerValue1 + 0xedc);
    pointerValue1[0xf1c] = integerValue2;
    pointerValue1[0x237] = 0;
  }
  if (pointerValue1[0xeda] != -1) {
    integerValue2 = Graph_Find(pointerValue1[0xeda]);
    pointerValue1[0xedb] = integerValue2;
    if (integerValue2 == 0) {
      unsignedValue3 = Task_GetId(pointerValue1,pointerValue1[0xeda]);
      Warning_Show(string_HumanAI_d_has_AIGraph_ID_d_0053de40,unsignedValue3);
    }
    else {
      unsignedValue3 = DynCubeObj_GetPosition(pointerValue1[5]);
      AIGraph_FindNearest(&parameter1,pointerValue1[0xedb],unsignedValue3);
      if (parameter1 == (int32_t *)0x0) {
        unsignedValue3 = Task_GetId(pointerValue1,pointerValue1[0xeda]);
        Warning_Show(string_HumanAI_d_couldn_t_find_closes_0053de0c,unsignedValue3);
      }
      else {
        if (pointerValue1[0xf8b] != *parameter1) {
          unsignedValue3 = DynCubeObj_GetPosition(pointerValue1[5]);
          integerValue2 = NodeGrid_Place(pointerValue1 + 0xfa9,pointerValue1 + 0xfaa,pointerValue1 + 0xfac,pointerValue1[0xedb],*parameter1
                                 ,unsignedValue3);
          pointerValue1[0xfa8] = integerValue2;
        }
        pointerValue1[0xf8b] = *parameter1;
      }
    }
  }
  unsignedValue3 = Human_GetMaskType(4,8);
  unsignedValue3 = Human_GetTeam(pointerValue1[5],6,unsignedValue3);
  AIDetector_Init(pointerValue1 + 0x57e,unsignedValue3);
  *(uint8_t *)(pointerValue1 + 0xe8a) = 1;
  AIConfig_NoHumanaiconfigTaskF(pointerValue1);
  return;
}
