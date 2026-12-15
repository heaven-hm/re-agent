/*
 * Project I.G.I. (2000) - decompiled function 0040D580
 *
 * Name      : HumanPlayer_Use35Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use35Update(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.182, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use35Update(int32_t param1, int32_t param2)
{
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;
  bool byteValue4;

  climbObject = Human_GetClimbObject(param2);
  byteValue2 = *(float *)(param2 + 0x1d4) != 0.0;
  byteValue4 = (*(uint32_t *)(param1 + 8) & 0x20000) == 0;
  if (*(int32_t *)(param2 + 0xd64) < *(int32_t *)(param2 + 0xd60)) {
    *(int32_t *)(param2 + 0xd64) = *(int32_t *)(param2 + 0xd64) + 1;
  }
  if (*(int32_t *)(param2 + 0xd64) == *(int32_t *)(param2 + 0xd60)) {
    if (byteValue4 && byteValue2) {
      Terminal_SetHacked(climbObject);
    }
  }
  else if (byteValue4 && byteValue2) {
    return 0;
  }
  HumanPlayer_ClearFlagD44(param2);
  HumanView_UnlockPitch(*(uint32_t *)(param2 + 0x4ec));
  Human_UnfreezeView(param2);
  Human_EndUse(param2);
  Human_SetClimbObject(param2,0);
  HumanViewCam(param2,1);
  HumanPlayer_ClearFlagD68(param2);
  Human_ClearExactMotion(param2);
  if (*(int32_t *)(param2 + 0xd70) != 0) {
    Sound_Stop(*(int32_t *)(param2 + 0xd70));
  }
  *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
  *(uint32_t *)(param1 + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(param1 + 4);
  *(CodePointer **)(param1 + 0x14) = charPtr1;
  (*charPtr1)(param1,param2);
  return 0;
}
