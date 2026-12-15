/*
 * Project I.G.I. (2000) - decompiled function 0047E0C0
 *
 * Name      : BulletHole_LoadParameters
 * Module    : fx
 * Signature : uint32_t BulletHole_LoadParameters(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t BulletHole_LoadParameters(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t * ptrVal8;
  uint32_t uVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  uint16_t uVal14;
  uint16_t extraOutVar;
  float * fPtr13;
  uint32_t uVal15;
  int32_t stackI_34;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal1 = *arg2;
  iVal12 = 0;
  stackU_28 = 0x3f800000;
  stackU_24 = 0;
  stackU_20 = 0;
  stackU_1c = 0;
  stackU_18 = 0x3f800000;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0x3f800000;
  stackU_4 = 0;
  if (0 < globalData_005c1110) {
    ptrVal8 = globalData_005c110c;
    do {
      iVal2 = *(int32_t *)(*ptrVal8 * globalData_005c1118 + globalData_005c1108);
      if (*(int32_t *)(iVal2 + 0xe130) == arg1) {
        iVal12 = *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e0));
        if (-1 < iVal12) {
          fPtr13 = (float *)(iVal2 + 0x28 + iVal12 * 0x58);
          do {
            if ((fPtr13[0x10] != -NAN) &&
               (fVal5 = fPtr13[3] - *(float *)(iVal1 + 0x28),
               fVal7 = fPtr13[2] - *(float *)(iVal1 + 0x24),
               fVal6 = fPtr13[1] - *(float *)(iVal1 + 0x20),
               fVal5 * fVal5 + fVal7 * fVal7 + fVal6 * fVal6 <
               fPtr13[0x12] * 1.5 * fPtr13[0x12] * 1.5)) {
              if ((*(float *)(iVal1 + 0x2c) != 0.0) ||
                 ((*(float *)(iVal1 + 0x30) != 0.0 || (*(float *)(iVal1 + 0x34) != 0.0)))) {
                fVal5 = 1.0 / SQRT(*(float *)(iVal1 + 0x34) * *(float *)(iVal1 + 0x34) +
                                   *(float *)(iVal1 + 0x30) * *(float *)(iVal1 + 0x30) +
                                   *(float *)(iVal1 + 0x2c) * *(float *)(iVal1 + 0x2c));
                *(float *)(iVal1 + 0x2c) = *(float *)(iVal1 + 0x2c) * fVal5;
                *(float *)(iVal1 + 0x30) = *(float *)(iVal1 + 0x30) * fVal5;
                *(float *)(iVal1 + 0x34) = *(float *)(iVal1 + 0x34) * fVal5;
              }
              if (((fPtr13[-2] != 0.0) || (fPtr13[-1] != 0.0)) || (*fPtr13 != 0.0)) {
                fVal5 = 1.0 / SQRT(fPtr13[-2] * fPtr13[-2] +
                                   *fPtr13 * *fPtr13 + fPtr13[-1] * fPtr13[-1]);
                fPtr13[-2] = fPtr13[-2] * fVal5;
                fPtr13[-1] = fPtr13[-1] * fVal5;
                *fPtr13 = *fPtr13 * fVal5;
              }
              if (0.9 < fPtr13[-1] * *(float *)(iVal1 + 0x30) +
                        *(float *)(iVal1 + 0x34) * *fPtr13 + *(float *)(iVal1 + 0x2c) * fPtr13[-2]
                 ) {
                return;
              }
            }
            iVal12 = iVal12 + -1;
            fPtr13 = fPtr13 + -0x16;
          } while (-1 < iVal12);
        }
        iVal12 = *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e8)) + -1;
        if (*(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e0)) < iVal12) {
          fPtr13 = (float *)(iVal2 + 0x28 + iVal12 * 0x58);
          do {
            if ((fPtr13[0x10] != -NAN) &&
               (fVal5 = fPtr13[3] - *(float *)(iVal1 + 0x28),
               fVal7 = fPtr13[2] - *(float *)(iVal1 + 0x24),
               fVal6 = fPtr13[1] - *(float *)(iVal1 + 0x20),
               fVal5 * fVal5 + fVal7 * fVal7 + fVal6 * fVal6 <
               fPtr13[0x12] * 1.5 * fPtr13[0x12] * 1.5)) {
              if ((*(float *)(iVal1 + 0x2c) != 0.0) ||
                 ((*(float *)(iVal1 + 0x30) != 0.0 || (*(float *)(iVal1 + 0x34) != 0.0)))) {
                fVal5 = 1.0 / SQRT(*(float *)(iVal1 + 0x34) * *(float *)(iVal1 + 0x34) +
                                   *(float *)(iVal1 + 0x30) * *(float *)(iVal1 + 0x30) +
                                   *(float *)(iVal1 + 0x2c) * *(float *)(iVal1 + 0x2c));
                *(float *)(iVal1 + 0x2c) = *(float *)(iVal1 + 0x2c) * fVal5;
                *(float *)(iVal1 + 0x30) = *(float *)(iVal1 + 0x30) * fVal5;
                *(float *)(iVal1 + 0x34) = *(float *)(iVal1 + 0x34) * fVal5;
              }
              if (((fPtr13[-2] != 0.0) || (fPtr13[-1] != 0.0)) || (*fPtr13 != 0.0)) {
                fVal5 = 1.0 / SQRT(fPtr13[-1] * fPtr13[-1] +
                                   fPtr13[-2] * fPtr13[-2] + *fPtr13 * *fPtr13);
                fPtr13[-2] = fPtr13[-2] * fVal5;
                fPtr13[-1] = fPtr13[-1] * fVal5;
                *fPtr13 = *fPtr13 * fVal5;
              }
              if (0.9 < fPtr13[-2] * *(float *)(iVal1 + 0x2c) +
                        *(float *)(iVal1 + 0x30) * fPtr13[-1] + *(float *)(iVal1 + 0x34) * *fPtr13
                 ) {
                return;
              }
            }
            iVal12 = iVal12 + -1;
            fPtr13 = fPtr13 + -0x16;
          } while (*(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e0)) < iVal12);
        }
        iVal12 = *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e8));
        if (iVal12 == 200) {
          iVal12 = *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e4));
          *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e0)) = iVal12;
          iVal10 = iVal12 + 1;
          *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e4)) = iVal10;
          stackI_34 = iVal2 + 0x20 + iVal12 * 0x58;
          if (199 < iVal10) {
            iVal10 = iVal12 + -199;
          }
          *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e4)) = iVal10;
          iVal12 = *(int32_t *)(stackI_34 + 0x54);
          if (iVal12 != 0) {
            iVal10 = globalData_005c1134;
            do {
              iVal4 = *(int32_t *)(iVal12 + iVal10);
              iVal12 = *(int32_t *)(iVal12 + 0x3c);
              globalData_005c1128 = globalData_005c1128 + -1;
              if (iVal4 != globalData_005c1128) {
                iVal11 = *(int32_t *)(globalData_005c1124 + globalData_005c1128 * 4) * globalData_005c1130 + globalData_005c1120;
                iVal10 = *(int32_t *)(iVal11 + iVal10);
                uVal9 = *(uint32_t *)(globalData_005c1124 + iVal4 * 4);
                *(uint32_t *)(globalData_005c1124 + iVal4 * 4) =
                     *(uint32_t *)(globalData_005c1124 + iVal10 * 4);
                *(uint32_t *)(globalData_005c1124 + iVal10 * 4) = uVal9;
                *(int32_t *)(iVal11 + globalData_005c1134) = iVal4;
                iVal10 = globalData_005c1134;
              }
            } while (iVal12 != 0);
          }
        }
        else {
          *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e0)) = iVal12;
          *(int32_t *)(uintptr_t)(int64_t)((iVal2 + 0x44e8)) = iVal12 + 1;
          stackI_34 = iVal2 + 0x20 + iVal12 * 0x58;
        }
        BulletHole_Place(arg1 + 0x20,&stackU_28,iVal2,stackI_34,iVal1,0,arg2[2],arg2[3]);
        uVal9 = Timer_GetMs();
        *(uint32_t *)(iVal2 + 0xe144) = uVal9;
        return;
      }
      iVal12 = iVal12 + 1;
      ptrVal8 = ptrVal8 + 1;
    } while (iVal12 < globalData_005c1110);
  }
  uVal14 = (uint16_t)((uint32_t)iVal12 >> 0x10);
  if (globalData_005c1110 == globalData_005c1114) {
    iVal12 = 0;
    uVal15 = 0xffffffff;
    if (0 < globalData_005c1110) {
      stackI_34 = globalData_005c1110;
      ptrVal8 = globalData_005c110c;
      do {
        iVal2 = *(int32_t *)(globalData_005c1118 * *ptrVal8 + globalData_005c1108);
        uVal3 = *(uint32_t *)(iVal2 + 0xe144);
        if (uVal3 <= uVal15) {
          uVal15 = uVal3;
          iVal12 = iVal2;
        }
        ptrVal8 = ptrVal8 + 1;
        stackI_34 = stackI_34 + -1;
      } while (stackI_34 != 0);
    }
    QTask_FindType(iVal12);
    uVal14 = extraOutVar;
  }
  iVal12 = Task_New(arg1,((uint32_t)(((uint64_t)(uVal14) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),0);
  ptrVal8 = (int32_t *)(globalData_005c110c[globalData_005c1110] * globalData_005c1118 + globalData_005c1108);
  *(int32_t *)((int32_t)ptrVal8 + globalData_005c111c) = globalData_005c1110;
  globalData_005c1110 = globalData_005c1110 + 1;
  *(int32_t **)(iVal12 + 0xe134) = ptrVal8;
  *ptrVal8 = iVal12;
  *(int32_t *)(iVal12 + 0xe130) = arg1;
  uVal9 = Game_GetWorld(iVal12,arg1 + 0x20,&stackU_28,iVal12 + 0x44ec,0,0,0,1,0,0);
  uVal9 = PolyList_New(uVal9);
  *(uint32_t *)(iVal12 + 0xe12c) = uVal9;
  PolyList_SetUnusedMode(uVal9,2);
  *(uint32_t *)(uintptr_t)(int64_t)((iVal12 + 0x44e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((iVal12 + 0x44e4)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((iVal12 + 0x44e8)) = 1;
  BulletHole_Place(arg1 + 0x20,&stackU_28,iVal12,iVal12 + 0x20,iVal1,0,arg2[2],arg2[3]);
  uVal9 = Timer_GetMs();
  *(uint32_t *)(iVal12 + 0xe144) = uVal9;
  return;
}
