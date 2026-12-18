/*
 * Project I.G.I. (2000) - decompiled function 004262F0
 *
 * Name      : CarAI_Chase
 * Module    : vehicle
 * Signature : void CarAI_Chase(CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Chase(CarAI * carAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  uint32_t * uintPtr1;
  float floatValue2;
  bool byteValue3;
  float floatValue4;
  double * carPos;
  double * position;
  int32_t position2;
  int32_t intValue8;
  double ** doublePtrPtr9;
  long double chaseSpeed;
  double * apdStack_70 [5];
  int32_t stackInt_5c;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  byteValue3 = *(float *)(aiState + 0x6c) == 0.0;
  stackInt_5c = aiState;
  apdStack_70[4] = (double *)0x42631a;
  carPos = (double *)CarAI_GetCarPos((CarAI *)(uintptr_t)((CarAI *)0));
  intValue8 = *(int32_t *)(aiState + 0x4c);
  apdStack_70[4] = *(double **)(aiState + 0x68);
  apdStack_70[3] = &localVar_18;
  apdStack_70[2] = (double *)0x426330;
  Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
  localVar_48 = localVar_18 - *carPos;
  apdStack_70[2] = &localVar_48;
  localVar_40 = localVar_10 - carPos[1];
  localVar_38 = localVar_8 - carPos[2];
  apdStack_70[1] = (double *)0x42635a;
  Vec3d_LengthSq();
  if (byteValue3) {
    stackInt_5c = *(int32_t *)(aiState + 0x74);
    apdStack_70[4] = (double *)0x42636c;
    position = (double *)DynCubeObj_GetPosition();
    localVar_48 = *position - *carPos;
    apdStack_70[4] = *(double **)(aiState + 0x74);
    apdStack_70[3] = (double *)0x42637d;
    position2 = DynCubeObj_GetPosition();
    localVar_40 = *(double *)(position2 + 8) - carPos[1];
    apdStack_70[3] = *(double **)(aiState + 0x74);
    apdStack_70[2] = (double *)0x426390;
    position2 = DynCubeObj_GetPosition();
    localVar_38 = *(double *)(position2 + 0x10) - carPos[2];
  }
  localVar_30 = (double)(*(float *)(intValue8 + 0x70) * (float)localVar_48 +
                     *(float *)(intValue8 + 0x7c) * (float)localVar_40 +
                     *(float *)(intValue8 + 0x88) * (float)localVar_38);
  localVar_28 = (double)(*(float *)(intValue8 + 0x74) * (float)localVar_48 +
                     *(float *)(intValue8 + 0x80) * (float)localVar_40 +
                     *(float *)(intValue8 + 0x8c) * (float)localVar_38);
  localVar_20 = (double)(*(float *)(intValue8 + 0x78) * (float)localVar_48 +
                     *(float *)(intValue8 + 0x84) * (float)localVar_40 +
                     *(float *)(intValue8 + 0x90) * (float)localVar_38);
  carPos = &localVar_30;
  position = &localVar_48;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)position = *(uint32_t *)carPos;
    carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
    position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
  }
  carPos = &localVar_30;
  doublePtrPtr9 = apdStack_70;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *doublePtrPtr9 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)carPos);
    carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
    doublePtrPtr9 = doublePtrPtr9 + 1;
  }
  chaseSpeed = (long double)Vec3d_YawAngle();
  floatValue2 = (float)chaseSpeed;
  if (chaseSpeed <= (long double)0.17453294) {
    if (-0.17453294 <= floatValue2) {
      *(float *)(aiState + 0x5c) = floatValue2 * -1.9098593;
    }
    else {
      *(uint32_t *)(aiState + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(aiState + 0x5c) = 0xbf800000;
  }
  if (byteValue3) {
    floatValue4 = floatValue2;
    if (floatValue2 < 0.0) {
      floatValue4 = -floatValue2;
    }
    if (0.17453294 < floatValue4) {
      *(uint32_t *)(aiState + 100) = 0x40a00000;
      goto label_004264b7;
    }
    chaseSpeed = (long double)floatValue2;
    if (floatValue2 < 0.0) {
      chaseSpeed = -chaseSpeed;
    }
    chaseSpeed = chaseSpeed * (long double)28.647888;
  }
  else {
    stackInt_5c = aiState;
    apdStack_70[4] = (double *)0x4264b1;
    chaseSpeed = (long double)CarAI_GetChaseSpeed((CarAI *)(uintptr_t)((CarAI *)0));
  }
  *(float *)(aiState + 100) = (float)chaseSpeed;
label_004264b7:
  uintPtr1 = (uint32_t *)(aiState + 0x60);
  stackInt_5c = aiState;
  apdStack_70[3] = (double *)(aiState + 0x58);
  apdStack_70[2] = (double *)0x4264c5;
  apdStack_70[4] = (double *)uintPtr1;
  CarAI_GetPedals((float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (CarAI *)(uintptr_t)((CarAI *)0));
  if (byteValue3) {
    if (floatValue2 < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (0.17453294 < floatValue2) {
      *uintPtr1 = 0;
      return;
    }
  }
  *uintPtr1 = *(uint32_t *)(aiState + 0x70);
  return;

}
