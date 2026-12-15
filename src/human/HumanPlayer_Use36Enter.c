/*
 * Project I.G.I. (2000) - decompiled function 0040D180
 *
 * Name      : HumanPlayer_Use36Enter
 * Module    : human
 * Signature : void HumanPlayer_Use36Enter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use36Enter(int32_t parameter1,int32_t parameter2)
{
  float *floatPointer1;
  float floatValue2;
  double doubleValue3;
  char characterValue4;
  int16_t shortValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  float floatValue8;
  int32_t integerValue9;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer10;
  double *doublePointer11;
  double *doublePointer12;
  long double floatValue13;
  float stackFloatValue_120;
  float stackFloatValue_11c;
  float stackFloatValue_118;
  float stackFloatValue_114;
  uint64_t stackUnsignedValue_110;
  float stackFloatValue_108;
  double stackDoubleValue_104;
  double stackDoubleValue_fc;
  double stackDoubleValue_f4;
  double stackDoubleValue_ec;
  double stackDoubleValue_e4;
  double stackDoubleValue_dc;
  double stackDoubleValue_d4;
  double stackDoubleValue_cc;
  double stackDoubleValue_c4;
  uint8_t stackArray_bc [4];
  int32_t stackIntegerValue_b8;
  uint8_t stackArray_b4 [4];
  uint32_t stackArray_b0 [6];
  uint8_t stackArray_98 [8];
  uint32_t stackArray_90 [12];
  float stackFloatValue_60;
  float stackFloatValue_5c;
  float stackFloatValue_58;
  int32_t stackIntegerValue_4c;
  int32_t stackIntegerValue_40;
  uint8_t stackArray_28 [40];

  unsignedValue6 = Human_GetClimbObject(parameter2);
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  HumanPlayer_SetWeaponAnim(parameter2,0);
  shortValue5 = GenericTBA_GetAnim(unsignedValue6,1,0);
  Human_PlayAnim(parameter2,(int32_t)shortValue5);
  floatPointer1 = (float *)(parameter2 + 0x520);
  BoneObj_GetRootMotion(parameter2 + 0x514,floatPointer1,parameter2 + 0x68);
  igi_subpiece32((const void *)&(stackUnsignedValue_110), 0) =
       *(float *)(parameter2 + 0x78) * *floatPointer1 +
       *(float *)(parameter2 + 0x7c) * *(float *)(parameter2 + 0x524) +
       *(float *)(parameter2 + 0x80) * *(float *)(parameter2 + 0x528);
  igi_subpiece32((const void *)&(stackUnsignedValue_110), 4) =
       *(float *)(parameter2 + 0x84) * *floatPointer1 +
       *(float *)(parameter2 + 0x88) * *(float *)(parameter2 + 0x524) +
       *(float *)(parameter2 + 0x8c) * *(float *)(parameter2 + 0x528);
  floatValue8 = *(float *)(parameter2 + 0x524);
  floatValue2 = *floatPointer1;
  *floatPointer1 = (float)stackUnsignedValue_110;
  *(float *)(parameter2 + 0x524) = igi_subpiece32((const void *)&(stackUnsignedValue_110), 4);
  stackFloatValue_108 = *(float *)(parameter2 + 0x90) * floatValue2 +
               *(float *)(parameter2 + 0x94) * floatValue8 +
               *(float *)(parameter2 + 0x98) * *(float *)(parameter2 + 0x528);
  *(float *)(parameter2 + 0x528) = stackFloatValue_108;
  GenericTBA_GetUsePos(unsignedValue6,&stackDoubleValue_104,stackArray_28);
  stackIntegerValue_b8 = parameter2;
  HumanView_GetEye(&stackDoubleValue_d4,*(uint32_t *)(parameter2 + 0x4ec));
  floatValue13 = (long double)stackDoubleValue_104;
  doublePointer11 = &stackDoubleValue_104;
  unsignedPointer10 = stackArray_b0;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer10 = *(uint32_t *)doublePointer11;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  stackDoubleValue_ec = (double)(floatValue13 - (long double)stackDoubleValue_d4);
  stackDoubleValue_e4 = stackDoubleValue_fc - stackDoubleValue_cc;
  doubleValue3 = stackDoubleValue_f4 - stackDoubleValue_c4;
  doublePointer11 = &stackDoubleValue_d4;
  doublePointer12 = &stackDoubleValue_104;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer11;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  stackFloatValue_120 = (float)(floatValue13 - (long double)stackDoubleValue_d4);
  stackFloatValue_11c = (float)stackDoubleValue_e4;
  stackFloatValue_118 = (float)doubleValue3;
  stackDoubleValue_dc = doubleValue3;
  unsignedValue7 = Game_GetEvent8(stackArray_bc,0xffffffff);
  unsignedValue7 = Game_GetWorld(stackArray_98,&stackDoubleValue_d4,stackArray_b0,1,unsignedValue7);
  Coll_Lines(unsignedValue7);
  if ((stackIntegerValue_40 != 0) && (stackIntegerValue_4c != 0)) {
    stackFloatValue_120 = stackFloatValue_60;
    unsignedPointer10 = stackArray_90;
    doublePointer11 = &stackDoubleValue_104;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(uint32_t *)doublePointer11 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
    }
    stackFloatValue_11c = stackFloatValue_5c;
    stackFloatValue_118 = stackFloatValue_58;
  }
  if (((stackFloatValue_120 != 0.0) || (stackFloatValue_11c != 0.0)) || (stackFloatValue_118 != 0.0)) {
    floatValue8 = 1.0 / SQRT(stackFloatValue_118 * stackFloatValue_118 + stackFloatValue_11c * stackFloatValue_11c + stackFloatValue_120 * stackFloatValue_120);
    stackFloatValue_120 = stackFloatValue_120 * floatValue8;
    stackFloatValue_11c = stackFloatValue_11c * floatValue8;
    stackFloatValue_118 = stackFloatValue_118 * floatValue8;
  }
  Vec3_ToAngles(&stackFloatValue_120,stackArray_b4,&stackFloatValue_114);
  stackFloatValue_114 = stackFloatValue_114 + 1.5707964;
  integerValue9 = PlaceExplosiveTBA_GetTargetId(unsignedValue6);
  if (-1 < integerValue9) {
    unsignedValue7 = PlaceExplosiveTBA_GetTargetId(unsignedValue6);
    floatValue8 = (float)Task_FindById(unsignedValue7);
    igi_subpiece32((const void *)&(stackUnsignedValue_110), 0) = floatValue8;
    if (floatValue8 != 0.0) {
      unsignedValue7 = EditRigidObj_GetType();
      characterValue4 = TaskType_IsDerivedFrom
                        (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)((int32_t)floatValue8 + 0x1c)) & 0xFFFFULL))),unsignedValue7);
      floatValue2 = (float)stackUnsignedValue_110;
      if (characterValue4 != '\0') {
        doublePointer11 = &stackDoubleValue_104;
        unsignedPointer10 = (uint32_t *)((int32_t)floatValue8 + 0xf0);
        for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *unsignedPointer10 = *(uint32_t *)doublePointer11;
          doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        Mat33_FromEulerAngles((int32_t)(float)stackUnsignedValue_110 + 0x108,0x3fc90fdb,0,stackFloatValue_114);
        Mat33_FromEulerAngles((int32_t)floatValue2 + 0x70,0x3fc90fdb,0,stackFloatValue_114);
      }
    }
  }
  Vec3_Normalize(&stackDoubleValue_ec);
  stackDoubleValue_ec = stackDoubleValue_ec * 2048.0;
  stackDoubleValue_e4 = stackDoubleValue_e4 * 2048.0;
  stackDoubleValue_dc = stackDoubleValue_dc * 2048.0;
  stackDoubleValue_104 = stackDoubleValue_104 - stackDoubleValue_ec;
  stackDoubleValue_fc = stackDoubleValue_fc - stackDoubleValue_e4;
  stackDoubleValue_f4 = stackDoubleValue_f4 - stackDoubleValue_dc;
  Human_SetPosition(parameter2,&stackDoubleValue_104);
  Human_SnapToGround(parameter2);
  Human_SetYaw(parameter2,stackFloatValue_114);
  HumanPlayer_SetFlagD44(parameter2);
  floatValue13 = (long double)GenericTBA_GetUseTime(unsignedValue6);
  *(uint32_t *)(parameter2 + 0xd64) = 0;
  stackUnsignedValue_110 = (int64_t)ROUND(floatValue13 * (long double)30.0);
  *(float *)(parameter2 + 0xd60) = (float)stackUnsignedValue_110;
  Human_ViewCam(parameter2,3);
  HumanPlayer_SetFlagD68(parameter2);
  Human_SetExactMotion(parameter2);
  HumanView_ClearAngles(*(uint32_t *)(parameter2 + 0x4ec));
  HumanView_LockPitch(*(uint32_t *)(parameter2 + 0x4ec));
  Human_FreezeView(parameter2);
  *(uint32_t *)(parameter2 + 0xd70) = 0;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_Use35Update;
  return;
}
