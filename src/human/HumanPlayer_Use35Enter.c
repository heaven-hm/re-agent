/*
 * Project I.G.I. (2000) - decompiled function 0040CF70
 *
 * Name      : HumanPlayer_Use35Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use35Enter(int32_t stateMachine, double human)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use35Enter(int32_t stateMachine, double human)
{
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int16_t anim;
  uint32_t climbObject;
  long double useTime;
  uint8_t stackBytes_60 [4];
  uint8_t stackBytes_5c [4];
  uint64_t stackUint_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint8_t stackBytes_28 [4];
  float stackFloat_24;
  float stackFloat_18;
  float stackFloat_c;

  floatValue6 = human;
  climbObject = Human_GetClimbObject(human);
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x33d)) = 0;
  HumanPlayer_SetWeaponAnim(floatValue6,0);
  anim = GenericTBA_GetAnim(climbObject,1,0);
  Human_PlayAnim(floatValue6,(int32_t)anim);
  floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x520));
  BoneObj_GetRootMotion((int32_t)floatValue6 + 0x514,floatPtr1,(int32_t)floatValue6 + 0x68);
  floatValue4 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x78)) * *floatPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x7c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x80)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x528));
  floatValue5 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x84)) * *floatPtr1 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x524)) +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x528));
  stackUint_58 = ((uint64_t)(((uint64_t)(floatValue5) << 32) | ((uint64_t)(floatValue4) & 0xFFFFFFFFULL)));
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x524));
  floatValue3 = *floatPtr1;
  *floatPtr1 = floatValue4;
  *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x524)) = floatValue5;
  floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x90)) * floatValue3 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x94)) * floatValue2 +
          *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x98)) * *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x528));
  stackDouble_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_50), 4)) << 32) | ((uint64_t)(floatValue2) & 0xFFFFFFFFULL)));
  *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x528)) = floatValue2;
  GenericTBA_GetUsePos(climbObject,&stackDouble_40,stackBytes_28);
  stackDouble_50 = (double)(stackFloat_18 * 3481.6);
  stackDouble_48 = (double)(stackFloat_c * 3481.6);
  stackDouble_40 = (double)((float)stackDouble_40 + stackFloat_24 * 3481.6);
  stackDouble_38 = stackDouble_38 + stackDouble_50;
  stackDouble_30 = stackDouble_30 + stackDouble_48;
  Human_SetPosition(floatValue6,&stackDouble_40);
  Human_SnapToGround(floatValue6);
  Matrix_GetEuler(stackBytes_28,stackBytes_5c,stackBytes_60,&human);
  human = human + 3.1415927;
  Human_SetYaw(floatValue6,human);
  HumanPlayer_SetFlagD44(floatValue6);
  useTime = (long double)GenericTBA_GetUseTime(climbObject);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd64)) = 0;
  stackUint_58 = (int64_t)ROUND(useTime * (long double)30.0);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd60)) = (uint32_t)stackUint_58;
  HumanViewCam(floatValue6,3);
  HumanPlayer_SetFlagD68(floatValue6);
  Human_SetExactMotion(floatValue6);
  HumanView_ClearAngles(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x4ec)));
  HumanView_LockPitch(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0x4ec)));
  Human_FreezeView(floatValue6);
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue6 + 0xd70)) = 0;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_Use35Update;
  return 0;
}
