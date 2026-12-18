/*
 * Project I.G.I. (2000) - decompiled function 00425900
 *
 * Name      : CarAI_GetChaseSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetChaseSpeed(CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

long double CarAI_GetChaseSpeed(CarAI * carAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  double * carPos;
  uint32_t * step;
  int32_t intValue3;
  uint32_t ** uintPtrPtr4;
  double * doublePtr5;
  uint32_t *** ptrptrptrU6;
  long double floatValue7;
  uint32_t ** appuStack_a8 [2];
  double * stackDoublePtr_a0;
  double * node;
  double * position;
  double * stackDoublePtr_94;
  uint32_t * localVar_84;
  double localVar_80;
  double localVar_78;
  double localVar_70;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  uint32_t * localVar_18 [6];

  stackDoublePtr_94 = (double *)aiState;
  position = (double *)0x425916;
  carPos = (double *)CarAI_GetCarPos((CarAI *)(uintptr_t)(carAI));
  position = *(double **)(aiState + 0x68);
  node = &localVar_50;
  stackDoublePtr_a0 = (double *)0x425926;
  Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
  localVar_80 = *carPos - localVar_50;
  stackDoublePtr_a0 = &localVar_80;
  localVar_78 = carPos[1] - localVar_48;
  localVar_70 = carPos[2] - localVar_40;
  appuStack_a8[1] = (uint32_t **)0x425950;
  floatValue7 = (long double)Vec3d_LengthSq();
  localVar_38 = (double)floatValue7;
  if ((long double)3288334336.0 < floatValue7) {
    localVar_80 = -localVar_80;
    intValue3 = *(int32_t *)(aiState + 0x4c);
    localVar_78 = -localVar_78;
    localVar_70 = -localVar_70;
    localVar_68 = (double)*(float *)(intValue3 + 0x70) * localVar_80 +
               (double)*(float *)(intValue3 + 0x7c) * localVar_78 +
               (double)*(float *)(intValue3 + 0x88) * localVar_70;
    localVar_60 = (double)*(float *)(intValue3 + 0x74) * localVar_80 +
               (double)*(float *)(intValue3 + 0x80) * localVar_78 +
               (double)*(float *)(intValue3 + 0x8c) * localVar_70;
    localVar_58 = (double)*(float *)(intValue3 + 0x78) * localVar_80 +
               (double)*(float *)(intValue3 + 0x84) * localVar_78 +
               (double)*(float *)(intValue3 + 0x90) * localVar_70;
    carPos = &localVar_68;
    doublePtr5 = &localVar_80;
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *(uint32_t *)doublePtr5 = *(uint32_t *)carPos;
      carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
      doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    }
    carPos = &localVar_68;
    ptrptrptrU6 = appuStack_a8;
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *ptrptrptrU6 = (uint32_t **)(uintptr_t)(int64_t)(*(uint32_t *)carPos);
      carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
      ptrptrptrU6 = ptrptrptrU6 + 1;
    }
    floatValue7 = (long double)Vec3d_YawAngle();
    if (floatValue7 < (long double)0.0) {
      floatValue7 = -floatValue7;
    }
    return (long double)(((long double)3.1415926535897944 - floatValue7) *
           ((long double)*(float *)(aiState + 0x6c) - (long double)5.0) * (long double)0.3183098861837905 +
           (long double)5.0);
  }
  stackDoublePtr_94 = *(double **)(aiState + 0x74);
  position = (double *)0x425a43;
  position = (double *)DynCubeObj_GetPosition();
  node = *(double **)(aiState + 0x2c);
  stackDoublePtr_a0 = (double *)&localVar_84;
  appuStack_a8[1] = (uint32_t **)0x425a52;
  AIGraph_FindNearest();
  appuStack_a8[0] = localVar_18;
  appuStack_a8[1] = (uint32_t **)localVar_84;
  Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
  if (localVar_84 == *(uint32_t **)(aiState + 0x68)) {
    return (long double)((long double)*(float *)(aiState + 0x6c) * (long double)localVar_38 * (long double)5.960464477539063e-10);
  }
  stackDoublePtr_94 = (double *)*localVar_84;
  position = (double *)**(uint32_t **)(aiState + 0x68);
  node = *(double **)(aiState + 0x2c);
  stackDoublePtr_a0 = (double *)0x425a85;
  step = (uint32_t *)AIGraph_GetStep((AIGraph *)(uintptr_t)((AIGraph *)0), (int)((int)0), (int)((int)0));
  if (step == (uint32_t *)0x0) {
    uintPtrPtr4 = localVar_18;
    carPos = &localVar_68;
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *(uint32_t **)carPos = *uintPtrPtr4;
      uintPtrPtr4 = uintPtrPtr4 + 1;
      carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
    }
  }
  else {
    stackDoublePtr_94 = (double *)*step;
    position = *(double **)(aiState + 0x2c);
    node = (double *)0x425a98;
    node = (double *)Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
    stackDoublePtr_a0 = &localVar_68;
    appuStack_a8[1] = (uint32_t **)0x425aa3;
    Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
  }
  localVar_30 = localVar_68 - localVar_50;
  stackDoublePtr_94 = &localVar_30;
  position = &localVar_80;
  localVar_28 = localVar_60 - localVar_48;
  localVar_20 = localVar_58 - localVar_40;
  node = (double *)0x425aea;
  floatValue7 = (long double)Vec3d_Angle((const Vec3d *)(uintptr_t)((const Vec3d *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0));
  if (*(float *)(aiState + 0x6c) < 5.0) {
    return (long double)((long double)*(float *)(aiState + 0x6c));
  }
  if (floatValue7 < (long double)0.17453293005625406) {
    return (long double)(((long double)2.9670597235335405 - floatValue7) *
           ((long double)*(float *)(aiState + 0x6c) - (long double)5.0) * (long double)0.33703399768747383 +
           (long double)5.0);
  }
  return (long double)((long double)5.0);

}
