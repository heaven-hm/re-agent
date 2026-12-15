/*
 * Project I.G.I. (2000) - decompiled function 0040C510
 *
 * Name      : HumanPlayer_Use31Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use31Update(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.385, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use31Update(int32_t arg1, int32_t arg2)
{
  CodePointer * cPtr1;
  bool bVal2;
  uint32_t uVal3;
  int32_t iVal4;
  bool bVal5;
  int32_t stackI_8;

  uVal3 = Human_GetClimbObject(arg2);
  if (*(int32_t *)(arg2 + 0xd74) == 0) {
    if ((*(uint8_t *)(arg1 + 8) & 1) != 0) {
      Human_PlayAnim(arg2,0x55,1,0);
      *(uint32_t *)(arg2 + 0xd74) = 1;
    }
  }
  else if (*(int32_t *)(arg2 + 0xd74) == 1) {
    iVal4 = Anim_GetLengthTicks(0,0x53);
    stackI_8 = (int32_t)(int64_t)ROUND((float)iVal4 * 0.00020833334 * 30.0);
    if (*(int32_t *)(arg2 + 0xd60) - stackI_8 < *(int32_t *)(arg2 + 0xd64)) {
      Human_PlayAnim(arg2,0x53,0,0x3e4ccccd);
      *(uint32_t *)(arg2 + 0xd74) = 2;
    }
  }
  bVal2 = *(float *)(arg2 + 0x1d4) != 0.0;
  bVal5 = (*(uint32_t *)(arg1 + 8) & 0x20000) == 0;
  if (*(int32_t *)(arg2 + 0xd64) < *(int32_t *)(arg2 + 0xd60)) {
    *(int32_t *)(arg2 + 0xd64) = *(int32_t *)(arg2 + 0xd64) + 1;
  }
  if (*(int32_t *)(arg2 + 0xd64) == *(int32_t *)(arg2 + 0xd60)) {
    if (bVal5 && bVal2) {
      Cabinet_SetSearched(uVal3);
      goto label_0040c5fa;
    }
  }
  else if (bVal5 && bVal2) {
    return;
  }
  Cabinet_Reset(uVal3);
label_0040c5fa:
  HumanPlayer_ClearFlagD44(arg2);
  HumanView_UnlockPitch(*(uint32_t *)(arg2 + 0x4ec));
  Human_UnfreezeView(arg2);
  Human_EndUse(arg2);
  Human_SetClimbObject(arg2,0);
  HumanViewCam(arg2,1);
  HumanPlayer_ClearFlagD68(arg2);
  Human_ClearExactMotion(arg2);
  *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
  *(uint32_t *)(arg1 + 0x10) = 0;
  cPtr1 = (CodePointer *)**(uint32_t **)(arg1 + 4);
  *(CodePointer **)(arg1 + 0x14) = cPtr1;
  (*cPtr1)(arg1,arg2);
  return;
}
