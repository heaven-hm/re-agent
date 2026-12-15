/*
 * Project I.G.I. (2000) - decompiled function 004255A0
 *
 * Name      : CarAI_GetSpeed
 * Module    : vehicle
 * Signature : long double CarAI_GetSpeed(double *arg1)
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

long double CarAI_GetSpeed(double *arg1)
{
  double * dPtr1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t iVal5;
  double * dPtr6;
  double ** dPtrPtr7;
  long double fVal8;
  double * apdStack_a8 [6];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  uint8_t local_18 [24];

  apdStack_a8[5] = arg1;
  apdStack_a8[4] = (double *)0x4255b7;
  dPtr1 = (double *)CarAI_GetCarPos();
  apdStack_a8[3] = (double *)0x4255c2;
  apdStack_a8[4] = arg1 + 6;
  uVal2 = PatrolRoute_Current();
  apdStack_a8[2] = (double *)0x4255ca;
  apdStack_a8[3] = (double *)uVal2;
  PatrolPathCommand_GetType();
  apdStack_a8[2] = *(double **)(arg1 + 0xd);
  apdStack_a8[1] = &local_60;
  apdStack_a8[0] = (double *)0x4255d8;
  Graph_GetNodePos();
  local_78 = *dPtr1 - local_60;
  apdStack_a8[0] = &local_78;
  local_70 = dPtr1[1] - local_58;
  local_68 = dPtr1[2] - local_50;
  fVal8 = (long double)Vec3d_LengthSq();
  local_80 = (double)fVal8;
  if (fVal8 <= (long double)1677721600.0) {
    apdStack_a8[4] = (double *)0x4256f9;
    apdStack_a8[5] = (double *)uVal2;
    apdStack_a8[4] = (double *)GameScreen_GetView();
    apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c));
    apdStack_a8[2] = (double *)0x425703;
    iVal5 = Graph_GetNode();
    apdStack_a8[1] = (double *)local_18;
    apdStack_a8[0] = (double *)0x425713;
    apdStack_a8[2] = (double *)iVal5;
    Graph_GetNodePos();
    if (iVal5 == *(int32_t *)(arg1 + 0xd)) {
      apdStack_a8[4] = (double *)(uintptr_t)(int64_t)(0x4257e8);
      apdStack_a8[5] = arg1 + 6;
      iVal5 = PatrolRoute_Next();
      if (iVal5 == 0) goto label_004257d4;
      apdStack_a8[4] = (double *)0x4257f7;
      apdStack_a8[5] = (double *)iVal5;
      uVal2 = PatrolPathCommand_GetType();
      apdStack_a8[3] = (double *)0x4257ff;
      apdStack_a8[4] = (double *)uVal2;
      iVal4 = CarAI_IsMoveCmd();
      if (iVal4 == 0) {
        apdStack_a8[4] = (double *)0x425891;
        apdStack_a8[5] = (double *)uVal2;
        iVal5 = CarAI_IsStopCmd();
        if (iVal5 != 0) {
          return (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)) * (long double)local_80 *
                 (long double)5.960464477539063e-10;
        }
        goto label_004257d4;
      }
      apdStack_a8[4] = (double *)0x425810;
      apdStack_a8[5] = (double *)iVal5;
      apdStack_a8[4] = (double *)GameScreen_GetView();
      apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c));
      apdStack_a8[2] = (double *)0x42581a;
      uPtr3 = (uint32_t *)Graph_GetNode();
      apdStack_a8[1] = &local_30;
      apdStack_a8[0] = (double *)0x425827;
      apdStack_a8[2] = (double *)uPtr3;
      Graph_GetNodePos();
      apdStack_a8[0] = arg1;
      CarAI_GetPathPos(&local_30,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c)),&local_30,*uPtr3);
      local_48 = local_30 - local_60;
      local_40 = local_28 - local_58;
      local_38 = local_20 - local_50;
      fVal8 = (long double)Vec3d_Angle(&local_78,&local_48);
    }
    else {
      apdStack_a8[4] = *(double **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c));
      apdStack_a8[5] = (double *)local_18;
      apdStack_a8[3] = &local_80;
      apdStack_a8[2] = (double *)0x425734;
      AIGraph_FindNearest();
      apdStack_a8[3] = *(double **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c));
      apdStack_a8[4] = (double *)(uintptr_t)(int64_t)(igi_read_pointer32((const void *)&(local_80), 0));
      apdStack_a8[5] = arg1;
      apdStack_a8[2] = arg1;
      apdStack_a8[1] = (double *)0x425749;
      apdStack_a8[2] = (double *)CarAI_GetCarPos();
      apdStack_a8[1] = (double *)0x425752;
      uPtr3 = (uint32_t *)CarAI_NextNode();
      apdStack_a8[0] = &local_30;
      apdStack_a8[1] = (double *)uPtr3;
      Graph_GetNodePos();
      CarAI_GetPathPos
                (&local_30,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c)),&local_30,*uPtr3,arg1);
      local_48 = local_30 - local_60;
      local_40 = local_28 - local_58;
      local_38 = local_20 - local_50;
      fVal8 = (long double)Vec3d_Angle(&local_78,&local_48);
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)) < 5.0) {
label_004257d4:
      return (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c));
    }
  }
  else {
    local_78 = -local_78;
    iVal5 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4c));
    local_70 = -local_70;
    local_68 = -local_68;
    local_30 = (double)*(float *)(iVal5 + 0x70) * local_78 +
               (double)*(float *)(iVal5 + 0x7c) * local_70 +
               (double)*(float *)(iVal5 + 0x88) * local_68;
    local_28 = (double)*(float *)(iVal5 + 0x74) * local_78 +
               (double)*(float *)(iVal5 + 0x80) * local_70 +
               (double)*(float *)(iVal5 + 0x8c) * local_68;
    local_20 = (double)*(float *)(iVal5 + 0x78) * local_78 +
               (double)*(float *)(iVal5 + 0x84) * local_70 +
               (double)*(float *)(iVal5 + 0x90) * local_68;
    dPtr1 = &local_30;
    dPtr6 = &local_78;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *(uint32_t *)dPtr6 = *(uint32_t *)dPtr1;
      dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
      dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    }
    dPtr1 = &local_30;
    dPtrPtr7 = apdStack_a8;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *dPtrPtr7 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr1);
      dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
      dPtrPtr7 = dPtrPtr7 + 1;
    }
    fVal8 = (long double)Vec3d_YawAngle();
    if (fVal8 < (long double)0.0) {
      fVal8 = -fVal8;
    }
  }
  return ((long double)3.1415926535897944 - fVal8) *
         ((long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)) - (long double)5.0) * (long double)0.3183098861837905 +
         (long double)5.0;
}
