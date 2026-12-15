/*
 * Project I.G.I. (2000) - decompiled function 0042A7C0
 *
 * Name      : Train_PlaceWagons
 * Module    : vehicle
 * Signature : uint32_t Train_PlaceWagons(uint32_t arg1, double *arg2, int32_t arg3)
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

uint32_t Train_PlaceWagons(uint32_t arg1, double *arg2, int32_t arg3)
{
  float fVal1;
  int32_t * ptrVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  float * fPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  double * dPtr14;
  long double fVal15;
  double * local_84;
  int32_t local_80;
  int32_t local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  int32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  double local_48;
  double local_40;
  double local_38;
  float local_30 [4];
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  iVal4 = Task_FindChild(arg1,globalData_0057bcb8);
  if (iVal4 != 0) {
    dPtr10 = arg2;
    do {
      local_84 = dPtr10 + 3;
      local_68 = *(float *)(iVal4 + 0x770) * 4096.0;
      uPtr8 = (uint32_t *)(iVal4 + 0x20);
      uPtr12 = (uint32_t *)(iVal4 + 0x6c0);
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr12 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr12 = uPtr12 + 1;
      }
      local_64 = *(float *)(iVal4 + 0x774) * 4096.0;
      uPtr8 = (uint32_t *)(iVal4 + 0x70);
      uPtr12 = (uint32_t *)(iVal4 + 0x694);
      for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr12 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr12 = uPtr12 + 1;
      }
      cVal3 = Vec3d_Equal(arg2,local_84);
      if (cVal3 == '\0') {
        fPtr13 = (float *)(iVal4 + 0x70);
        local_78 = (float)((long double)*local_84 - (long double)*arg2);
        local_74 = (float)((long double)dPtr10[4] - (long double)dPtr10[1]);
        local_70 = (float)((long double)dPtr10[5] - (long double)dPtr10[2]);
        Matrix_SetDirection(fPtr13,&local_78);
        fPtr9 = (float *)(iVal4 + 0x88);
        local_78 = -*fPtr9;
        local_74 = -*(float *)(iVal4 + 0x8c);
        local_70 = -*(float *)(iVal4 + 0x90);
        *fPtr9 = *fPtr13;
        *(uint32_t *)(iVal4 + 0x8c) = *(uint32_t *)(iVal4 + 0x74);
        *(uint32_t *)(iVal4 + 0x90) = *(uint32_t *)(iVal4 + 0x78);
        local_30[2] = *fPtr9;
        *fPtr13 = local_78;
        local_1c = *(uint32_t *)(iVal4 + 0x8c);
        *(float *)(iVal4 + 0x74) = local_74;
        local_10 = *(uint32_t *)(iVal4 + 0x90);
        *(float *)(iVal4 + 0x78) = local_70;
        local_30[0] = *fPtr13;
        local_30[1] = (float)*(uint32_t *)(iVal4 + 0x7c);
        local_30[3] = (float)*(uint32_t *)(iVal4 + 0x74);
        local_20 = *(uint32_t *)(iVal4 + 0x80);
        local_18 = *(uint32_t *)(iVal4 + 0x78);
        local_14 = *(uint32_t *)(iVal4 + 0x84);
        local_c = *(uint32_t *)(iVal4 + 0x94);
        fPtr9 = local_30;
        for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
          *fPtr13 = *fPtr9;
          fPtr9 = fPtr9 + 1;
          fPtr13 = fPtr13 + 1;
        }
        local_48 = (*local_84 - *arg2) * (double)*(float *)(iVal4 + 0x748) + *arg2;
        local_40 = (dPtr10[4] - dPtr10[1]) * (double)*(float *)(iVal4 + 0x748) + dPtr10[1];
        local_38 = (dPtr10[5] - dPtr10[2]) * (double)*(float *)(iVal4 + 0x748) + dPtr10[2];
      }
      else {
        *(uint32_t *)(iVal4 + 0x70) = 0x3f800000;
        *(uint32_t *)(iVal4 + 0x80) = 0x3f800000;
        *(uint32_t *)(iVal4 + 0x90) = 0x3f800000;
        *(uint32_t *)(iVal4 + 0x74) = 0;
        *(uint32_t *)(iVal4 + 0x78) = 0;
        *(uint32_t *)(iVal4 + 0x7c) = 0;
        *(uint32_t *)(iVal4 + 0x84) = 0;
        *(uint32_t *)(iVal4 + 0x88) = 0;
        *(uint32_t *)(iVal4 + 0x8c) = 0;
        *(uint32_t *)(iVal4 + 0x94) = 0;
        dPtr10 = arg2;
        dPtr14 = &local_48;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *(uint32_t *)dPtr14 = *(uint32_t *)dPtr10;
          dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
          dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
        }
      }
      local_5c = local_64 * *(float *)(iVal4 + 0x84) + local_68 * *(float *)(iVal4 + 0x80);
      local_58 = local_68 * *(float *)(iVal4 + 0x8c) + local_64 * *(float *)(iVal4 + 0x90);
      local_48 = (double)(local_68 * *(float *)(iVal4 + 0x74) + local_64 * *(float *)(iVal4 + 0x78)
                         + (float)local_48);
      local_40 = (double)(local_5c + (float)local_40);
      local_38 = (double)(local_58 + (float)local_38);
      if (*(float *)(iVal4 + 0x9c) <= *(float *)(iVal4 + 0xa0)) {
        fVal1 = *(float *)(iVal4 + 0xa0);
      }
      else {
        fVal1 = *(float *)(iVal4 + 0x9c);
      }
      if (*(float *)(iVal4 + 0x98) <= fVal1) {
        if (*(float *)(iVal4 + 0x9c) <= *(float *)(iVal4 + 0xa0)) {
          fVal1 = *(float *)(iVal4 + 0xa0);
        }
        else {
          fVal1 = *(float *)(iVal4 + 0x9c);
        }
      }
      else {
        fVal1 = *(float *)(iVal4 + 0x98);
      }
      fVal15 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal4 + 0x6c));
      uVal5 = Game_GetWorld(iVal4,&local_48,(float)(fVal15 * (long double)fVal1));
      DynCube_Move(uVal5);
      if (arg3 == 0) {
        uPtr11 = *(uint32_t **)(iVal4 + 8);
        local_80 = iVal4 + 0x20;
        local_7c = iVal4 + 0x70;
        if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
          do {
            ptrVal2 = (int32_t *)*uPtr11;
            if (ptrVal2 == (int32_t *)0x0) {
              uVal7 = 0;
            }
            else {
              uVal7 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            uVal7 = RigidDynCubeObj_GetEvent4();
            if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])
                        (uPtr11,&local_80);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
          } while (uPtr11 != (uint32_t *)0x0);
        }
      }
      if (*(int32_t *)(iVal4 + 0xe8) != 0) {
        local_54 = iVal4 + 0x20;
        local_50 = iVal4 + 0x70;
        uPtr11 = *(uint32_t **)(*(int32_t *)(iVal4 + 0xe8) + 8);
        local_4c = iVal4;
        if (*uPtr11 != 0) {
          while (uPtr11 != (uint32_t *)0x0) {
            ptrVal2 = (int32_t *)*uPtr11;
            if (ptrVal2 == (int32_t *)0x0) {
              uVal7 = 0;
            }
            else {
              uVal7 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
            }
            (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
            globalData_00afa7e0 = globalData_00afa7e0 + 1;
            uVal7 = MagicObj_GetMoveEvent();
            if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] !=
                (CodePointer *)0x0) {
              (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])
                        (uPtr11,&local_54);
            }
            globalData_00afa7e0 = globalData_00afa7e0 + -1;
            uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
          }
        }
      }
      iVal4 = Task_FindNext(iVal4,globalData_0057bcb8);
      arg2 = arg2 + 3;
      dPtr10 = local_84;
    } while (iVal4 != 0);
  }
  return;
}
