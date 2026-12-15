/*
 * Project I.G.I. (2000) - decompiled function 0040CF70
 *
 * Name      : HumanPlayer_Use35Enter
 * Module    : human
 * Signature : void HumanPlayer_Use35Enter(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use35Enter(int32_t parameter1,float parameter2)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int16_t shortValue7;
  uint32_t unsignedValue8;
  long double floatValue9;
  uint8_t stackArray_60 [4];
  uint8_t stackArray_5c [4];
  uint64_t stackUnsignedValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint8_t stackArray_28 [4];
  float stackFloatValue_24;
  float stackFloatValue_18;
  float stackFloatValue_c;

  floatValue6 = parameter2;
  unsignedValue8 = Human_GetClimbObject(parameter2);
  *(uint8_t *)((int32_t)floatValue6 + 0x33d) = 0;
  HumanPlayer_SetWeaponAnim(floatValue6,0);
  shortValue7 = GenericTBA_GetAnim(unsignedValue8,1,0);
  Human_PlayAnim(floatValue6,(int32_t)shortValue7);
  floatPointer1 = (float *)((int32_t)floatValue6 + 0x520);
  BoneObj_GetRootMotion((int32_t)floatValue6 + 0x514,floatPointer1,(int32_t)floatValue6 + 0x68);
  floatValue4 = *(float *)((int32_t)floatValue6 + 0x78) * *floatPointer1 +
          *(float *)((int32_t)floatValue6 + 0x7c) * *(float *)((int32_t)floatValue6 + 0x524) +
          *(float *)((int32_t)floatValue6 + 0x80) * *(float *)((int32_t)floatValue6 + 0x528);
  floatValue5 = *(float *)((int32_t)floatValue6 + 0x84) * *floatPointer1 +
          *(float *)((int32_t)floatValue6 + 0x88) * *(float *)((int32_t)floatValue6 + 0x524) +
          *(float *)((int32_t)floatValue6 + 0x8c) * *(float *)((int32_t)floatValue6 + 0x528);
  stackUnsignedValue_58 = ((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue2 = *(float *)((int32_t)floatValue6 + 0x524);
  floatValue3 = *floatPointer1;
  *floatPointer1 = floatValue4;
  *(float *)((int32_t)floatValue6 + 0x524) = floatValue5;
  floatValue2 = *(float *)((int32_t)floatValue6 + 0x90) * floatValue3 +
          *(float *)((int32_t)floatValue6 + 0x94) * floatValue2 +
          *(float *)((int32_t)floatValue6 + 0x98) * *(float *)((int32_t)floatValue6 + 0x528);
  stackDoubleValue_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_50), 4)) << 32) | ((uint64_t)(floatValue2) & 0xFFFFFFFFULL)));
  *(float *)((int32_t)floatValue6 + 0x528) = floatValue2;
  GenericTBA_GetUsePos(unsignedValue8,&stackDoubleValue_40,stackArray_28);
  stackDoubleValue_50 = (double)(stackFloatValue_18 * 3481.6);
  stackDoubleValue_48 = (double)(stackFloatValue_c * 3481.6);
  stackDoubleValue_40 = (double)((float)stackDoubleValue_40 + stackFloatValue_24 * 3481.6);
  stackDoubleValue_38 = stackDoubleValue_38 + stackDoubleValue_50;
  stackDoubleValue_30 = stackDoubleValue_30 + stackDoubleValue_48;
  Human_SetPosition(floatValue6,&stackDoubleValue_40);
  Human_SnapToGround(floatValue6);
  Mat33_ToEulerAngles(stackArray_28,stackArray_5c,stackArray_60,&parameter2);
  parameter2 = parameter2 + 3.1415927;
  Human_SetYaw(floatValue6,parameter2);
  HumanPlayer_SetFlagD44(floatValue6);
  floatValue9 = (long double)GenericTBA_GetUseTime(unsignedValue8);
  *(uint32_t *)((int32_t)floatValue6 + 0xd64) = 0;
  stackUnsignedValue_58 = (int64_t)ROUND(floatValue9 * (long double)30.0);
  *(uint32_t *)((int32_t)floatValue6 + 0xd60) = (uint32_t)stackUnsignedValue_58;
  Human_ViewCam(floatValue6,3);
  HumanPlayer_SetFlagD68(floatValue6);
  Human_SetExactMotion(floatValue6);
  HumanView_ClearAngles(*(uint32_t *)((int32_t)floatValue6 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)((int32_t)floatValue6 + 0x4ec));
  Human_FreezeView(floatValue6);
  *(uint32_t *)((int32_t)floatValue6 + 0xd70) = 0;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_Use35Update;
  return;
}
