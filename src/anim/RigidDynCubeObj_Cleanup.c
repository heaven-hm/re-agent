/*
 * Project I.G.I. (2000) - decompiled function 004C31F0
 *
 * Name      : RigidDynCubeObj_Cleanup
 * Module    : anim
 * Signature : void RigidDynCubeObj_Cleanup (int32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,float parameter6,float parameter7,float parameter8,float parameter9, float parameter10,float parameter11,float parameter12,float parameter13,float parameter14, uint8_t parameter15,float parameter16)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_Cleanup (int32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,float parameter6,float parameter7,float parameter8,float parameter9, float parameter10,float parameter11,float parameter12,float parameter13,float parameter14, uint8_t parameter15,float parameter16)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  double *doublePointer5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  float *floatPointer11;
  float *floatPointer12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t *piStack_8;

  Unresolved_004A54A0();
  integerValue9 = parameter1;
  parameter1 = 1;
  if (*(int32_t *)(integerValue9 + 0x6c) != 0) {
    unsignedValue10 = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue10 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue10 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)])
                (integerValue9,&parameter1);
    }
    if (parameter1 != 0) {
      unsignedPointer3 = *(uint32_t **)(integerValue9 + 0x20);
      parameter3 = *(uint32_t *)(integerValue9 + 0x24);
      parameter4 = *(uint32_t *)(integerValue9 + 0x28);
      parameter5 = *(uint32_t *)(integerValue9 + 0x2c);
      integerValue14 = 2;
      piStack_8 = (int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(integerValue9 + 0x6c) +
                                                             *(int32_t *)(integerValue9 + 0xa4) * 4) + 0xc) +
                                           0xc) + 0x2c) + 4);
      parameter2 = unsignedPointer3;
      do {
        integerValue13 = *piStack_8;
        if (0 < integerValue13) {
          floatPointer11 = &parameter16;
          floatPointer12 = (float *)piStack_8[4];
          do {
            parameter8 = *floatPointer12;
            parameter9 = floatPointer12[1];
            floatValue6 = parameter8 * *(float *)(integerValue9 + 0x98);
            parameter10 = floatPointer12[2];
            floatValue8 = parameter9 * *(float *)(integerValue9 + 0x9c);
            floatValue7 = parameter10 * *(float *)(integerValue9 + 0xa0);
            integerValue13 = integerValue13 + -1;
            floatPointer11[-1] = floatValue8 * *(float *)(integerValue9 + 0x74) +
                          floatValue6 * *(float *)(integerValue9 + 0x70) + floatValue7 * *(float *)(integerValue9 + 0x78);
            *floatPointer11 = floatValue8 * *(float *)(integerValue9 + 0x80) +
                       floatValue6 * *(float *)(integerValue9 + 0x7c) + floatValue7 * *(float *)(integerValue9 + 0x84);
            floatPointer11 = floatPointer11 + 2;
            floatPointer12 = floatPointer12 + 4;
          } while (integerValue13 != 0);
        }
        integerValue13 = 0;
        if (0 < piStack_8[-1]) {
          do {
            integerValue4 = piStack_8[3];
            integerValue1 = (uint32_t)*(uint16_t *)(integerValue4 + integerValue13 * 8) * 8;
            parameter7 = ((float)(int32_t)unsignedPointer3[1] * 0.5) / (float)unsignedPointer3[3];
            integerValue2 = (uint32_t)*(uint16_t *)(integerValue4 + 2 + integerValue13 * 8) * 8;
            doublePointer5 = (double *)unsignedPointer3[2];
            integerValue4 = (uint32_t)*(uint16_t *)(integerValue4 + integerValue13 * 8 + 4) * 8;
            parameter13 = parameter7 * (((*(float *)(&parameter15 + integerValue1) +
                                   (float)(double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL)))) - (float)*doublePointer5) +
                                 (float)unsignedPointer3[3]);
            parameter14 = parameter7 * (((*(float *)((int32_t)&parameter16 + integerValue1) +
                                   (float)(double)((uint64_t)(((uint64_t)(parameter5) << 32) | ((uint64_t)(parameter4) & 0xFFFFFFFFULL)))) - (float)doublePointer5[1]) +
                                 (float)unsignedPointer3[3]);
            parameter11 = parameter7 * (((*(float *)(&parameter15 + integerValue2) +
                                   (float)(double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL)))) - (float)*doublePointer5) +
                                 (float)unsignedPointer3[3]);
            parameter12 = parameter7 * (((*(float *)((int32_t)&parameter16 + integerValue2) +
                                   (float)(double)((uint64_t)(((uint64_t)(parameter5) << 32) | ((uint64_t)(parameter4) & 0xFFFFFFFFULL)))) - (float)doublePointer5[1]) +
                                 (float)unsignedPointer3[3]);
            parameter6 = parameter7 * (((*(float *)(&parameter15 + integerValue4) +
                                  (float)(double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL)))) - (float)*doublePointer5) +
                                (float)unsignedPointer3[3]);
            parameter7 = parameter7 * (((*(float *)((int32_t)&parameter16 + integerValue4) +
                                  (float)(double)((uint64_t)(((uint64_t)(parameter5) << 32) | ((uint64_t)(parameter4) & 0xFFFFFFFFULL)))) - (float)doublePointer5[1]) +
                                (float)unsignedPointer3[3]);
            CellMask_FillTriangle(*unsignedPointer3,parameter13,parameter14,parameter11,parameter12,parameter6,parameter7);
            integerValue13 = integerValue13 + 1;
          } while (integerValue13 < piStack_8[-1]);
        }
        piStack_8 = piStack_8 + 8;
        integerValue14 = integerValue14 + -1;
      } while (integerValue14 != 0);
    }
  }
  return;
}
