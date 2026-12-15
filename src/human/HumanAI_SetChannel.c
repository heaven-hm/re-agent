/*
 * Project I.G.I. (2000) - decompiled function 0048EF70
 *
 * Name      : HumanAI_SetChannel
 * Module    : human
 * Signature : uint32_t HumanAI_SetChannel(int32_t arg1, int32_t arg2, uint32_t arg3)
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

uint32_t HumanAI_SetChannel(int32_t arg1, int32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint8_t local_100 [256];

  if (*(int32_t *)((&globalPointer_globalData_0054151c)[*(int32_t *)(arg1 + 0x3d38)] + arg2 * 4) == -1) {
    uVal1 = Task_GetId(arg1,arg1 + 0x3d15,arg2);
    Game_DataSymbolLoad(local_100,string_AI_d_type_s_channel_d_00541d44,uVal1);
    return;
  }
  *(uint32_t *)
   (arg1 + 0x3c74 + *(int32_t *)((&globalPointer_globalData_0054151c)[*(int32_t *)(arg1 + 0x3d38)] + arg2 * 4) * 4)
       = arg3;
  return;
}
