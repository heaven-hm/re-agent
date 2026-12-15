/*
 * Project I.G.I. (2000) - decompiled function 0046A330
 *
 * Name      : ComputerMap_Trace
 * Module    : menu
 * Signature : uint32_t ComputerMap_Trace(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_Trace(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  bool bVal4;
  bool bVal5;
  bool bVal6;
  char cVal7;
  uint32_t uVal8;
  int32_t iVal9;
  uint32_t uVal10;
  float * fPtr11;
  float * fPtr12;
  int32_t iVal13;
  int32_t * ptrVal14;
  int32_t iVal15;
  double * dPtr16;
  uint32_t * uPtr17;
  double * dPtr18;
  long double fVal19;
  int32_t * local_114;
  int32_t local_110;
  int32_t local_108;
  double local_ec;
  double local_e4;
  double local_dc;
  int32_t * local_d4;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  int32_t local_70 [2];
  uint32_t local_68 [20];
  int32_t local_18;

  Computer_Get();
  bVal6 = false;
  uVal8 = ComputerMenu_GetPanel();
  iVal9 = MenuItem_FindSelected(uVal8);
  if (iVal9 == 0) {
    bVal4 = false;
    bVal5 = false;
    uVal10 = ComputerMenu_GetPressed();
    if ((uVal10 & 0x10) != 0) {
      if (*(int32_t *)(arg1 + 0x80) == 0) {
        iVal9 = ComputerMenu_Get2();
        bVal6 = true;
        *(uint32_t *)(arg1 + 0x88) = *(uint32_t *)(iVal9 + 0x24);
        *(uint32_t *)(arg1 + 0x8c) = *(uint32_t *)(iVal9 + 0x28);
        *(uint32_t *)(arg1 + 0x80) = 0xd;
      }
      else {
        bVal4 = true;
        *(uint32_t *)(arg1 + 0x80) = 0;
      }
    }
    uVal10 = ComputerMenu_GetPressed();
    if ((uVal10 & 0x20) != 0) {
      if (*(int32_t *)(arg1 + 0x84) == 0) {
        *(uint32_t *)(arg1 + 0x84) = 0xd;
      }
      else {
        bVal5 = true;
        *(uint32_t *)(arg1 + 0x84) = 0;
      }
    }
    if (((((globalData_00c28f8c & 0x100) != 0) && ((*(uint32_t *)(arg1 + 0xa8) & 0x100) == 0)) || (bVal4))
       && (globalData_005bdda0 < 3)) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
      fVal19 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov(arg1,(float)fVal19);
      ComputerStartup_Start(*(uint32_t *)(arg1 + 0x9c));
    }
    if (((((globalData_00c28f8c & 0x200) != 0) && ((*(uint32_t *)(arg1 + 0xa8) & 0x200) == 0)) || (bVal5))
       && (globalData_005bdda0 != 0)) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      fVal19 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov(arg1,(float)fVal19);
      ComputerStartup_Start(*(uint32_t *)(arg1 + 0x9c));
    }
  }
  if (0 < *(int32_t *)(arg1 + 0x80)) {
    *(int32_t *)(arg1 + 0x80) = *(int32_t *)(arg1 + 0x80) + -1;
  }
  if (0 < *(int32_t *)(arg1 + 0x84)) {
    *(int32_t *)(arg1 + 0x84) = *(int32_t *)(arg1 + 0x84) + -1;
  }
  if (bVal6) {
    fVal2 = *(float *)(arg1 + 0x88);
    fVal3 = *(float *)(arg1 + 0x8c);
    uVal8 = Computer_GetView();
    fPtr11 = (float *)Viewport_GetRect(uVal8);
    if (((fVal2 < *fPtr11) || (fVal3 < fPtr11[1])) ||
       ((fPtr11[2] + *fPtr11 <= fVal2 || (fPtr11[3] + fPtr11[1] <= fVal3)))) goto label_0046a953;
    uVal8 = Computer_GetView();
    fPtr12 = (float *)Viewport_GetCamera(uVal8);
    fVal19 = (long double)Display_GetAspect();
    iVal9 = Display_GetMode();
    iVal9 = *(int32_t *)(iVal9 + 4);
    fVal1 = fPtr12[0x10];
    iVal13 = Display_GetMode();
    local_b8 = (((double)(fVal2 + fVal2) - (double)iVal9) * (double)fVal1) /
               (double)*(int32_t *)(iVal13 + 4);
    iVal9 = Display_GetMode();
    iVal9 = *(int32_t *)(iVal9 + 8);
    fVal2 = fPtr12[0x10];
    iVal13 = Display_GetMode();
    local_b0 = ((double)(float)fVal19 * (double)fVal2 * ((double)(fVal3 + fVal3) - (double)iVal9)) /
               (double)*(int32_t *)(iVal13 + 4);
    local_114 = (int32_t *)Human_GetList();
    local_d4 = (int32_t *)Mine_GetList();
    ptrVal14 = (int32_t *)SCameraLens_GetList();
    bVal5 = false;
    bVal6 = false;
    bVal4 = false;
    local_108 = 0;
    fPtr11 = fPtr12 + 10;
    dPtr16 = &local_a0;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(float *)dPtr16 = *fPtr11;
      fPtr11 = fPtr11 + 1;
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    }
    local_ec = (double)(*fPtr12 * (float)local_b8 + fPtr12[1] * (float)local_b0 + fPtr12[2]);
    local_e4 = (double)(fPtr12[3] * (float)local_b8 + fPtr12[4] * (float)local_b0 + fPtr12[5]);
    local_dc = (double)(fPtr12[6] * (float)local_b8 + fPtr12[7] * (float)local_b0 + fPtr12[8]);
    dPtr16 = &local_ec;
    dPtr18 = &local_d0;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(uint32_t *)dPtr18 = *(uint32_t *)dPtr16;
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
      dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    }
    Vec3d_Normalize(&local_d0);
    local_d0 = local_d0 * 4096000.0;
    local_c8 = local_c8 * 4096000.0;
    local_c0 = local_c0 * 4096000.0;
    local_88 = local_a0 + local_d0;
    local_80 = local_98 + local_c8;
    local_78 = local_90 + local_c0;
    uVal8 = Game_GetWorld(local_70,&local_a0,&local_88,1,0xff,0,0xffffffff);
    Coll_Lines(uVal8);
    local_110 = 0;
    iVal9 = *local_114;
    if (0 < iVal9) {
      local_114 = local_114 + 2;
      do {
        local_108 = *local_114;
        uPtr17 = local_68;
        dPtr16 = &local_ec;
        for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
          *(uint32_t *)dPtr16 = *uPtr17;
          uPtr17 = uPtr17 + 1;
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        iVal13 = DynCubeObj_GetPosition(local_108);
        local_dc = *(double *)(iVal13 + 0x10);
        uVal8 = DynCubeObj_GetPosition(local_108,&local_ec);
        fVal19 = (long double)Vec3d_DistanceSq(uVal8);
        if (fVal19 < (long double)*(float *)(arg1 + 0x70) * (long double)167772160.0) {
          bVal5 = true;
          break;
        }
        local_110 = local_110 + 1;
        local_114 = local_114 + 1;
      } while (local_110 < iVal9);
    }
    local_110 = 0;
    iVal9 = *local_d4;
    if (0 < iVal9) {
      local_114 = local_d4 + 2;
      do {
        iVal13 = *local_114;
        uPtr17 = local_68;
        dPtr16 = &local_ec;
        for (iVal15 = 6; iVal15 != 0; iVal15 = iVal15 + -1) {
          *(uint32_t *)dPtr16 = *uPtr17;
          uPtr17 = uPtr17 + 1;
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        local_dc = *(double *)(iVal13 + 0x30);
        fVal19 = (long double)Vec3d_DistanceSq(iVal13 + 0x20,&local_ec);
        if (fVal19 < (long double)*(float *)(arg1 + 0x70) * (long double)167772160.0) {
          *(uint8_t *)(iVal13 + 0x248) = 1;
          *(uint32_t *)(iVal13 + 0x23c) = 9;
          bVal6 = true;
          break;
        }
        local_110 = local_110 + 1;
        local_114 = local_114 + 1;
      } while (local_110 < iVal9);
    }
    local_110 = 0;
    iVal9 = *ptrVal14;
    if (0 < iVal9) {
      local_114 = ptrVal14 + 2;
      do {
        iVal13 = *local_114;
        uPtr17 = local_68;
        dPtr16 = &local_ec;
        for (iVal15 = 6; iVal15 != 0; iVal15 = iVal15 + -1) {
          *(uint32_t *)dPtr16 = *uPtr17;
          uPtr17 = uPtr17 + 1;
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        iVal15 = DynCubeObj_GetPosition(iVal13);
        local_dc = *(double *)(iVal15 + 0x10);
        uVal8 = DynCubeObj_GetPosition(iVal13,&local_ec);
        fVal19 = (long double)Vec3d_DistanceSq(uVal8);
        if (fVal19 < (long double)*(float *)(arg1 + 0x70) * (long double)167772160.0) {
          *(int32_t *)(arg1 + 0xa4) = iVal13;
          bVal4 = true;
          break;
        }
        local_110 = local_110 + 1;
        local_114 = local_114 + 1;
      } while (local_110 < iVal9);
    }
    if (local_18 != 0) {
      if (((!bVal6) && (!bVal4)) && (cVal7 = ComputerMap_InBounds(arg1,local_68), cVal7 != '\0'))
      {
        ComputerMap_LookAt(arg1,local_68);
      }
      if (bVal5) {
        ComputerMap_SetTarget(arg1,local_108);
        ComputerMap_LookAtTask(arg1,local_108);
        goto label_0046a953;
      }
      if (local_70[0] != 0) {
        ComputerMap_SetTarget(arg1,local_70[0]);
        goto label_0046a953;
      }
    }
  }
  else {
    if (*(int32_t **)(arg1 + 0x90) == (int32_t *)0x0) goto label_0046a953;
    iVal9 = **(int32_t **)(arg1 + 0x90);
    if (iVal9 != 0) {
      ComputerMap_LookAtTask(arg1,iVal9);
      goto label_0046a953;
    }
  }
  ComputerMap_ClearTarget(arg1);
label_0046a953:
  *(uint32_t *)(arg1 + 0xa8) = globalData_00c28f8c;
  return;
}
