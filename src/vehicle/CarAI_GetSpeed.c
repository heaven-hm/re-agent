/*
 * Project I.G.I. (2000) - decompiled function 004255A0
 *
 * Name      : CarAI_GetSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetSpeed(double *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

long double CarAI_GetSpeed(double *parameter1)
{
  double *doublePointer1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double **doublePointerPointer7;
  long double floatValue8;
  double *apdStack_a8 [6];
  double localValue_80;
  double localValue_78;
  double localValue_70;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  uint8_t localValue_18 [24];

  apdStack_a8[5] = parameter1;
  apdStack_a8[4] = (double *)0x4255b7;
  doublePointer1 = (double *)CarAI_GetCarPos();
  apdStack_a8[3] = (double *)0x4255c2;
  apdStack_a8[4] = parameter1 + 6;
  unsignedValue2 = PatrolPath_Action();
  apdStack_a8[2] = (double *)0x4255ca;
  apdStack_a8[3] = (double *)unsignedValue2;
  PatrolPathCommand_Process();
  apdStack_a8[2] = *(double **)(parameter1 + 0xd);
  apdStack_a8[1] = &localValue_60;
  apdStack_a8[0] = (double *)0x4255d8;
  Graph_GetNodePos();
  localValue_78 = *doublePointer1 - localValue_60;
  apdStack_a8[0] = &localValue_78;
  localValue_70 = doublePointer1[1] - localValue_58;
  localValue_68 = doublePointer1[2] - localValue_50;
  floatValue8 = (long double)Vec3d_LengthSq();
  localValue_80 = (double)floatValue8;
  if (floatValue8 <= (long double)1677721600.0) {
    apdStack_a8[4] = (double *)0x4256f9;
    apdStack_a8[5] = (double *)unsignedValue2;
    apdStack_a8[4] = (double *)GameScreen_Process();
    apdStack_a8[3] = *(double **)((int32_t)parameter1 + 0x2c);
    apdStack_a8[2] = (double *)0x425703;
    integerValue5 = Graph_GetNode();
    apdStack_a8[1] = (double *)localValue_18;
    apdStack_a8[0] = (double *)0x425713;
    apdStack_a8[2] = (double *)integerValue5;
    Graph_GetNodePos();
    if (integerValue5 == *(int32_t *)(parameter1 + 0xd)) {
      apdStack_a8[4] = (double *)0x4257e8;
      apdStack_a8[5] = parameter1 + 6;
      integerValue5 = PatrolPath_OnTick();
      if (integerValue5 == 0) goto label_004257d4;
      apdStack_a8[4] = (double *)0x4257f7;
      apdStack_a8[5] = (double *)integerValue5;
      unsignedValue2 = PatrolPathCommand_Process();
      apdStack_a8[3] = (double *)0x4257ff;
      apdStack_a8[4] = (double *)unsignedValue2;
      integerValue4 = CarAI_IsMoveCmd();
      if (integerValue4 == 0) {
        apdStack_a8[4] = (double *)0x425891;
        apdStack_a8[5] = (double *)unsignedValue2;
        integerValue5 = CarAI_IsStopCmd();
        if (integerValue5 != 0) {
          return (long double)*(float *)((int32_t)parameter1 + 0x6c) * (long double)localValue_80 *
                 (long double)5.960464477539063e-10;
        }
        goto label_004257d4;
      }
      apdStack_a8[4] = (double *)0x425810;
      apdStack_a8[5] = (double *)integerValue5;
      apdStack_a8[4] = (double *)GameScreen_Process();
      apdStack_a8[3] = *(double **)((int32_t)parameter1 + 0x2c);
      apdStack_a8[2] = (double *)0x42581a;
      unsignedPointer3 = (uint32_t *)Graph_GetNode();
      apdStack_a8[1] = &localValue_30;
      apdStack_a8[0] = (double *)0x425827;
      apdStack_a8[2] = (double *)unsignedPointer3;
      Graph_GetNodePos();
      apdStack_a8[0] = parameter1;
      Menu_CaraiErrorInGraphDNo(&localValue_30,*(uint32_t *)((int32_t)parameter1 + 0x2c),&localValue_30,*unsignedPointer3);
      localValue_48 = localValue_30 - localValue_60;
      localValue_40 = localValue_28 - localValue_58;
      localValue_38 = localValue_20 - localValue_50;
      floatValue8 = (long double)Vec3d_Angle(&localValue_78,&localValue_48);
    }
    else {
      apdStack_a8[4] = *(double **)((int32_t)parameter1 + 0x2c);
      apdStack_a8[5] = (double *)localValue_18;
      apdStack_a8[3] = &localValue_80;
      apdStack_a8[2] = (double *)0x425734;
      AIGraph_FindNearest();
      apdStack_a8[3] = *(double **)((int32_t)parameter1 + 0x2c);
      apdStack_a8[4] = (double *)*igi_subpiece32((const void *)&(localValue_80), 0);
      apdStack_a8[5] = parameter1;
      apdStack_a8[2] = parameter1;
      apdStack_a8[1] = (double *)0x425749;
      apdStack_a8[2] = (double *)CarAI_GetCarPos();
      apdStack_a8[1] = (double *)0x425752;
      unsignedPointer3 = (uint32_t *)CarAI_NextNode();
      apdStack_a8[0] = &localValue_30;
      apdStack_a8[1] = (double *)unsignedPointer3;
      Graph_GetNodePos();
      Menu_CaraiErrorInGraphDNo
                (&localValue_30,*(uint32_t *)((int32_t)parameter1 + 0x2c),&localValue_30,*unsignedPointer3,parameter1);
      localValue_48 = localValue_30 - localValue_60;
      localValue_40 = localValue_28 - localValue_58;
      localValue_38 = localValue_20 - localValue_50;
      floatValue8 = (long double)Vec3d_Angle(&localValue_78,&localValue_48);
    }
    if (*(float *)((int32_t)parameter1 + 0x6c) < 5.0) {
label_004257d4:
      return (long double)*(float *)((int32_t)parameter1 + 0x6c);
    }
  }
  else {
    localValue_78 = -localValue_78;
    integerValue5 = *(int32_t *)((int32_t)parameter1 + 0x4c);
    localValue_70 = -localValue_70;
    localValue_68 = -localValue_68;
    localValue_30 = (double)*(float *)(integerValue5 + 0x70) * localValue_78 +
               (double)*(float *)(integerValue5 + 0x7c) * localValue_70 +
               (double)*(float *)(integerValue5 + 0x88) * localValue_68;
    localValue_28 = (double)*(float *)(integerValue5 + 0x74) * localValue_78 +
               (double)*(float *)(integerValue5 + 0x80) * localValue_70 +
               (double)*(float *)(integerValue5 + 0x8c) * localValue_68;
    localValue_20 = (double)*(float *)(integerValue5 + 0x78) * localValue_78 +
               (double)*(float *)(integerValue5 + 0x84) * localValue_70 +
               (double)*(float *)(integerValue5 + 0x90) * localValue_68;
    doublePointer1 = &localValue_30;
    doublePointer6 = &localValue_78;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *(uint32_t *)doublePointer6 = *(uint32_t *)doublePointer1;
      doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
      doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    }
    doublePointer1 = &localValue_30;
    doublePointerPointer7 = apdStack_a8;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *doublePointerPointer7 = (double *)*(uint32_t *)doublePointer1;
      doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
      doublePointerPointer7 = doublePointerPointer7 + 1;
    }
    floatValue8 = (long double)WeaponType_GetConfig();
    if (floatValue8 < (long double)0.0) {
      floatValue8 = -floatValue8;
    }
  }
  return ((long double)3.1415926535897944 - floatValue8) *
         ((long double)*(float *)((int32_t)parameter1 + 0x6c) - (long double)5.0) * (long double)0.3183098861837905 +
         (long double)5.0;
}
