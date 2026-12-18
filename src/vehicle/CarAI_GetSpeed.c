/*
 * Project I.G.I. (2000) - decompiled function 004255A0
 *
 * Name      : CarAI_GetSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetSpeed(CarAI * carAI)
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

long double CarAI_GetSpeed(CarAI * carAI)
{
  double * aiState = (double *)igi_ptr((uintptr_t)(carAI));
  double * carPos;
  uint32_t type;
  uint32_t * node;
  int32_t moveCmd;
  int32_t node2;
  double * doublePtr6;
  double ** doublePtrPtr7;
  long double floatValue8;
  double * apdStack_a8 [6];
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
  uint8_t localVar_18 [24];

  apdStack_a8[5] = aiState;
  apdStack_a8[4] = (double *)0x4255b7;
  carPos = (double *)CarAI_GetCarPos((CarAI *)(uintptr_t)(carAI));
  apdStack_a8[3] = (double *)0x4255c2;
  apdStack_a8[4] = aiState + 6;
  type = PatrolRoute_Current((PatrolRoute *)(uintptr_t)((PatrolRoute *)0));
  apdStack_a8[2] = (double *)0x4255ca;
  apdStack_a8[3] = (double *)type;
  PatrolPathCommand_GetType((PatrolCommand *)(uintptr_t)((PatrolCommand *)0));
  apdStack_a8[2] = *(double **)(aiState + 0xd);
  apdStack_a8[1] = &localVar_60;
  apdStack_a8[0] = (double *)0x4255d8;
  Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
  localVar_78 = *carPos - localVar_60;
  apdStack_a8[0] = &localVar_78;
  localVar_70 = carPos[1] - localVar_58;
  localVar_68 = carPos[2] - localVar_50;
  floatValue8 = (long double)Vec3d_LengthSq();
  localVar_80 = (double)floatValue8;
  if (floatValue8 <= (long double)1677721600.0) {
    apdStack_a8[4] = (double *)0x4256f9;
    apdStack_a8[5] = (double *)type;
    apdStack_a8[4] = (double *)GameScreen_GetView();
    apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c));
    apdStack_a8[2] = (double *)0x425703;
    node2 = Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
    apdStack_a8[1] = (double *)localVar_18;
    apdStack_a8[0] = (double *)0x425713;
    apdStack_a8[2] = (double *)node2;
    Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
    if (node2 == *(int32_t *)(aiState + 0xd)) {
      apdStack_a8[4] = (double *)(uintptr_t)(int64_t)(0x4257e8);
      apdStack_a8[5] = aiState + 6;
      node2 = PatrolRoute_Next((PatrolRoute *)(uintptr_t)((PatrolRoute *)0));
      if (node2 == 0) goto label_004257d4;
      apdStack_a8[4] = (double *)0x4257f7;
      apdStack_a8[5] = (double *)node2;
      type = PatrolPathCommand_GetType((PatrolCommand *)(uintptr_t)((PatrolCommand *)0));
      apdStack_a8[3] = (double *)0x4257ff;
      apdStack_a8[4] = (double *)type;
      moveCmd = CarAI_IsMoveCmd((int)((int)0));
      if (moveCmd == 0) {
        apdStack_a8[4] = (double *)0x425891;
        apdStack_a8[5] = (double *)type;
        node2 = CarAI_IsStopCmd((int)((int)0));
        if (node2 != 0) {
          return (long double)((long double)*(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x6c)) * (long double)localVar_80 *
                 (long double)5.960464477539063e-10);
        }
        goto label_004257d4;
      }
      apdStack_a8[4] = (double *)0x425810;
      apdStack_a8[5] = (double *)node2;
      apdStack_a8[4] = (double *)GameScreen_GetView();
      apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c));
      apdStack_a8[2] = (double *)0x42581a;
      node = (uint32_t *)Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
      apdStack_a8[1] = &localVar_30;
      apdStack_a8[0] = (double *)0x425827;
      apdStack_a8[2] = (double *)node;
      Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
      apdStack_a8[0] = aiState;
      CarAI_GetPathPos((Vec3d *)(uintptr_t)((Vec3d *)(&localVar_30)), (void *)(uintptr_t)((void *)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c)))), (Vec3d *)(uintptr_t)((Vec3d *)(&localVar_30)), (int)((int)(*node)), (CarAI *)(uintptr_t)((CarAI *)0));
      localVar_48 = localVar_30 - localVar_60;
      localVar_40 = localVar_28 - localVar_58;
      localVar_38 = localVar_20 - localVar_50;
      floatValue8 = (long double)Vec3d_Angle((const Vec3d *)(uintptr_t)(&localVar_78), (const Vec3d *)(uintptr_t)(&localVar_48));
    }
    else {
      apdStack_a8[4] = *(double **)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c));
      apdStack_a8[5] = (double *)localVar_18;
      apdStack_a8[3] = &localVar_80;
      apdStack_a8[2] = (double *)0x425734;
      AIGraph_FindNearest();
      apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c));
      apdStack_a8[4] = (double *)(uintptr_t)(int64_t)(igi_read_pointer32((const void *)&(localVar_80), 0));
      apdStack_a8[5] = aiState;
      apdStack_a8[2] = aiState;
      apdStack_a8[1] = (double *)0x425749;
      apdStack_a8[2] = (double *)CarAI_GetCarPos((CarAI *)(uintptr_t)((CarAI *)0));
      apdStack_a8[1] = (double *)0x425752;
      node = (uint32_t *)CarAI_NextNode((Vec3d *)(uintptr_t)((Vec3d *)0), (void *)(uintptr_t)((void *)0), (int)((int)0), (CarAI *)(uintptr_t)((CarAI *)0));
      apdStack_a8[0] = &localVar_30;
      apdStack_a8[1] = (double *)node;
      Graph_GetNodePos((Vec3d *)(uintptr_t)((Vec3d *)0), (GraphNode *)(uintptr_t)((GraphNode *)0));
      CarAI_GetPathPos
                ((Vec3d *)(uintptr_t)(&localVar_30), (void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x2c))), (Vec3d *)(uintptr_t)(&localVar_30), (int)(*node), (CarAI *)(uintptr_t)(aiState));
      localVar_48 = localVar_30 - localVar_60;
      localVar_40 = localVar_28 - localVar_58;
      localVar_38 = localVar_20 - localVar_50;
      floatValue8 = (long double)Vec3d_Angle((const Vec3d *)(uintptr_t)(&localVar_78), (const Vec3d *)(uintptr_t)(&localVar_48));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x6c)) < 5.0) {
label_004257d4:
      return (long double)((long double)*(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x6c)));
    }
  }
  else {
    localVar_78 = -localVar_78;
    node2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x4c));
    localVar_70 = -localVar_70;
    localVar_68 = -localVar_68;
    localVar_30 = (double)*(float *)(node2 + 0x70) * localVar_78 +
               (double)*(float *)(node2 + 0x7c) * localVar_70 +
               (double)*(float *)(node2 + 0x88) * localVar_68;
    localVar_28 = (double)*(float *)(node2 + 0x74) * localVar_78 +
               (double)*(float *)(node2 + 0x80) * localVar_70 +
               (double)*(float *)(node2 + 0x8c) * localVar_68;
    localVar_20 = (double)*(float *)(node2 + 0x78) * localVar_78 +
               (double)*(float *)(node2 + 0x84) * localVar_70 +
               (double)*(float *)(node2 + 0x90) * localVar_68;
    carPos = &localVar_30;
    doublePtr6 = &localVar_78;
    for (node2 = 6; node2 != 0; node2 = node2 + -1) {
      *(uint32_t *)doublePtr6 = *(uint32_t *)carPos;
      carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
      doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    }
    carPos = &localVar_30;
    doublePtrPtr7 = apdStack_a8;
    for (node2 = 6; node2 != 0; node2 = node2 + -1) {
      *doublePtrPtr7 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)carPos);
      carPos = (double *)(uintptr_t)(int64_t)(((int32_t)carPos + 4));
      doublePtrPtr7 = doublePtrPtr7 + 1;
    }
    floatValue8 = (long double)Vec3d_YawAngle();
    if (floatValue8 < (long double)0.0) {
      floatValue8 = -floatValue8;
    }
  }
  return (long double)(((long double)3.1415926535897944 - floatValue8) *
         ((long double)*(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x6c)) - (long double)5.0) * (long double)0.3183098861837905 +
         (long double)5.0);

}
