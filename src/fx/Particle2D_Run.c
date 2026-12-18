/*
 * Project I.G.I. (2000) - decompiled function 004FD660
 *
 * Name      : Particle2D_Run
 * Module    : fx
 * Signature : void Particle2D_Run(Particle2DTask * particle2DTask)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Run(Particle2DTask * particle2DTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(particle2DTask));
  float floatValue1;
  uint32_t * uintPtr2;
  int32_t entryOffset;
  int32_t intValue4;
  int32_t * ptrVal5;
  uint32_t * entryOffset2;
  int32_t intValue7;
  int32_t * ptrVal8;
  double * doublePtr9;
  uint32_t * uintPtr10;
  long double radius;
  int32_t localVar_bc;
  int32_t localVar_b8;
  int32_t localVar_b4;
  int32_t localVar_b0;
  int32_t localVar_ac [13];
  double localVar_78;
  double localVar_70;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  double localVar_50;
  uint8_t localVar_48 [4];
  uint32_t localVar_44;
  int32_t localVar_40 [2];
  uint32_t localVar_38 [6];
  uint32_t localVar_20 [7];

  entryOffset = 0;
  intValue7 = 0;
  if (*(int32_t *)(task + 0xf0) == 0) {
    if (*(char *)(task + 0xfd) != '\0') {
      Task_Delete((Task *)(uintptr_t)(task));
    }
  }
  else {
    localVar_ac[6] = 0xffffffff;
    localVar_ac[7] = 0x7fefffff;
    localVar_ac[8] = 0xffffffff;
    localVar_ac[9] = 0x7fefffff;
    localVar_ac[10] = 0xffffffff;
    localVar_ac[0xb] = 0x7fefffff;
    localVar_ac[0] = -1;
    localVar_ac[1] = 0xffefffff;
    localVar_ac[2] = 0xffffffff;
    localVar_ac[3] = 0xffefffff;
    localVar_ac[4] = 0xffffffff;
    localVar_ac[5] = 0xffefffff;
    if (*(char *)(task + 0xfc) != '\0') {
      entryOffset = *(int16_t *)(*(int32_t *)(*(int32_t *)(task + 0x80) + 0xc) + 4) + -1;
    }
    do {
      doublePtr9 = *(double **)(*(int32_t *)(task + 0x6c) + intValue7 * 4);
      *(float *)(doublePtr9 + 3) = *(float *)(doublePtr9 + 3) + *(float *)(task + 0xc4);
      *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x1c)) = *(float *)(task + 200) + *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x1c));
      *(float *)(doublePtr9 + 4) = *(float *)(task + 0xcc) + *(float *)(doublePtr9 + 4);
      *doublePtr9 = (double)(*(float *)(doublePtr9 + 3) + (float)*doublePtr9);
      doublePtr9[1] = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x1c)) + (float)doublePtr9[1]);
      doublePtr9[2] = (double)(*(float *)(doublePtr9 + 4) + (float)doublePtr9[2]);
      *(float *)(doublePtr9 + 7) = *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x2c)) + *(float *)(doublePtr9 + 7);
      *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x3c)) = *(float *)(task + 0xe4) + *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x3c));
      if ((entryOffset != 0) &&
         (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x2a)) = *(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x2a)) + 1,
         *(int32_t *)(task + 0xf4) <= (int32_t)*(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x2a)))) {
        *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x2a)) = 0;
        if (*(int16_t *)(doublePtr9 + 5) < entryOffset) {
          *(int16_t *)(doublePtr9 + 5) = *(int16_t *)(doublePtr9 + 5) + 1;
        }
      }
      if (*(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x26)) == 0) {
        floatValue1 = *(float *)(doublePtr9 + 6) - *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x34));
        *(float *)(doublePtr9 + 6) = floatValue1;
        if ((0.0 < floatValue1) && (0.0 < *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x3c)))) goto label_004fd792;
        Particle2D_Remove((Particle2DTask *)(uintptr_t)(task), (int)(intValue7));
      }
      else {
        *(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x26)) = *(int16_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x26)) + -1;
label_004fd792:
        intValue7 = intValue7 + 1;
      }
      intValue4 = *(int32_t *)(task + 0xf0);
    } while (intValue7 < intValue4);
    if (intValue4 != 0) {
      if (0 < intValue4) {
        uintPtr2 = *(uint32_t **)(task + 0x6c);
        do {
          doublePtr9 = (double *)*uintPtr2;
          if ((double)((uint64_t)(((uint64_t)(localVar_ac[1]) << 32) | ((uint64_t)(localVar_ac[0]) & 0xFFFFFFFFULL))) < *doublePtr9) {
            localVar_ac[0] = *(int32_t *)doublePtr9;
            localVar_ac[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
          }
          if ((double)((uint64_t)(((uint64_t)(localVar_ac[3]) << 32) | ((uint64_t)(localVar_ac[2]) & 0xFFFFFFFFULL))) < doublePtr9[1]) {
            localVar_ac[2] = *(uint32_t *)(doublePtr9 + 1);
            localVar_ac[3] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0xc));
          }
          if ((double)((uint64_t)(((uint64_t)(localVar_ac[5]) << 32) | ((uint64_t)(localVar_ac[4]) & 0xFFFFFFFFULL))) < doublePtr9[2]) {
            localVar_ac[4] = *(uint32_t *)(doublePtr9 + 2);
            localVar_ac[5] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x14));
          }
          if (*doublePtr9 < (double)((uint64_t)(((uint64_t)(localVar_ac[7]) << 32) | ((uint64_t)(localVar_ac[6]) & 0xFFFFFFFFULL)))) {
            localVar_ac[6] = *(uint32_t *)doublePtr9;
            localVar_ac[7] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
          }
          if (doublePtr9[1] < (double)((uint64_t)(((uint64_t)(localVar_ac[9]) << 32) | ((uint64_t)(localVar_ac[8]) & 0xFFFFFFFFULL)))) {
            localVar_ac[8] = *(uint32_t *)(doublePtr9 + 1);
            localVar_ac[9] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0xc));
          }
          if (doublePtr9[2] < (double)((uint64_t)(((uint64_t)(localVar_ac[0xb]) << 32) | ((uint64_t)(localVar_ac[10]) & 0xFFFFFFFFULL)))) {
            localVar_ac[10] = *(uint32_t *)(doublePtr9 + 2);
            localVar_ac[0xb] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 0x14));
          }
          uintPtr2 = uintPtr2 + 1;
          intValue4 = intValue4 + -1;
        } while (intValue4 != 0);
      }
      localVar_60 = (double)((uint64_t)(((uint64_t)(localVar_ac[7]) << 32) | ((uint64_t)(localVar_ac[6]) & 0xFFFFFFFFULL))) - *(double *)(task + 0x88);
      localVar_58 = (double)((uint64_t)(((uint64_t)(localVar_ac[9]) << 32) | ((uint64_t)(localVar_ac[8]) & 0xFFFFFFFFULL))) - *(double *)(task + 0x90);
      localVar_50 = (double)((uint64_t)(((uint64_t)(localVar_ac[0xb]) << 32) | ((uint64_t)(localVar_ac[10]) & 0xFFFFFFFFULL))) - *(double *)(task + 0x98);
      localVar_78 = (double)((uint64_t)(((uint64_t)(localVar_ac[1]) << 32) | ((uint64_t)(localVar_ac[0]) & 0xFFFFFFFFULL))) - *(double *)(task + 0xa0);
      localVar_70 = (double)((uint64_t)(((uint64_t)(localVar_ac[3]) << 32) | ((uint64_t)(localVar_ac[2]) & 0xFFFFFFFFULL))) - *(double *)(task + 0xa8);
      localVar_68 = (double)((uint64_t)(((uint64_t)(localVar_ac[5]) << 32) | ((uint64_t)(localVar_ac[4]) & 0xFFFFFFFFULL))) - *(double *)(task + 0xb0);
      if (((((localVar_60 < 0.0) || (localVar_58 < 0.0)) || (localVar_50 < 0.0)) ||
          ((((0.0 < localVar_78 || (0.0 < localVar_70)) ||
            ((0.0 < localVar_68 || ((12288.0 < localVar_60 || (12288.0 < localVar_58)))))) ||
           (12288.0 < localVar_50)))) ||
         (((localVar_78 < 12288.0 || (localVar_70 < 12288.0)) || (localVar_68 < 12288.0)))) {
        ptrVal5 = localVar_ac + 6;
        ptrVal8 = (int32_t *)(task + 0x88);
        for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
          *ptrVal8 = *ptrVal5;
          ptrVal5 = ptrVal5 + 1;
          ptrVal8 = ptrVal8 + 1;
        }
        ptrVal5 = localVar_ac;
        doublePtr9 = (double *)(task + 0xa0);
        for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
          *(int32_t *)doublePtr9 = *ptrVal5;
          ptrVal5 = ptrVal5 + 1;
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        radius = (long double)Particle2D_GetRadius((Particle2DTask *)(uintptr_t)(task));
        Particle2D_GetCenter((Vec3d *)(uintptr_t)(&localVar_78), (Particle2DTask *)(uintptr_t)(task));
        DynCube_Move(*(uint32_t *)(task + 0xb8),task,&localVar_78,(float)radius)
        ;
      }
    }
    entryOffset = 0;
    if (*(int32_t *)(task + 0xec) != 0) {
      intValue7 = 0;
      localVar_b0 = 0;
      localVar_b8 = 0;
      if (0 < *(int32_t *)(task + 0xf0)) {
        localVar_bc = 0;
        do {
          uintPtr2 = *(uint32_t **)(*(int32_t *)(task + 0x6c) + localVar_b8 * 4);
          if (*(int16_t *)(uintPtr2 + 9) != 0) {
            *(int16_t *)(uintPtr2 + 9) = *(int16_t *)(uintPtr2 + 9) + -1;
          }
          if (*(int16_t *)(uintPtr2 + 9) == 0) {
            *(int32_t *)(*(int32_t *)(task + 0x7c) + intValue7 * 4) = localVar_b8;
            entryOffset2 = uintPtr2 + 0x10;
            uintPtr10 = (uint32_t *)(*(int32_t *)(task + 0x74) + localVar_bc);
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *uintPtr10 = *entryOffset2;
              entryOffset2 = entryOffset2 + 1;
              uintPtr10 = uintPtr10 + 1;
            }
            entryOffset2 = uintPtr2;
            uintPtr10 = (uint32_t *)(*(int32_t *)(task + 0x78) + localVar_bc);
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *uintPtr10 = *entryOffset2;
              entryOffset2 = entryOffset2 + 1;
              uintPtr10 = uintPtr10 + 1;
            }
            intValue7 = localVar_b0 + 1;
            localVar_bc = localVar_bc + 0x18;
            *(uint16_t *)(uintPtr2 + 9) = 0xf;
            entryOffset2 = uintPtr2 + 0x10;
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *entryOffset2 = *uintPtr2;
              uintPtr2 = uintPtr2 + 1;
              entryOffset2 = entryOffset2 + 1;
            }
            localVar_b0 = intValue7;
          }
          entryOffset = localVar_b8 + 1;
          localVar_b8 = entryOffset;
        } while (entryOffset < *(int32_t *)(task + 0xf0));
      }
      localVar_44 = 0;
      Coll_Lines(*(uint32_t *)(task + 0xb8),*(uint32_t *)(task + 0x70),
                 *(uint32_t *)(task + 0x74),*(uint32_t *)(task + 0x78),intValue7,
                 ((uint32_t)(((uint64_t)((int3)((uint32_t)entryOffset >> 8)) << 8) | ((uint64_t)(globalData_0054e56a) & 0xFFULL))),localVar_48,0x20000000);
      localVar_bc = 0;
      if (0 < intValue7) {
        localVar_b8 = 0;
        localVar_b4 = 0;
        do {
          localVar_ac[0xc] = localVar_b8 + *(int32_t *)(task + 0x70);
          if (*(int32_t *)(localVar_ac[0xc] + 0x58) != 0) {
            entryOffset = globalData_00a7a4d8 * 0x30;
            uintPtr2 = (uint32_t *)(*(int32_t *)(task + 0x74) + localVar_b4);
            entryOffset2 = &globalData_00a774c0 + globalData_00a7a4d8 * 0xc;
            for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
              *entryOffset2 = *uintPtr2;
              uintPtr2 = uintPtr2 + 1;
              entryOffset2 = entryOffset2 + 1;
            }
            globalData_00a7a4d8 = globalData_00a7a4d8 + 1;
            uintPtr2 = (uint32_t *)(*(int32_t *)(task + 0x78) + localVar_b4);
            entryOffset2 = (uint32_t *)(&globalData_00a774d8 + entryOffset);
            for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
              *entryOffset2 = *uintPtr2;
              uintPtr2 = uintPtr2 + 1;
              entryOffset2 = entryOffset2 + 1;
            }
            if (globalData_00a7a4d8 == 0x100) {
              globalData_00a7a4d8 = 0;
            }
            uintPtr2 = (uint32_t *)(*(int32_t *)(task + 0x74) + localVar_b4);
            entryOffset2 = localVar_38;
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *entryOffset2 = *uintPtr2;
              uintPtr2 = uintPtr2 + 1;
              entryOffset2 = entryOffset2 + 1;
            }
            uintPtr2 = (uint32_t *)(*(int32_t *)(task + 0x78) + localVar_b4);
            entryOffset2 = localVar_20;
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *entryOffset2 = *uintPtr2;
              uintPtr2 = uintPtr2 + 1;
              entryOffset2 = entryOffset2 + 1;
            }
            localVar_40[0] = localVar_ac[0xc];
            (**(CodePointer **)(task + 0xec))(localVar_40);
            Particle2D_Remove((Particle2DTask *)(uintptr_t)(task), (int)(*(uint32_t *)(*(int32_t *)(task + 0x7c) + localVar_bc * 4)));
            intValue7 = localVar_b0;
          }
          localVar_bc = localVar_bc + 1;
          localVar_b8 = localVar_b8 + 0x70;
          localVar_b4 = localVar_b4 + 0x18;
        } while (localVar_bc < intValue7);
        return;
      }
    }
  }
  return;

}
