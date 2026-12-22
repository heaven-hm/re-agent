/*
 * Project I.G.I. (2000) - decompiled function 0048EF70
 *
 * Name      : HumanAI_SetChannel
 * Module    : human
 * Signature : void HumanAI_SetChannel(HumanAI * humanAI, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_SetChannel(HumanAI * humanAI, int intValue, float floatValue)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t channel = (int32_t)(intValue);
  uint32_t value = (uint32_t)(floatValue);
  uint32_t uintValue1;
  uint8_t localVar_100 [256];

  if (*(int32_t *)((&globalPointer_globalData_0054151c)[*(int32_t *)(aiState + 0x3d38)] + channel * 4) == -1) {
    uintValue1 = Task_GetId((Task *)(uintptr_t)((Task *)(aiState)));
    Game_DataSymbolLoad(localVar_100,string_AI_d_type_s_channel_d_00541d44,uintValue1);
    return;
  }
  *(uint32_t *)
   (aiState + 0x3c74 + *(int32_t *)((&globalPointer_globalData_0054151c)[*(int32_t *)(aiState + 0x3d38)] + channel * 4) * 4)
       = value;
  return;

}
