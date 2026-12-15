/*
 * Project I.G.I. (2000) - decompiled function 0048DEC0
 *
 * Name      : AIPlayAnim_Update
 * Module    : ai
 * Signature : uint32_t AIPlayAnim_Update(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIPlayAnim_Update(uint32_t arg1, int32_t arg2)
{
  char cVal1;

  Debug_Log
            (arg1,0xffffffff,string_Playing_animation_d_00541b18,
             *(uint32_t *)(*(int32_t *)(arg2 + 0x28) + 8));
  cVal1 = HumanAI_InPose(arg1,3);
  if (cVal1 != '\0') {
    Debug_Log(arg1,0xffffffff,string_In_progress_00541b0c);
    return;
  }
  if (*(char *)(*(int32_t *)(arg2 + 0x28) + 0xc) != '\0') {
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  cVal1 = HumanAI_InPose(arg1,0);
  if (cVal1 == '\0') {
    Debug_Log(arg1,0xffffffff,string_Waiting_for_standstate_00541af4);
    return;
  }
  Debug_Log(arg1,0xffffffff,string_Requesting_action_00541ae0);
  HumanAI_SetChannel(arg1,3,(float)*(int32_t *)(*(int32_t *)(arg2 + 0x28) + 8));
  *(uint8_t *)(*(int32_t *)(arg2 + 0x28) + 0xc) = 1;
  return;
}
