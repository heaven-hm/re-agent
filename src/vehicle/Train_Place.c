/*
 * Project I.G.I. (2000) - decompiled function 0042A2C0
 *
 * Name      : Train_Place
 * Module    : vehicle
 * Signature : uint32_t Train_Place(double arg1, int32_t arg2)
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

uint32_t Train_Place(double arg1, int32_t arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  float * fPtr7;
  uint32_t * uPtr8;
  float * fPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  double * dPtr14;
  long double fVal15;
  char local_2c9;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float * local_2b8;
  float local_2b4;
  int32_t local_2b0;
  float * local_2ac;
  float local_2a8;
  double local_2a4;
  double local_29c;
  double local_294;
  float local_28c [4];
  uint32_t local_27c;
  uint32_t local_278;
  uint32_t local_274;
  uint32_t local_270;
  uint32_t local_26c;
  uint32_t local_268;
  float local_264;
  float local_260 [20];
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;

  iVal4 = Task_FindChild(arg1,globalData_0057bcb8);
  local_2b8 = (float *)(uintptr_t)(int64_t)((*(float *)((int32_t)arg1 + 0x770) * 4096.0));
  local_2b4 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x774)) * 4096.0;
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x880)) == '\0') {
    local_264 = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74c));
  }
  else {
    local_264 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74c));
  }
  if (iVal4 != 0) {
    fPtr7 = &local_264;
    do {
      fPtr7 = fPtr7 + 1;
      fVal1 = *(float *)(iVal4 + 0x74c);
      if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x880)) == '\0') {
        fVal1 = -fVal1;
      }
      *fPtr7 = fVal1;
      iVal4 = Task_FindNext(iVal4,globalData_0057bcb8);
    } while (iVal4 != 0);
  }
  SplineObj_GetPoints(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x77c)),0,&local_210,&local_2c9,
                      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x768)),*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x778)) + 1,
                      &local_264,0);
  if (local_2c9 != '\0') {
    uPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
    uPtr12 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c0));
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr12 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr12 = uPtr12 + 1;
    }
    fPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70));
    fPtr9 = fPtr7;
    fPtr13 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x694));
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *fPtr13 = *fPtr9;
      fPtr9 = fPtr9 + 1;
      fPtr13 = fPtr13 + 1;
    }
    cVal3 = Vec3d_Equal(&local_210,&local_1f8);
    if (cVal3 == '\0') {
      local_2c8 = (float)((long double)local_1f8 - (long double)local_210);
      local_2c4 = (float)((long double)local_1f0 - (long double)local_208);
      local_2c0 = (float)((long double)local_1e8 - (long double)local_200);
      Matrix_SetDirection(fPtr7,&local_2c8);
      fPtr9 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88));
      local_2c0 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
      local_2c8 = -*fPtr9;
      *fPtr9 = *fPtr7;
      local_2c4 = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
      local_2c0 = -local_2c0;
      *fPtr7 = local_2c8;
      local_28c[2] = *fPtr9;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) = local_2c4;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) = local_2c0;
      local_28c[0] = *fPtr7;
      local_28c[1] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c));
      local_2a4 = (local_1f8 - local_210) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x748)) + local_210;
      local_28c[3] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
      local_27c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80));
      local_274 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
      local_278 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
      local_268 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94));
      local_270 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
      local_26c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
      fPtr9 = local_28c;
      fPtr13 = fPtr7;
      for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
        *fPtr13 = *fPtr9;
        fPtr9 = fPtr9 + 1;
        fPtr13 = fPtr13 + 1;
      }
      local_29c = (local_1f0 - local_208) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x748)) + local_208;
      local_294 = (local_1e8 - local_200) * (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x748)) + local_200;
    }
    else {
      *fPtr7 = 1.0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) = 0x3f800000;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) = 0x3f800000;
      dPtr10 = &local_210;
      dPtr14 = &local_2a4;
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *(uint32_t *)dPtr14 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94)) = 0;
    }
    local_2ac = (float *)(uintptr_t)(int64_t)((igi_pointer_float(local_2b8) * *(float *)((int32_t)arg1 + 0x80) +
                         local_2b4 * *(float *)((int32_t)arg1 + 0x84)));
    local_2a8 = local_2b4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) +
                igi_pointer_float(local_2b8) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
    local_2a4 = (double)(local_2b4 * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) +
                         igi_pointer_float(local_2b8) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) + (float)local_2a4);
    local_29c = (double)(igi_pointer_float(local_2ac) + (float)local_29c);
    local_294 = (double)local_2a8 + local_294;
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
      fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
    }
    else {
      fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
    }
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98)) <= fVal1) {
      if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0))) {
        local_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
      }
      else {
        local_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
      }
    }
    else {
      local_2bc = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98));
    }
    fVal15 = (long double)VirModel_GetRadius(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)));
    uVal5 = Game_GetWorld(arg1,&local_2a4,(float)(fVal15 * (long double)local_2bc));
    DynCube_Move(uVal5);
    if (arg2 == 0) {
      uPtr11 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 8));
      local_2bc = (float)((int32_t)arg1 + 0x20);
      local_2b8 = fPtr7;
      if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr11;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal6 = 0;
          }
          else {
            uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal6 = RigidDynCubeObj_GetEvent4();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])
                      (uPtr11,&local_2bc);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr11 != (uint32_t *)0x0);
      }
    }
    if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xe8)) != 0) {
      local_2b0 = (int32_t)arg1 + 0x20;
      local_2a8 = arg1;
      uPtr11 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0xe8) + 8));
      local_2ac = fPtr7;
      if (*uPtr11 != 0) {
        while (uPtr11 != (uint32_t *)0x0) {
          ptrVal2 = (int32_t *)*uPtr11;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal6 = 0;
          }
          else {
            uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal6 = MagicObj_GetMoveEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])
                      (uPtr11,&local_2b0);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        }
      }
    }
    if (local_2c9 != '\0') {
      Train_PlaceWagons(arg1,&local_1f8,arg2);
    }
  }
  return;
}
