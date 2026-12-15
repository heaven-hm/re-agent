/*
 * Project I.G.I. (2000) - decompiled function 0040CB90
 *
 * Name      : HumanPlayer_Use34Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use34Enter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use34Enter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t stackArr_60 [4];
  uint8_t stackArr_5c [4];
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_38;
  double stackD_30;
  uint8_t stackArr_28 [4];
  float stackF_24;
  float stackF_20;
  float stackF_18;
  float stackF_14;
  float stackF_c;
  float stackF_8;

  iVal1 = arg2;
  uVal2 = Human_GetClimbObject(arg2);
  Car_GetGunnerPos(uVal2,&stackD_58,stackArr_28);
  stackD_38 = (double)(stackF_18 * -2048.0 - stackF_14 * 1433.6);
  stackD_30 = (double)(stackF_c * -2048.0 - stackF_8 * 1433.6);
  stackD_58 = (double)((float)stackD_58 + (stackF_24 * -2048.0 - stackF_20 * 1433.6));
  stackD_50 = stackD_50 + stackD_38;
  stackD_48 = stackD_48 + stackD_30;
  Human_SetPosition(iVal1,&stackD_58);
  Mat33_ToEulerAngles(stackArr_28,stackArr_5c,stackArr_60,&arg2);
  Human_SetYaw(iVal1,arg2);
  HumanPlayer_SetWeaponAnim(iVal1,0);
  Human_PlayAnim(iVal1,0xbd,0,0);
  HumanViewCam(iVal1,3);
  HumanView_ClearAngles(*(uint32_t *)(iVal1 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)(iVal1 + 0x4ec));
  Human_FreezeView(iVal1);
  Human_DisableCollision(iVal1);
  Human_LeaveGround(iVal1);
  Human_SetExactMotion(iVal1);
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_Use34Update;
  return;
}
