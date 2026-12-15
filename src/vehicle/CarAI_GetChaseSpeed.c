/*
 * Project I.G.I. (2000) - decompiled function 00425900
 *
 * Name      : CarAI_GetChaseSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetChaseSpeed(int32_t parameter1)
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

long double CarAI_GetChaseSpeed(int32_t parameter1)
{
  double *doublePointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t **unsignedPointerPointer4;
  double *doublePointer5;
  uint32_t ***pointerpointerpointerUnsigned6;
  long double floatValue7;
  uint32_t **appuStack_a8 [2];
  double *stackDoublePointer_a0;
  double *stackDoublePointer_9c;
  double *stackDoublePointer_98;
  double *stackDoublePointer_94;
  uint32_t *localValue_84;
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
  uint32_t *localValue_18 [6];

  stackDoublePointer_94 = (double *)parameter1;
  stackDoublePointer_98 = (double *)0x425916;
  doublePointer1 = (double *)CarAI_GetCarPos();
  stackDoublePointer_98 = *(double **)(parameter1 + 0x68);
  stackDoublePointer_9c = &localValue_50;
  stackDoublePointer_a0 = (double *)0x425926;
  Graph_GetNodePos();
  localValue_80 = *doublePointer1 - localValue_50;
  stackDoublePointer_a0 = &localValue_80;
  localValue_78 = doublePointer1[1] - localValue_48;
  localValue_70 = doublePointer1[2] - localValue_40;
  appuStack_a8[1] = (uint32_t **)0x425950;
  floatValue7 = (long double)Vec3d_LengthSq();
  localValue_38 = (double)floatValue7;
  if ((long double)3288334336.0 < floatValue7) {
    localValue_80 = -localValue_80;
    integerValue3 = *(int32_t *)(parameter1 + 0x4c);
    localValue_78 = -localValue_78;
    localValue_70 = -localValue_70;
    localValue_68 = (double)*(float *)(integerValue3 + 0x70) * localValue_80 +
               (double)*(float *)(integerValue3 + 0x7c) * localValue_78 +
               (double)*(float *)(integerValue3 + 0x88) * localValue_70;
    localValue_60 = (double)*(float *)(integerValue3 + 0x74) * localValue_80 +
               (double)*(float *)(integerValue3 + 0x80) * localValue_78 +
               (double)*(float *)(integerValue3 + 0x8c) * localValue_70;
    localValue_58 = (double)*(float *)(integerValue3 + 0x78) * localValue_80 +
               (double)*(float *)(integerValue3 + 0x84) * localValue_78 +
               (double)*(float *)(integerValue3 + 0x90) * localValue_70;
    doublePointer1 = &localValue_68;
    doublePointer5 = &localValue_80;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *(uint32_t *)doublePointer5 = *(uint32_t *)doublePointer1;
      doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
      doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    }
    doublePointer1 = &localValue_68;
    pointerpointerpointerUnsigned6 = appuStack_a8;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *pointerpointerpointerUnsigned6 = (uint32_t **)*(uint32_t *)doublePointer1;
      doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
      pointerpointerpointerUnsigned6 = pointerpointerpointerUnsigned6 + 1;
    }
    floatValue7 = (long double)WeaponType_GetConfig();
    if (floatValue7 < (long double)0.0) {
      floatValue7 = -floatValue7;
    }
    return ((long double)3.1415926535897944 - floatValue7) *
           ((long double)*(float *)(parameter1 + 0x6c) - (long double)5.0) * (long double)0.3183098861837905 +
           (long double)5.0;
  }
  stackDoublePointer_94 = *(double **)(parameter1 + 0x74);
  stackDoublePointer_98 = (double *)0x425a43;
  stackDoublePointer_98 = (double *)DynCubeObj_GetPosition();
  stackDoublePointer_9c = *(double **)(parameter1 + 0x2c);
  stackDoublePointer_a0 = (double *)&localValue_84;
  appuStack_a8[1] = (uint32_t **)0x425a52;
  AIGraph_FindNearest();
  appuStack_a8[0] = localValue_18;
  appuStack_a8[1] = (uint32_t **)localValue_84;
  Graph_GetNodePos();
  if (localValue_84 == *(uint32_t **)(parameter1 + 0x68)) {
    return (long double)*(float *)(parameter1 + 0x6c) * (long double)localValue_38 * (long double)5.960464477539063e-10;
  }
  stackDoublePointer_94 = (double *)*localValue_84;
  stackDoublePointer_98 = (double *)**(uint32_t **)(parameter1 + 0x68);
  stackDoublePointer_9c = *(double **)(parameter1 + 0x2c);
  stackDoublePointer_a0 = (double *)0x425a85;
  unsignedPointer2 = (uint32_t *)AIGraph_GetStep();
  if (unsignedPointer2 == (uint32_t *)0x0) {
    unsignedPointerPointer4 = localValue_18;
    doublePointer1 = &localValue_68;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *(uint32_t **)doublePointer1 = *unsignedPointerPointer4;
      unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
      doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
    }
  }
  else {
    stackDoublePointer_94 = (double *)*unsignedPointer2;
    stackDoublePointer_98 = *(double **)(parameter1 + 0x2c);
    stackDoublePointer_9c = (double *)0x425a98;
    stackDoublePointer_9c = (double *)Graph_GetNode();
    stackDoublePointer_a0 = &localValue_68;
    appuStack_a8[1] = (uint32_t **)0x425aa3;
    Graph_GetNodePos();
  }
  localValue_30 = localValue_68 - localValue_50;
  stackDoublePointer_94 = &localValue_30;
  stackDoublePointer_98 = &localValue_80;
  localValue_28 = localValue_60 - localValue_48;
  localValue_20 = localValue_58 - localValue_40;
  stackDoublePointer_9c = (double *)0x425aea;
  floatValue7 = (long double)Vec3d_Angle();
  if (*(float *)(parameter1 + 0x6c) < 5.0) {
    return (long double)*(float *)(parameter1 + 0x6c);
  }
  if (floatValue7 < (long double)0.17453293005625406) {
    return ((long double)2.9670597235335405 - floatValue7) *
           ((long double)*(float *)(parameter1 + 0x6c) - (long double)5.0) * (long double)0.33703399768747383 +
           (long double)5.0;
  }
  return (long double)5.0;
}
