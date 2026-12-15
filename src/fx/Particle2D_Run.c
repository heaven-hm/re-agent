/*
 * Project I.G.I. (2000) - decompiled function 004FD660
 *
 * Name      : Particle2D_Run
 * Module    : fx
 * Signature : void Particle2D_Run(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Run(int32_t parameter1)
{
  float floatValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  double *doublePointer9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
  int32_t localValue_bc;
  int32_t localValue_b8;
  int32_t localValue_b4;
  int32_t localValue_b0;
  int32_t localValue_ac [13];
  double localValue_78;
  double localValue_70;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  uint8_t localValue_48 [4];
  uint32_t localValue_44;
  int32_t localValue_40 [2];
  uint32_t localValue_38 [6];
  uint32_t localValue_20 [7];

  integerValue3 = 0;
  integerValue7 = 0;
  if (*(int32_t *)(parameter1 + 0xf0) == 0) {
    if (*(char *)(parameter1 + 0xfd) != '\0') {
      QTask_FindType(parameter1);
    }
  }
  else {
    localValue_ac[6] = 0xffffffff;
    localValue_ac[7] = 0x7fefffff;
    localValue_ac[8] = 0xffffffff;
    localValue_ac[9] = 0x7fefffff;
    localValue_ac[10] = 0xffffffff;
    localValue_ac[0xb] = 0x7fefffff;
    localValue_ac[0] = -1;
    localValue_ac[1] = 0xffefffff;
    localValue_ac[2] = 0xffffffff;
    localValue_ac[3] = 0xffefffff;
    localValue_ac[4] = 0xffffffff;
    localValue_ac[5] = 0xffefffff;
    if (*(char *)(parameter1 + 0xfc) != '\0') {
      integerValue3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x80) + 0xc) + 4) + -1;
    }
    do {
      doublePointer9 = *(double **)(*(int32_t *)(parameter1 + 0x6c) + integerValue7 * 4);
      *(float *)(doublePointer9 + 3) = *(float *)(doublePointer9 + 3) + *(float *)(parameter1 + 0xc4);
      *(float *)((int32_t)doublePointer9 + 0x1c) = *(float *)(parameter1 + 200) + *(float *)((int32_t)doublePointer9 + 0x1c);
      *(float *)(doublePointer9 + 4) = *(float *)(parameter1 + 0xcc) + *(float *)(doublePointer9 + 4);
      *doublePointer9 = (double)(*(float *)(doublePointer9 + 3) + (float)*doublePointer9);
      doublePointer9[1] = (double)(*(float *)((int32_t)doublePointer9 + 0x1c) + (float)doublePointer9[1]);
      doublePointer9[2] = (double)(*(float *)(doublePointer9 + 4) + (float)doublePointer9[2]);
      *(float *)(doublePointer9 + 7) = *(float *)((int32_t)doublePointer9 + 0x2c) + *(float *)(doublePointer9 + 7);
      *(float *)((int32_t)doublePointer9 + 0x3c) = *(float *)(parameter1 + 0xe4) + *(float *)((int32_t)doublePointer9 + 0x3c);
      if ((integerValue3 != 0) &&
         (*(int16_t *)((int32_t)doublePointer9 + 0x2a) = *(int16_t *)((int32_t)doublePointer9 + 0x2a) + 1,
         *(int32_t *)(parameter1 + 0xf4) <= (int32_t)*(int16_t *)((int32_t)doublePointer9 + 0x2a))) {
        *(uint16_t *)((int32_t)doublePointer9 + 0x2a) = 0;
        if (*(int16_t *)(doublePointer9 + 5) < integerValue3) {
          *(int16_t *)(doublePointer9 + 5) = *(int16_t *)(doublePointer9 + 5) + 1;
        }
      }
      if (*(int16_t *)((int32_t)doublePointer9 + 0x26) == 0) {
        floatValue1 = *(float *)(doublePointer9 + 6) - *(float *)((int32_t)doublePointer9 + 0x34);
        *(float *)(doublePointer9 + 6) = floatValue1;
        if ((0.0 < floatValue1) && (0.0 < *(float *)((int32_t)doublePointer9 + 0x3c))) goto label_004fd792;
        Particle2D_Remove(parameter1,integerValue7);
      }
      else {
        *(int16_t *)((int32_t)doublePointer9 + 0x26) = *(int16_t *)((int32_t)doublePointer9 + 0x26) + -1;
label_004fd792:
        integerValue7 = integerValue7 + 1;
      }
      integerValue4 = *(int32_t *)(parameter1 + 0xf0);
    } while (integerValue7 < integerValue4);
    if (integerValue4 != 0) {
      if (0 < integerValue4) {
        unsignedPointer2 = *(uint32_t **)(parameter1 + 0x6c);
        do {
          doublePointer9 = (double *)*unsignedPointer2;
          if ((double)((uint64_t)(((uint64_t)(localValue_ac[1]) << 32) | ((uint64_t)(localValue_ac[0]) & 0xFFFFFFFFULL))) < *doublePointer9) {
            localValue_ac[0] = *(int32_t *)doublePointer9;
            localValue_ac[1] = *(uint32_t *)((int32_t)doublePointer9 + 4);
          }
          if ((double)((uint64_t)(((uint64_t)(localValue_ac[3]) << 32) | ((uint64_t)(localValue_ac[2]) & 0xFFFFFFFFULL))) < doublePointer9[1]) {
            localValue_ac[2] = *(uint32_t *)(doublePointer9 + 1);
            localValue_ac[3] = *(uint32_t *)((int32_t)doublePointer9 + 0xc);
          }
          if ((double)((uint64_t)(((uint64_t)(localValue_ac[5]) << 32) | ((uint64_t)(localValue_ac[4]) & 0xFFFFFFFFULL))) < doublePointer9[2]) {
            localValue_ac[4] = *(uint32_t *)(doublePointer9 + 2);
            localValue_ac[5] = *(uint32_t *)((int32_t)doublePointer9 + 0x14);
          }
          if (*doublePointer9 < (double)((uint64_t)(((uint64_t)(localValue_ac[7]) << 32) | ((uint64_t)(localValue_ac[6]) & 0xFFFFFFFFULL)))) {
            localValue_ac[6] = *(uint32_t *)doublePointer9;
            localValue_ac[7] = *(uint32_t *)((int32_t)doublePointer9 + 4);
          }
          if (doublePointer9[1] < (double)((uint64_t)(((uint64_t)(localValue_ac[9]) << 32) | ((uint64_t)(localValue_ac[8]) & 0xFFFFFFFFULL)))) {
            localValue_ac[8] = *(uint32_t *)(doublePointer9 + 1);
            localValue_ac[9] = *(uint32_t *)((int32_t)doublePointer9 + 0xc);
          }
          if (doublePointer9[2] < (double)((uint64_t)(((uint64_t)(localValue_ac[0xb]) << 32) | ((uint64_t)(localValue_ac[10]) & 0xFFFFFFFFULL)))) {
            localValue_ac[10] = *(uint32_t *)(doublePointer9 + 2);
            localValue_ac[0xb] = *(uint32_t *)((int32_t)doublePointer9 + 0x14);
          }
          unsignedPointer2 = unsignedPointer2 + 1;
          integerValue4 = integerValue4 + -1;
        } while (integerValue4 != 0);
      }
      localValue_60 = (double)((uint64_t)(((uint64_t)(localValue_ac[7]) << 32) | ((uint64_t)(localValue_ac[6]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0x88);
      localValue_58 = (double)((uint64_t)(((uint64_t)(localValue_ac[9]) << 32) | ((uint64_t)(localValue_ac[8]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0x90);
      localValue_50 = (double)((uint64_t)(((uint64_t)(localValue_ac[0xb]) << 32) | ((uint64_t)(localValue_ac[10]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0x98);
      localValue_78 = (double)((uint64_t)(((uint64_t)(localValue_ac[1]) << 32) | ((uint64_t)(localValue_ac[0]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0xa0);
      localValue_70 = (double)((uint64_t)(((uint64_t)(localValue_ac[3]) << 32) | ((uint64_t)(localValue_ac[2]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0xa8);
      localValue_68 = (double)((uint64_t)(((uint64_t)(localValue_ac[5]) << 32) | ((uint64_t)(localValue_ac[4]) & 0xFFFFFFFFULL))) - *(double *)(parameter1 + 0xb0);
      if (((((localValue_60 < 0.0) || (localValue_58 < 0.0)) || (localValue_50 < 0.0)) ||
          ((((0.0 < localValue_78 || (0.0 < localValue_70)) ||
            ((0.0 < localValue_68 || ((12288.0 < localValue_60 || (12288.0 < localValue_58)))))) ||
           (12288.0 < localValue_50)))) ||
         (((localValue_78 < 12288.0 || (localValue_70 < 12288.0)) || (localValue_68 < 12288.0)))) {
        pointerValue5 = localValue_ac + 6;
        pointerValue8 = (int32_t *)(parameter1 + 0x88);
        for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *pointerValue8 = *pointerValue5;
          pointerValue5 = pointerValue5 + 1;
          pointerValue8 = pointerValue8 + 1;
        }
        pointerValue5 = localValue_ac;
        doublePointer9 = (double *)(parameter1 + 0xa0);
        for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *(int32_t *)doublePointer9 = *pointerValue5;
          pointerValue5 = pointerValue5 + 1;
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        }
        floatValue11 = (long double)Particle2D_GetRadius(parameter1);
        Particle2D_GetCenter(&localValue_78,parameter1);
        WorldObject_CommitTransform(*(uint32_t *)(parameter1 + 0xb8),parameter1,&localValue_78,(float)floatValue11)
        ;
      }
    }
    integerValue3 = 0;
    if (*(int32_t *)(parameter1 + 0xec) != 0) {
      integerValue7 = 0;
      localValue_b0 = 0;
      localValue_b8 = 0;
      if (0 < *(int32_t *)(parameter1 + 0xf0)) {
        localValue_bc = 0;
        do {
          unsignedPointer2 = *(uint32_t **)(*(int32_t *)(parameter1 + 0x6c) + localValue_b8 * 4);
          if (*(int16_t *)(unsignedPointer2 + 9) != 0) {
            *(int16_t *)(unsignedPointer2 + 9) = *(int16_t *)(unsignedPointer2 + 9) + -1;
          }
          if (*(int16_t *)(unsignedPointer2 + 9) == 0) {
            *(int32_t *)(*(int32_t *)(parameter1 + 0x7c) + integerValue7 * 4) = localValue_b8;
            unsignedPointer6 = unsignedPointer2 + 0x10;
            unsignedPointer10 = (uint32_t *)(*(int32_t *)(parameter1 + 0x74) + localValue_bc);
            for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer10 = *unsignedPointer6;
              unsignedPointer6 = unsignedPointer6 + 1;
              unsignedPointer10 = unsignedPointer10 + 1;
            }
            unsignedPointer6 = unsignedPointer2;
            unsignedPointer10 = (uint32_t *)(*(int32_t *)(parameter1 + 0x78) + localValue_bc);
            for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer10 = *unsignedPointer6;
              unsignedPointer6 = unsignedPointer6 + 1;
              unsignedPointer10 = unsignedPointer10 + 1;
            }
            integerValue7 = localValue_b0 + 1;
            localValue_bc = localValue_bc + 0x18;
            *(uint16_t *)(unsignedPointer2 + 9) = 0xf;
            unsignedPointer6 = unsignedPointer2 + 0x10;
            for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer6 = *unsignedPointer2;
              unsignedPointer2 = unsignedPointer2 + 1;
              unsignedPointer6 = unsignedPointer6 + 1;
            }
            localValue_b0 = integerValue7;
          }
          integerValue3 = localValue_b8 + 1;
          localValue_b8 = integerValue3;
        } while (integerValue3 < *(int32_t *)(parameter1 + 0xf0));
      }
      localValue_44 = 0;
      Coll_Lines(*(uint32_t *)(parameter1 + 0xb8),*(uint32_t *)(parameter1 + 0x70),
                 *(uint32_t *)(parameter1 + 0x74),*(uint32_t *)(parameter1 + 0x78),integerValue7,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)integerValue3 >> 8)) << 8) | ((uint64_t)(globalData_0054e56a) & 0xFFULL))),localValue_48,0x20000000);
      localValue_bc = 0;
      if (0 < integerValue7) {
        localValue_b8 = 0;
        localValue_b4 = 0;
        do {
          localValue_ac[0xc] = localValue_b8 + *(int32_t *)(parameter1 + 0x70);
          if (*(int32_t *)(localValue_ac[0xc] + 0x58) != 0) {
            integerValue3 = globalData_00a7a4d8 * 0x30;
            unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1 + 0x74) + localValue_b4);
            unsignedPointer6 = &globalData_00a774c0 + globalData_00a7a4d8 * 0xc;
            for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
              *unsignedPointer6 = *unsignedPointer2;
              unsignedPointer2 = unsignedPointer2 + 1;
              unsignedPointer6 = unsignedPointer6 + 1;
            }
            globalData_00a7a4d8 = globalData_00a7a4d8 + 1;
            unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1 + 0x78) + localValue_b4);
            unsignedPointer6 = (uint32_t *)(&globalData_00a774d8 + integerValue3);
            for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
              *unsignedPointer6 = *unsignedPointer2;
              unsignedPointer2 = unsignedPointer2 + 1;
              unsignedPointer6 = unsignedPointer6 + 1;
            }
            if (globalData_00a7a4d8 == 0x100) {
              globalData_00a7a4d8 = 0;
            }
            unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1 + 0x74) + localValue_b4);
            unsignedPointer6 = localValue_38;
            for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer6 = *unsignedPointer2;
              unsignedPointer2 = unsignedPointer2 + 1;
              unsignedPointer6 = unsignedPointer6 + 1;
            }
            unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1 + 0x78) + localValue_b4);
            unsignedPointer6 = localValue_20;
            for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer6 = *unsignedPointer2;
              unsignedPointer2 = unsignedPointer2 + 1;
              unsignedPointer6 = unsignedPointer6 + 1;
            }
            localValue_40[0] = localValue_ac[0xc];
            (**(CodePointer **)(parameter1 + 0xec))(localValue_40);
            Particle2D_Remove(parameter1,*(uint32_t *)(*(int32_t *)(parameter1 + 0x7c) + localValue_bc * 4));
            integerValue7 = localValue_b0;
          }
          localValue_bc = localValue_bc + 1;
          localValue_b8 = localValue_b8 + 0x70;
          localValue_b4 = localValue_b4 + 0x18;
        } while (localValue_bc < integerValue7);
        return;
      }
    }
  }
  return;
}
