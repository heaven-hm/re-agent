/*
 * Project I.G.I. (2000) - decompiled function 00471B60
 *
 * Name      : BinocularOverlay_TrackMovement
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_TrackMovement(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_TrackMovement(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t * ptrVal3;
  float fVal4;
  uint16_t extraOutVar;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  double * dPtr9;
  long double fVal10;
  long double fVal11;
  long double fVal12;
  float local_80;
  float local_7c;
  float local_78;
  int32_t * local_74;
  int32_t * local_70;
  float local_6c;
  float local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint8_t local_40 [4];
  int32_t local_3c;
  int32_t local_38;
  int32_t local_34;
  double local_30;
  double local_28;
  double local_20;
  uint8_t local_18 [24];

  *(uint32_t *)(arg1 + 0x134) = 0;
  *(uint32_t *)(arg1 + 0x130) = 0;
  uVal2 = Human_GetType();
  cVal1 = TaskType_IsA(*(uint16_t *)(arg1 + 0x1c),uVal2);
  iVal8 = arg1;
  while( true ) {
    if (cVal1 != '\0') {
      ptrVal3 = (int32_t *)Human_GetList();
      uPtr5 = (uint32_t *)(arg1 + 0x2c54);
      iVal7 = 10;
      do {
        *uPtr5 = 0;
        uPtr5 = uPtr5 + 0xb;
        iVal7 = iVal7 + -1;
      } while (iVal7 != 0);
      if (0 < *ptrVal3) {
        local_74 = ptrVal3 + 2;
        local_6c = (float)*ptrVal3;
        do {
          iVal7 = *local_74;
          if ((((iVal7 != 0) && (iVal7 != iVal8)) && (*(char *)(iVal7 + 0xcf6) != '\0')) &&
             (*(char *)(iVal7 + 0xcf5) == '\0')) {
            HumanView_GetEye(local_18,*(uint32_t *)(iVal7 + 0x4ec));
            uPtr5 = (uint32_t *)(iVal7 + 0x20);
            dPtr9 = &local_30;
            for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
              *(uint32_t *)dPtr9 = *uPtr5;
              uPtr5 = uPtr5 + 1;
              dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
            }
            fVal10 = (long double)local_30 - (long double)_globalData_00bcab08;
            fVal11 = (long double)local_28 - (long double)_globalData_00bcab10;
            fVal12 = (long double)local_20 - (long double)_globalData_00bcab18;
            fVal4 = *(float *)(iVal7 + 0xa0);
            local_58 = (float)((long double)globalData_00bcaae0 * fVal10 +
                              (long double)globalData_00bcaae4 * fVal11 + (long double)_globalData_00bcaae8 * fVal12);
            local_54 = (float)((long double)_globalData_00bcaaec * fVal10 +
                              (long double)_globalData_00bcaaf0 * fVal11 + (long double)_globalData_00bcaaf4 * fVal12);
            local_50 = (float)((long double)globalData_00bcaaf8 * fVal10 +
                              (long double)globalData_00bcaafc * fVal11 + (long double)globalData_00bcab00 * fVal12);
            local_68 = fVal4;
            local_4c = local_58;
            local_48 = local_54;
            local_44 = local_50;
            iVal6 = Mesh3D_Exclude(&local_4c,fVal4,0);
            if (iVal6 == 0) {
              local_80 = 0.0;
              *(int32_t *)(arg1 + 0x130) = *(int32_t *)(arg1 + 0x130) + 1;
              local_3c = iVal8;
              local_38 = iVal8;
              local_34 = iVal7;
              uVal2 = AIDetection_GetEvent0(local_40,0xffffffff,0xffffffff,&local_80);
              uVal2 = Game_GetWorld(&globalData_00bcab08,local_18,uVal2);
              Coll_LineOfSight(uVal2);
              View_Project(&globalData_00bcaae0,&local_64,&local_7c,&local_30);
              if (0.0 < local_7c) {
                BinocularOverlay_AddTarget
                          (arg1,iVal7,local_7c,fVal4,&local_64,local_80 == 0.0,
                           *(int32_t *)(iVal7 + 0xfc) != 1,(int32_t)*(char *)(iVal7 + 0xcf5));
              }
            }
          }
          local_74 = local_74 + 1;
          local_6c = (float)((int32_t)local_6c + -1);
        } while (local_6c != 0.0);
        local_6c = 0.0;
      }
      ptrVal3 = (int32_t *)(arg1 + 0x2c50);
      iVal8 = 10;
      do {
        iVal7 = Timer_GetMs();
        if (ptrVal3[1] == 0) {
          if (3000 < iVal7 - ptrVal3[4]) {
            ptrVal3[-3] = 0;
          }
        }
        else if (*ptrVal3 == 0) {
          *(int32_t *)(arg1 + 0x134) = *(int32_t *)(arg1 + 0x134) + 1;
          if (ptrVal3[-2] == 0) {
            if (ptrVal3[-1] == 0) {
              local_64 = 0x42800000;
              local_60 = 0;
            }
            else {
              local_64 = 0;
              local_60 = 0x43000000;
            }
            local_5c = 0;
          }
          else {
            local_64 = 0;
            local_60 = 0;
            local_5c = 0x43000000;
          }
          fVal4 = (float)(iVal7 - ptrVal3[5]);
          if ((int32_t)fVal4 < 0) {
            local_80 = 0.0;
          }
          else {
            local_80 = 3.50325e-43;
            if ((int32_t)fVal4 < 0xfb) {
              local_80 = fVal4;
            }
          }
          local_74 = (int32_t *)ptrVal3[2];
          local_68 = (float)(int32_t)local_80 * 0.004 * 1.5707964;
          local_6c = (1.0 - (float)(int32_t)local_80 * 0.004) * 10.0 + 1.0;
          local_70 = local_74;
          View_ScaleSize(&globalData_00bcaae0,&local_7c,&local_74,ptrVal3[3]);
          QVertex_DrawPolyline
                    (&globalData_005340b0,5,ptrVal3[6],ptrVal3[7],0x3f800000,local_64,local_60,local_5c,
                     0x3f000000,local_68,local_7c * local_6c,local_78 * local_6c,0,0);
        }
        ptrVal3 = ptrVal3 + 0xb;
        iVal8 = iVal8 + -1;
      } while (iVal8 != 0);
      return;
    }
    iVal8 = *(int32_t *)(iVal8 + 0x14);
    if (iVal8 == 0) break;
    uVal2 = Human_GetType();
    cVal1 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(iVal8 + 0x1c)) & 0xFFFFULL))),uVal2);
  }
  return;
}
