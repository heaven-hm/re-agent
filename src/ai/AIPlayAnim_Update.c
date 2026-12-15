/*
 * Project I.G.I. (2000) - decompiled function 0048DEC0
 *
 * Name      : AIPlayAnim_Update
 * Module    : ai
 * Signature : uint32_t AIPlayAnim_Update(uint32_t aiState, int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIPlayAnim_Update(uint32_t aiState, int32_t valueA)
{
  char charValue1;

  Debug_Log
            (aiState,0xffffffff,string_Playing_animation_d_00541b18,
             *(uint32_t *)(*(int32_t *)(valueA + 0x28) + 8));
  charValue1 = HumanAI_InPose(aiState,3);
  if (charValue1 != '\0') {
    Debug_Log(aiState,0xffffffff,string_In_progress_00541b0c);
    return 0;
  }
  if (*(char *)(*(int32_t *)(valueA + 0x28) + 0xc) != '\0') {
    HumanAI_EndAction(aiState,valueA);
    return 0;
  }
  charValue1 = HumanAI_InPose(aiState,0);
  if (charValue1 == '\0') {
    Debug_Log(aiState,0xffffffff,string_Waiting_for_standstate_00541af4);
    return 0;
  }
  Debug_Log(aiState,0xffffffff,string_Requesting_action_00541ae0);
  HumanAI_SetChannel(aiState,3,(float)*(int32_t *)(*(int32_t *)(valueA + 0x28) + 8));
  *(uint8_t *)(*(int32_t *)(valueA + 0x28) + 0xc) = 1;
  return 0;
}
