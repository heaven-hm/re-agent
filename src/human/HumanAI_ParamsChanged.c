/*
 * Project I.G.I. (2000) - decompiled function 004505D0
 *
 * Name      : HumanAI_ParamsChanged
 * Module    : human
 * Signature : uint32_t HumanAI_ParamsChanged(int32_t *arg1)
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

uint32_t HumanAI_ParamsChanged(int32_t *arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;

  ptrVal1 = arg1;
  globalData_005bda58 = arg1;
  iVal2 = Script_EvalExpr((int32_t)arg1 + 0x3d15);
  ptrVal1[0xf4e] = iVal2;
  if (ptrVal1[0xf1c] != 0) {
    Script_Free(ptrVal1[0xf1c]);
    ptrVal1[0xf1c] = 0;
  }
  iVal2 = Task_GetId(ptrVal1);
  if (iVal2 != -1) {
    uVal3 = Task_GetId(ptrVal1);
    Game_DataSymbolLoad(ptrVal1 + 0xedc,string_MISSION_AI_d_qsc_0053de84,uVal3);
    iVal2 = Script_Load(ptrVal1 + 0xedc);
    ptrVal1[0xf1c] = iVal2;
    ptrVal1[0x237] = 0;
  }
  if (ptrVal1[0xeda] != -1) {
    iVal2 = Graph_Find(ptrVal1[0xeda]);
    ptrVal1[0xedb] = iVal2;
    if (iVal2 == 0) {
      uVal3 = Task_GetId(ptrVal1,ptrVal1[0xeda]);
      Warning_Show(string_HumanAI_d_has_AIGraph_ID_d_0053de40,uVal3);
    }
    else {
      uVal3 = DynCubeObj_GetPosition(ptrVal1[5]);
      AIGraph_FindNearest(&arg1,ptrVal1[0xedb],uVal3);
      if (arg1 == (int32_t *)0x0) {
        uVal3 = Task_GetId(ptrVal1,ptrVal1[0xeda]);
        Warning_Show(string_HumanAI_d_couldn_t_find_closes_0053de0c,uVal3);
      }
      else {
        if (ptrVal1[0xf8b] != *arg1) {
          uVal3 = DynCubeObj_GetPosition(ptrVal1[5]);
          iVal2 = NodeGrid_Place(ptrVal1 + 0xfa9,ptrVal1 + 0xfaa,ptrVal1 + 0xfac,ptrVal1[0xedb],*arg1
                                 ,uVal3);
          ptrVal1[0xfa8] = iVal2;
        }
        ptrVal1[0xf8b] = *arg1;
      }
    }
  }
  uVal3 = Human_GetMaskType(4,8);
  uVal3 = Human_GetTeam(ptrVal1[5],6,uVal3);
  AIDetector_Init(ptrVal1 + 0x57e,uVal3);
  *(uint8_t *)(ptrVal1 + 0xe8a) = 1;
  HumanAIConfig_Apply(ptrVal1);
  return;
}
