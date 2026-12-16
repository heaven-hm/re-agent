/*
 * Project I.G.I. (2000) - decompiled function 00426140
 *
 * Name      : CarAI_Drive
 * Module    : vehicle
 * Signature : void CarAI_Drive(CarAI * ai)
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

void CarAI_Drive(CarAI * ai)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(ai));
  double * carPos;
  int32_t intValue2;
  int32_t * ptrVal3;
  long double speed;
  int32_t aiStack_58 [2];
  float * stackFloatPtr_50;
  int32_t stackInt_4c;
  int32_t stackInt_48;
  int32_t stackInt_44;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  stackInt_44 = aiState;
  stackInt_48 = 0x426151;
  speed = (long double)CarAI_GetSpeed((CarAI *)(uintptr_t)((CarAI *)0));
  *(float *)(aiState + 100) = (float)speed;
  stackInt_4c = aiState + 0x60;
  stackInt_48 = aiState;
  aiStack_58[1] = 0x426162;
  stackFloatPtr_50 = (float *)(aiState + 0x58);
  CarAI_GetPedals((float *)(uintptr_t)((float *)0), (float *)(uintptr_t)((float *)0), (CarAI *)(uintptr_t)((CarAI *)0));
  aiStack_58[1] = aiState;
  aiStack_58[0] = 0x426168;
  carPos = (double *)CarAI_GetCarPos((CarAI *)(uintptr_t)((CarAI *)0));
  aiStack_58[0] = *(int32_t *)(aiState + 0x68);
  intValue2 = *(int32_t *)(aiState + 0x4c);
  Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)(&localVar_30)), (GraphNode *)(uintptr_t)((GraphNode *)0));
  localVar_30 = localVar_30 - *carPos;
  localVar_28 = localVar_28 - carPos[1];
  localVar_20 = localVar_20 - carPos[2];
  localVar_18 = (double)*(float *)(intValue2 + 0x70) * localVar_30 +
             (double)*(float *)(intValue2 + 0x7c) * localVar_28 +
             (double)*(float *)(intValue2 + 0x88) * localVar_20;
  localVar_10 = (double)*(float *)(intValue2 + 0x74) * localVar_30 +
             (double)*(float *)(intValue2 + 0x80) * localVar_28 +
             (double)*(float *)(intValue2 + 0x8c) * localVar_20;
  localVar_8 = (double)*(float *)(intValue2 + 0x78) * localVar_30 +
            (double)*(float *)(intValue2 + 0x84) * localVar_28 +
            (double)*(float *)(intValue2 + 0x90) * localVar_20;
  carPos = &localVar_18;
  ptrVal3 = aiStack_58;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *ptrVal3 = *(uint32_t *)carPos;
    carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
    ptrVal3 = ptrVal3 + 1;
  }
  speed = (long double)Vec3d_YawAngle();
  if (speed <= (long double)0.17453294) {
    if (-0.17453294 <= (float)speed) {
      *(float *)(aiState + 0x5c) = (float)speed * -1.9098593;
    }
    else {
      *(uint32_t *)(aiState + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(aiState + 0x5c) = 0xbf800000;
  }
  *(float *)(aiState + 0x5c) =
       ((1.0 - *(float *)(aiState + 0x58)) * 0.95 + 0.05) * *(float *)(aiState + 0x5c);
  return;

}
