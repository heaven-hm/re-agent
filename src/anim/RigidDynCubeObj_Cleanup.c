/*
 * Project I.G.I. (2000) - decompiled function 004C31F0
 *
 * Name      : RigidDynCubeObj_Cleanup
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_Cleanup(int32_t param1, uint32_t * param2, uint32_t param3, uint32_t param4, uint32_t param5, double param6, double param7, double param8, double param9, double param10, double param11, double param12, double param13, double param14, uint32_t param15, double param16)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_Cleanup(int32_t param1, uint32_t * param2, uint32_t param3, uint32_t param4, uint32_t param5, double param6, double param7, double param8, double param9, double param10, double param11, double param12, double param13, double param14, uint32_t param15, double param16)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  double * doublePtr5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t intValue9;
  uint32_t maskVisibleEvent;
  float * floatPtr11;
  float * floatPtr12;
  int32_t intValue13;
  int32_t intValue14;
  int32_t * piStack_8;

  Unresolved_004A54A0();
  intValue9 = param1;
  param1 = 1;
  if (*(int32_t *)(intValue9 + 0x6c) != 0) {
    maskVisibleEvent = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(maskVisibleEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(maskVisibleEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)])
                (intValue9,&param1);
    }
    if (param1 != 0) {
      uintPtr3 = *(uint32_t **)(intValue9 + 0x20);
      param3 = *(uint32_t *)(intValue9 + 0x24);
      param4 = *(uint32_t *)(intValue9 + 0x28);
      param5 = *(uint32_t *)(intValue9 + 0x2c);
      intValue14 = 2;
      piStack_8 = (int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(intValue9 + 0x6c) +
                                                             *(int32_t *)(intValue9 + 0xa4) * 4) + 0xc) +
                                           0xc) + 0x2c) + 4);
      param2 = uintPtr3;
      do {
        intValue13 = *piStack_8;
        if (0 < intValue13) {
          floatPtr11 = &param16;
          floatPtr12 = (float *)piStack_8[4];
          do {
            param8 = *floatPtr12;
            param9 = floatPtr12[1];
            floatValue6 = param8 * *(float *)(intValue9 + 0x98);
            param10 = floatPtr12[2];
            floatValue8 = param9 * *(float *)(intValue9 + 0x9c);
            floatValue7 = param10 * *(float *)(intValue9 + 0xa0);
            intValue13 = intValue13 + -1;
            floatPtr11[-1] = floatValue8 * *(float *)(intValue9 + 0x74) +
                          floatValue6 * *(float *)(intValue9 + 0x70) + floatValue7 * *(float *)(intValue9 + 0x78);
            *floatPtr11 = floatValue8 * *(float *)(intValue9 + 0x80) +
                       floatValue6 * *(float *)(intValue9 + 0x7c) + floatValue7 * *(float *)(intValue9 + 0x84);
            floatPtr11 = floatPtr11 + 2;
            floatPtr12 = floatPtr12 + 4;
          } while (intValue13 != 0);
        }
        intValue13 = 0;
        if (0 < piStack_8[-1]) {
          do {
            intValue4 = piStack_8[3];
            intValue1 = (uint32_t)*(uint16_t *)(intValue4 + intValue13 * 8) * 8;
            param7 = ((float)(int32_t)uintPtr3[1] * 0.5) / (float)uintPtr3[3];
            intValue2 = (uint32_t)*(uint16_t *)(intValue4 + 2 + intValue13 * 8) * 8;
            doublePtr5 = (double *)uintPtr3[2];
            intValue4 = (uint32_t)*(uint16_t *)(intValue4 + intValue13 * 8 + 4) * 8;
            param13 = param7 * (((*(float *)(&param15 + intValue1) +
                                   (float)(double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL)))) - (float)*doublePtr5) +
                                 (float)uintPtr3[3]);
            param14 = param7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&param16 + intValue1)) +
                                   (float)(double)((uint64_t)(((uint64_t)(param5) << 32) | ((uint64_t)(param4) & 0xFFFFFFFFULL)))) - (float)doublePtr5[1]) +
                                 (float)uintPtr3[3]);
            param11 = param7 * (((*(float *)(&param15 + intValue2) +
                                   (float)(double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL)))) - (float)*doublePtr5) +
                                 (float)uintPtr3[3]);
            param12 = param7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&param16 + intValue2)) +
                                   (float)(double)((uint64_t)(((uint64_t)(param5) << 32) | ((uint64_t)(param4) & 0xFFFFFFFFULL)))) - (float)doublePtr5[1]) +
                                 (float)uintPtr3[3]);
            param6 = param7 * (((*(float *)(&param15 + intValue4) +
                                  (float)(double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL)))) - (float)*doublePtr5) +
                                (float)uintPtr3[3]);
            param7 = param7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&param16 + intValue4)) +
                                  (float)(double)((uint64_t)(((uint64_t)(param5) << 32) | ((uint64_t)(param4) & 0xFFFFFFFFULL)))) - (float)doublePtr5[1]) +
                                (float)uintPtr3[3]);
            CellMask_FillTriangle(*uintPtr3,param13,param14,param11,param12,param6,param7);
            intValue13 = intValue13 + 1;
          } while (intValue13 < piStack_8[-1]);
        }
        piStack_8 = piStack_8 + 8;
        intValue14 = intValue14 + -1;
      } while (intValue14 != 0);
    }
  }
  return 0;
}
