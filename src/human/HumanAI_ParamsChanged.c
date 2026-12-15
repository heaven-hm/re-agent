/*
 * Project I.G.I. (2000) - decompiled function 004505D0
 *
 * Name      : HumanAI_ParamsChanged
 * Module    : human
 * Signature : uint32_t HumanAI_ParamsChanged(int32_t * aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_ParamsChanged(int32_t * aiState)
{
  int32_t * ptrVal1;
  int32_t find;
  uint32_t position;

  ptrVal1 = aiState;
  globalData_005bda58 = aiState;
  find = Script_EvalExpr((int32_t)aiState + 0x3d15);
  ptrVal1[0xf4e] = find;
  if (ptrVal1[0xf1c] != 0) {
    Script_Free(ptrVal1[0xf1c]);
    ptrVal1[0xf1c] = 0;
  }
  find = Task_GetId(ptrVal1);
  if (find != -1) {
    position = Task_GetId(ptrVal1);
    Game_DataSymbolLoad(ptrVal1 + 0xedc,string_MISSION_AI_d_qsc_0053de84,position);
    find = Script_Load(ptrVal1 + 0xedc);
    ptrVal1[0xf1c] = find;
    ptrVal1[0x237] = 0;
  }
  if (ptrVal1[0xeda] != -1) {
    find = Graph_Find(ptrVal1[0xeda]);
    ptrVal1[0xedb] = find;
    if (find == 0) {
      position = Task_GetId(ptrVal1,ptrVal1[0xeda]);
      Warning_Show(string_HumanAI_d_has_AIGraph_ID_d_0053de40,position);
    }
    else {
      position = DynCubeObj_GetPosition(ptrVal1[5]);
      AIGraph_FindNearest(&aiState,ptrVal1[0xedb],position);
      if (aiState == (int32_t *)0x0) {
        position = Task_GetId(ptrVal1,ptrVal1[0xeda]);
        Warning_Show(string_HumanAI_d_couldn_t_find_closes_0053de0c,position);
      }
      else {
        if (ptrVal1[0xf8b] != *aiState) {
          position = DynCubeObj_GetPosition(ptrVal1[5]);
          find = NodeGrid_Place(ptrVal1 + 0xfa9,ptrVal1 + 0xfaa,ptrVal1 + 0xfac,ptrVal1[0xedb],*aiState
                                 ,position);
          ptrVal1[0xfa8] = find;
        }
        ptrVal1[0xf8b] = *aiState;
      }
    }
  }
  position = Human_GetMaskType(4,8);
  position = Human_GetTeam(ptrVal1[5],6,position);
  AIDetector_Init(ptrVal1 + 0x57e,position);
  *((uint8_t *)igi_ptr((uintptr_t)((ptrVal1 + 0xe8a)))) = 1;
  HumanAIConfig_Apply(ptrVal1);
  return 0;
}
