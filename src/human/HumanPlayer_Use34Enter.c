/*
 * Project I.G.I. (2000) - decompiled function 0040CB90
 *
 * Name      : HumanPlayer_Use34Enter
 * Module    : human
 * Signature : void HumanPlayer_Use34Enter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_Use34Enter(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t stackArray_60 [4];
  uint8_t stackArray_5c [4];
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint8_t stackArray_28 [4];
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_c;
  float stackFloatValue_8;

  integerValue1 = parameter2;
  unsignedValue2 = Human_GetClimbObject(parameter2);
  Car_GetGunnerPos(unsignedValue2,&stackDoubleValue_58,stackArray_28);
  stackDoubleValue_38 = (double)(stackFloatValue_18 * -2048.0 - stackFloatValue_14 * 1433.6);
  stackDoubleValue_30 = (double)(stackFloatValue_c * -2048.0 - stackFloatValue_8 * 1433.6);
  stackDoubleValue_58 = (double)((float)stackDoubleValue_58 + (stackFloatValue_24 * -2048.0 - stackFloatValue_20 * 1433.6));
  stackDoubleValue_50 = stackDoubleValue_50 + stackDoubleValue_38;
  stackDoubleValue_48 = stackDoubleValue_48 + stackDoubleValue_30;
  Human_SetPosition(integerValue1,&stackDoubleValue_58);
  Mat33_ToEulerAngles(stackArray_28,stackArray_5c,stackArray_60,&parameter2);
  Human_SetYaw(integerValue1,parameter2);
  HumanPlayer_SetWeaponAnim(integerValue1,0);
  Human_PlayAnim(integerValue1,0xbd,0,0);
  Human_ViewCam(integerValue1,3);
  HumanView_ClearAngles(*(uint32_t *)(integerValue1 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)(integerValue1 + 0x4ec));
  Human_FreezeView(integerValue1);
  Human_DisableCollision(integerValue1);
  Human_LeaveGround(integerValue1);
  Human_SetExactMotion(integerValue1);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_Use34Update;
  return;
}
