/*
 * Project I.G.I. (2000) - decompiled function 00429A30
 *
 * Name      : Missile_New
 * Module    : vehicle
 * Signature : int32_t Missile_New(uint32_t arg1, int32_t arg2, int32_t arg3, double *arg4, uint32_t *arg5, double arg6, double *arg7, int32_t arg8, char *arg9, uint32_t arg10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int32_t Missile_New(uint32_t arg1, int32_t arg2, int32_t arg3, double *arg4, uint32_t *arg5, double arg6, double *arg7, int32_t arg8, char *arg9, uint32_t arg10)
{
  double * dPtr1;
  float fVal2;
  float fVal3;
  double dVal4;
  char cVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  char * cPtr12;
  uint32_t * uPtr13;
  char * cPtr14;
  double * dPtr15;
  long double fVal16;

  cVal5 = Mem_GetMode();
  if (cVal5 == '\0') {
    Mem_SetDefaultMode();
    uVal6 = Missile_GetType(0);
    iVal7 = Task_New(arg1,uVal6);
    Mem_ClearMode();
  }
  else {
    uVal6 = Missile_GetType(0);
    iVal7 = Task_New(arg1,uVal6);
  }
  uPtr11 = arg5;
  uPtr13 = (uint32_t *)(iVal7 + 0x70);
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr13 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr13 = uPtr13 + 1;
  }
  iVal8 = VirModel_Find(arg9);
  if (iVal8 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,arg9);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(iVal7,iVal8);
  if (*(float *)(iVal7 + 0x9c) <= *(float *)(iVal7 + 0xa0)) {
    fVal2 = *(float *)(iVal7 + 0xa0);
  }
  else {
    fVal2 = *(float *)(iVal7 + 0x9c);
  }
  if (*(float *)(iVal7 + 0x98) <= fVal2) {
    if (*(float *)(iVal7 + 0x9c) <= *(float *)(iVal7 + 0xa0)) {
      fVal2 = *(float *)(iVal7 + 0xa0);
    }
    else {
      fVal2 = *(float *)(iVal7 + 0x9c);
    }
  }
  else {
    fVal2 = *(float *)(iVal7 + 0x98);
  }
  fVal16 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal7 + 0x6c));
  uVal6 = Game_GetWorld(iVal7,arg4,(float)(fVal16 * (long double)fVal2));
  DynCube_Move(uVal6);
  iVal8 = PhysicsObjType_Find(arg9);
  PhysicsObj_SetPhysType(iVal7,iVal8);
  *(uint32_t *)(iVal7 + 0x864) = *(uint32_t *)(*(int32_t *)(iVal8 + 0x2d4) + 0x120);
  Missile_CopyParts(iVal7);
  uVal9 = 0xffffffff;
  do {
    cPtr12 = arg9;
    if (uVal9 == 0) break;
    uVal9 = uVal9 - 1;
    cPtr12 = arg9 + 1;
    cVal5 = *arg9;
    arg9 = cPtr12;
  } while (cVal5 != '\0');
  uVal9 = ~uVal9;
  cPtr12 = cPtr12 + -uVal9;
  cPtr14 = (char *)(iVal7 + 0x154);
  for (uVal10 = uVal9 >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
    *(uint32_t *)cPtr14 = *(uint32_t *)cPtr12;
    cPtr12 = cPtr12 + 4;
    cPtr14 = cPtr14 + 4;
  }
  for (uVal9 = uVal9 & 3; uVal9 != 0; uVal9 = uVal9 - 1) {
    *cPtr14 = *cPtr12;
    cPtr12 = cPtr12 + 1;
    cPtr14 = cPtr14 + 1;
  }
  *(uint32_t *)(iVal7 + 0x730) = 0x3f800000;
  *(uint32_t *)(iVal7 + 0x720) = 0x3f800000;
  Vehicle_DeleteParts(iVal7);
  Vehicle_NewParts(iVal7);
  Missile_InitSmoke(iVal7);
  Missile_StartSound(iVal7);
  iVal8 = *(int32_t *)(*(int32_t *)(iVal7 + 0x1b4) + 0x2d4);
  *(uint32_t *)(iVal7 + 0x858) = 0;
  if (arg2 != 0) {
    uVal6 = TaskRef_Add(arg2);
    *(uint32_t *)(iVal7 + 0x858) = uVal6;
  }
  *(uint32_t *)(iVal7 + 0x85c) = 0;
  if (arg3 != 0) {
    uVal6 = TaskRef_Add(arg3);
    *(uint32_t *)(iVal7 + 0x85c) = uVal6;
  }
  iVal8 = *(int32_t *)(iVal8 + 0x11c);
  if (iVal8 == 0) {
    fVal2 = (float)arg5[4];
    fVal3 = (float)arg5[7];
    *(double *)(iVal7 + 0x828) = (double)((float)arg5[1] * 4.096e+06 + (float)*arg4);
    *(double *)(iVal7 + 0x830) = (double)fVal2 * 4096000.0 + arg4[1];
    *(double *)(iVal7 + 0x838) = (double)fVal3 * 4096000.0 + arg4[2];
  }
  else if (iVal8 == 1) {
    *(double *)(iVal7 + 0x840) = *arg7 - *arg4;
    *(double *)(iVal7 + 0x848) = arg7[1] - arg4[1];
    dPtr1 = (double *)(iVal7 + 0x828);
    *(double *)(iVal7 + 0x850) = arg7[2] - arg4[2];
    dVal4 = *(double *)(iVal7 + 0x840);
    dPtr15 = dPtr1;
    for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
      *(uint32_t *)dPtr15 = *(uint32_t *)arg4;
      arg4 = (double *)(uintptr_t)(int64_t)(((int32_t)arg4 + 4));
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
    }
    *dPtr1 = dVal4 + *dPtr1;
    *(double *)(iVal7 + 0x830) = *(double *)(iVal7 + 0x848) + *(double *)(iVal7 + 0x830);
    *(double *)(iVal7 + 0x838) = *(double *)(iVal7 + 0x850) + *(double *)(iVal7 + 0x838);
  }
  else if (arg8 == 0) {
    if (arg7 != (double *)0x0) {
      uPtr11 = (uint32_t *)(iVal7 + 0x828);
      for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
        *uPtr11 = *(uint32_t *)arg7;
        arg7 = (double *)(uintptr_t)(int64_t)(((int32_t)arg7 + 4));
        uPtr11 = uPtr11 + 1;
      }
    }
  }
  else {
    uVal6 = TaskRef_Add(arg8);
    *(uint32_t *)(iVal7 + 0x860) = uVal6;
  }
  fVal2 = (float)arg5[4];
  fVal3 = (float)arg5[7];
  *(float *)(iVal7 + 0x108) = (float)arg5[1] * arg6 * 136.53334;
  *(float *)(iVal7 + 0x10c) = fVal2 * arg6 * 136.53334;
  *(float *)(iVal7 + 0x110) = fVal3 * arg6 * 136.53334;
  Body_Update(iVal7 + 0xf0);
  *(uint32_t *)(iVal7 + 0x894) = arg10;
  return iVal7;
}
