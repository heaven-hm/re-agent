/*
 * Project I.G.I. (2000) - decompiled function 0040C510
 *
 * Name      : HumanPlayer_Use31Update
 * Module    : human
 * Signature : void HumanPlayer_Use31Update(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_Use31Update(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  bool byteValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  bool byteValue5;
  int32_t stackIntegerValue_8;

  unsignedValue3 = Human_GetClimbObject(parameter2);
  if (*(int32_t *)(parameter2 + 0xd74) == 0) {
    if ((*(uint8_t *)(parameter1 + 8) & 1) != 0) {
      Human_PlayAnim(parameter2,0x55,1,0);
      *(uint32_t *)(parameter2 + 0xd74) = 1;
    }
  }
  else if (*(int32_t *)(parameter2 + 0xd74) == 1) {
    integerValue4 = Anim_GetLengthTicks(0,0x53);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND((float)integerValue4 * 0.00020833334 * 30.0);
    if (*(int32_t *)(parameter2 + 0xd60) - stackIntegerValue_8 < *(int32_t *)(parameter2 + 0xd64)) {
      Human_PlayAnim(parameter2,0x53,0,0x3e4ccccd);
      *(uint32_t *)(parameter2 + 0xd74) = 2;
    }
  }
  byteValue2 = *(float *)(parameter2 + 0x1d4) != 0.0;
  byteValue5 = (*(uint32_t *)(parameter1 + 8) & 0x20000) == 0;
  if (*(int32_t *)(parameter2 + 0xd64) < *(int32_t *)(parameter2 + 0xd60)) {
    *(int32_t *)(parameter2 + 0xd64) = *(int32_t *)(parameter2 + 0xd64) + 1;
  }
  if (*(int32_t *)(parameter2 + 0xd64) == *(int32_t *)(parameter2 + 0xd60)) {
    if (byteValue5 && byteValue2) {
      Cabinet_SetSearched(unsignedValue3);
      goto label_0040c5fa;
    }
  }
  else if (byteValue5 && byteValue2) {
    return;
  }
  Cabinet_Reset(unsignedValue3);
label_0040c5fa:
  HumanPlayer_ClearFlagD44(parameter2);
  HumanView_UnlockPitch(*(uint32_t *)(parameter2 + 0x4ec));
  Human_UnfreezeView(parameter2);
  Human_EndUse(parameter2);
  Human_SetClimbObject(parameter2,0);
  Human_ViewCam(parameter2,1);
  HumanPlayer_ClearFlagD68(parameter2);
  Human_ClearExactMotion(parameter2);
  *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
  *(uint32_t *)(parameter1 + 0x10) = 0;
  codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
  *(CodePointer **)(parameter1 + 0x14) = codePointer1;
  (*codePointer1)(parameter1,parameter2);
  return;
}
