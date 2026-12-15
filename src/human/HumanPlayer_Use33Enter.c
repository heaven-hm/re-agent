/*
 * Project I.G.I. (2000) - decompiled function 0040C970
 *
 * Name      : HumanPlayer_Use33Enter
 * Module    : human
 * Signature : void HumanPlayer_Use33Enter(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use33Enter(int32_t parameter1,float parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint8_t stackArray_60 [4];
  uint8_t stackArray_5c [4];
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_44;
  double stackDoubleValue_38;
  uint8_t stackArray_28 [4];
  float stackFloatValue_24;
  float stackFloatValue_18;
  float stackFloatValue_c;

  floatValue1 = parameter2;
  unsignedValue2 = Human_GetClimbObject(parameter2);
  Obj_GetUsePoint(unsignedValue2,&stackDoubleValue_58,stackArray_28);
  if ((double)stackFloatValue_24 * (*(double *)((int32_t)floatValue1 + 0x20) - stackDoubleValue_58) +
      (double)stackFloatValue_18 * (*(double *)((int32_t)floatValue1 + 0x28) - stackDoubleValue_50) +
      (double)stackFloatValue_c * (*(double *)((int32_t)floatValue1 + 0x30) - (double)((uint64_t)(((uint64_t)(stackUnsignedValue_44) << 32) | ((uint64_t)(stackUnsignedValue_48) & 0xFFFFFFFFULL)))) <
      0.0) {
    Matrix_RotateZ(stackArray_28,stackArray_28,0x40490fdb);
  }
  stackUnsignedValue_48 = *(uint32_t *)((int32_t)floatValue1 + 0x30);
  stackUnsignedValue_44 = *(uint32_t *)((int32_t)floatValue1 + 0x34);
  stackDoubleValue_38 = (double)(stackFloatValue_18 * 2867.2);
  stackDoubleValue_58 = (double)(stackFloatValue_24 * 2867.2 + (float)stackDoubleValue_58);
  stackDoubleValue_50 = stackDoubleValue_38 + stackDoubleValue_50;
  Human_SetPosition(floatValue1,&stackDoubleValue_58);
  Mat33_ToEulerAngles(stackArray_28,stackArray_5c,stackArray_60,&parameter2);
  parameter2 = parameter2 + 3.1415927;
  Human_SetYaw(floatValue1,parameter2);
  HumanPlayer_SetWeaponAnim(floatValue1,0);
  HumanPlayer_SetFlagD44(floatValue1);
  Human_PlayAnim(floatValue1,0xc6,0,0);
  HumanView_ClearAngles(*(uint32_t *)((int32_t)floatValue1 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)((int32_t)floatValue1 + 0x4ec));
  Human_FreezeView(floatValue1);
  Human_SetPlatform(floatValue1,unsignedValue2);
  Human_SetExactMotion(floatValue1);
  *(uint8_t *)((int32_t)floatValue1 + 0x4d0) = 0;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_Use33Update;
  return;
}
