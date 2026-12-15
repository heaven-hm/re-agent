/*
 * Project I.G.I. (2000) - decompiled function 0040BED0
 *
 * Name      : HumanPlayer_PicklockEnter
 * Module    : human
 * Signature : void HumanPlayer_PicklockEnter(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 0.526, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_PicklockEnter(int32_t parameter1,float parameter2)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  double doubleValue6;
  float floatValue7;
  uint32_t unsignedValue8;
  long double floatValue9;
  uint8_t stackArray_60 [4];
  uint8_t stackArray_5c [4];
  uint64_t stackUnsignedValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_10;
  float stackFloatValue_c;

  floatValue7 = parameter2;
  unsignedValue8 = Human_GetClimbObject(parameter2);
  HumanPlayer_SetWeaponAnim(floatValue7,0);
  Human_PlayAnim(floatValue7,0x59,1,0);
  floatPointer1 = (float *)((int32_t)floatValue7 + 0x520);
  BoneObj_GetRootMotion((int32_t)floatValue7 + 0x514,floatPointer1,(int32_t)floatValue7 + 0x68);
  floatValue4 = *(float *)((int32_t)floatValue7 + 0x78) * *floatPointer1 +
          *(float *)((int32_t)floatValue7 + 0x7c) * *(float *)((int32_t)floatValue7 + 0x524) +
          *(float *)((int32_t)floatValue7 + 0x80) * *(float *)((int32_t)floatValue7 + 0x528);
  floatValue5 = *(float *)((int32_t)floatValue7 + 0x84) * *floatPointer1 +
          *(float *)((int32_t)floatValue7 + 0x88) * *(float *)((int32_t)floatValue7 + 0x524) +
          *(float *)((int32_t)floatValue7 + 0x8c) * *(float *)((int32_t)floatValue7 + 0x528);
  stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue2 = *(float *)((int32_t)floatValue7 + 0x524);
  floatValue3 = *floatPointer1;
  *floatPointer1 = floatValue4;
  *(float *)((int32_t)floatValue7 + 0x524) = floatValue5;
  floatValue2 = *(float *)((int32_t)floatValue7 + 0x90) * floatValue3 +
          *(float *)((int32_t)floatValue7 + 0x94) * floatValue2 +
          *(float *)((int32_t)floatValue7 + 0x98) * *(float *)((int32_t)floatValue7 + 0x528);
  stackDoubleValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_50), 4)) << 32) | ((uint64_t)(floatValue2) & 0xFFFFFFFFULL)));
  *(float *)((int32_t)floatValue7 + 0x528) = floatValue2;
  Obj_GetUsePoint(unsignedValue8,&stackDoubleValue_40,&stackFloatValue_28);
  if (0.0 <= (double)stackFloatValue_24 * (*(double *)((int32_t)floatValue7 + 0x20) - stackDoubleValue_40) +
             (double)stackFloatValue_18 * (*(double *)((int32_t)floatValue7 + 0x28) - stackDoubleValue_38) +
             (double)stackFloatValue_c * (*(double *)((int32_t)floatValue7 + 0x30) - stackDoubleValue_30)) {
    doubleValue6 = -409.6;
  }
  else {
    Mat33_PostRotateZ(&stackFloatValue_28,&stackFloatValue_28,0x40490fdb);
    doubleValue6 = 409.6;
  }
  stackUnsignedValue_58 = (double)stackFloatValue_24 * 2949.12 + (double)stackFloatValue_28 * doubleValue6;
  stackDoubleValue_50 = (double)stackFloatValue_18 * 2949.12 + (double)stackFloatValue_1c * doubleValue6;
  stackDoubleValue_40 = stackUnsignedValue_58 + stackDoubleValue_40;
  stackDoubleValue_38 = stackDoubleValue_50 + stackDoubleValue_38;
  stackDoubleValue_30 = (double)stackFloatValue_c * 2949.12 + doubleValue6 * (double)stackFloatValue_10 + stackDoubleValue_30;
  Human_SetPosition(floatValue7,&stackDoubleValue_40);
  Human_SnapToGround(floatValue7);
  Mat33_ToEulerAngles(&stackFloatValue_28,stackArray_5c,stackArray_60,&parameter2);
  parameter2 = parameter2 + 3.1415927;
  Human_SetYaw(floatValue7,parameter2);
  floatValue9 = (long double)Door_GetPickTime(unsignedValue8);
  *(uint32_t *)((int32_t)floatValue7 + 0xd64) = 0;
  stackUnsignedValue_58 = (double)(int64_t)ROUND(floatValue9 * (long double)30.0);
  *(uint32_t *)((int32_t)floatValue7 + 0xd60) = (uint32_t)stackUnsignedValue_58;
  Human_ViewCam(floatValue7,3);
  HumanPlayer_SetFlagD68(floatValue7);
  Human_SetExactMotion(floatValue7);
  HumanView_ClearAngles(*(uint32_t *)((int32_t)floatValue7 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)((int32_t)floatValue7 + 0x4ec));
  Human_FreezeView(floatValue7);
  HumanPlayer_SetFlagD44(floatValue7);
  unsignedValue8 = Sound_Play(floatValue7,string_picklock_loop_00538d74);
  *(uint32_t *)((int32_t)floatValue7 + 0xd70) = unsignedValue8;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_Processpickloopend;
  return;
}
