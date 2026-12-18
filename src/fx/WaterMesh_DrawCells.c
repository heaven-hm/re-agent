/*
 * Project I.G.I. (2000) - decompiled function 0052E2D0
 *
 * Name      : WaterMesh_DrawCells
 * Module    : fx
 * Signature : void WaterMesh_DrawCells(WaterMesh * waterMesh)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_DrawCells(WaterMesh * waterMesh)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  double doubleValue1;
  double * doublePtr2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t uintValue8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;
  long double fade;
  uint32_t localVar_ec;
  double * localVar_e8;
  uint32_t * localVar_e4;
  uint32_t localVar_d8;
  uint32_t stackUint_d4;
  double localVar_c8;
  double localVar_c0;
  double localVar_b8;
  uint32_t localVar_98 [12];
  uint32_t localVar_68 [12];
  uint32_t localVar_38 [13];

  uintValue8 = *(uint32_t *)(weight + 0x4ab4);
  localVar_e8 = (double *)0x0;
  if (uintValue8 != 0) {
    localVar_ec = weight + 0x40;
    do {
      uintValue9 = 0;
      uintValue4 = localVar_ec;
      if (uintValue8 != 0) {
        do {
          *(uint32_t *)(uintValue4 + 0x18) = 0;
          if (*(int32_t *)(uintValue4 + 0x28) == 0) {
            WaterMesh_CheckVisible((WaterMesh *)(uintptr_t)(weight), (WaterNode *)(uintptr_t)(uintValue4));
            WaterMesh_DrawNode(weight,uintValue4,0,0,0);
          }
          uintValue9 = uintValue9 + 1;
          uintValue4 = uintValue4 + 0x30;
        } while (uintValue9 < *(uint32_t *)(weight + 0x4ab4));
      }
      uintValue8 = *(uint32_t *)(weight + 0x4ab4);
      localVar_e8 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_e8 + 1));
      localVar_ec = localVar_ec + 0x180;
    } while (localVar_e8 < uintValue8);
  }
  localVar_ec = 0;
  if (*(int32_t *)(weight + 0x4abc) != 0) {
    uintPtr3 = (uint32_t *)(weight + 0xc48);
    do {
      localVar_d8 = *uintPtr3;
      stackUint_d4 = uintPtr3[1];
      doubleValue1 = *(double *)(uintPtr3 + -2);
      localVar_e8 = (double *)(uintPtr3 + 10);
      localVar_e4 = (uint32_t *)0x4;
      do {
        intValue5 = 3;
        doublePtr2 = localVar_e8;
        do {
          if (*doublePtr2 < doubleValue1) {
            doubleValue1 = *doublePtr2;
          }
          if (doublePtr2[1] < (double)((uint64_t)(((uint64_t)(stackUint_d4) << 32) | ((uint64_t)(localVar_d8) & 0xFFFFFFFFULL)))) {
            localVar_d8 = *(uint32_t *)(doublePtr2 + 1);
            stackUint_d4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0xc));
          }
          doublePtr2 = doublePtr2 + 6;
          intValue5 = intValue5 + -1;
        } while (intValue5 != 0);
        localVar_e8 = localVar_e8 + 0x18;
        localVar_e4 = (uint32_t *)((int32_t)localVar_e4 + -1);
      } while (localVar_e4 != (uint32_t *)0x0);
      if ((doubleValue1 < *(double *)(uintPtr3 + 0x16)) &&
         (*(double *)(uintPtr3 + 0x18) <
          (double)(uint32_t)uintPtr3[6] + (double)(uint32_t)uintPtr3[6] + (double)((uint64_t)(((uint64_t)(stackUint_d4) << 32) | ((uint64_t)(localVar_d8) & 0xFFFFFFFFULL)))))
      {
        uintPtr6 = uintPtr3 + 0x16;
        doublePtr2 = &localVar_c8;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *(uint32_t *)doublePtr2 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          doublePtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 4));
        }
        uintPtr6 = uintPtr3 + 0x5e;
        uintPtr10 = uintPtr3 + 0x16;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        doublePtr2 = &localVar_c8;
        uintPtr6 = uintPtr3 + 0x5e;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr6 = *(uint32_t *)doublePtr2;
          doublePtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 4));
          uintPtr6 = uintPtr6 + 1;
        }
        uintPtr6 = uintPtr3 + 0x22;
        uintPtr10 = localVar_68;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = uintPtr3 + 0x6a;
        uintPtr10 = uintPtr3 + 0x22;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = localVar_68;
        uintPtr10 = uintPtr3 + 0x6a;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = uintPtr3 + 0x46;
        uintPtr10 = localVar_98;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = uintPtr3 + 0x8e;
        uintPtr10 = uintPtr3 + 0x46;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = localVar_98;
        uintPtr10 = uintPtr3 + 0x8e;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = uintPtr3 + 0x52;
        uintPtr10 = localVar_38;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = uintPtr3 + 0x9a;
        uintPtr10 = uintPtr3 + 0x52;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
        uintPtr6 = localVar_38;
        uintPtr10 = uintPtr3 + 0x9a;
        for (intValue5 = 0xc; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr10 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr10 = uintPtr10 + 1;
        }
      }
      localVar_ec = localVar_ec + 1;
      uintPtr3 = uintPtr3 + 0xc0;
    } while (localVar_ec < *(uint32_t *)(weight + 0x4abc));
  }
  localVar_ec = 0;
  if (*(int32_t *)(weight + 0x4abc) != 0) {
    uintPtr7 = (uint32_t *)(weight + 0xc60);
    do {
      localVar_e4 = (uint32_t *)0x4;
      do {
        intValue5 = 4;
        do {
          localVar_c0 = (double)(*uintPtr7 >> 1);
          localVar_c8 = localVar_c0 + *(double *)(uintPtr7 + -8);
          localVar_c0 = localVar_c0 + *(double *)(uintPtr7 + -6);
          localVar_b8 = (double)*(float *)(weight + 0x4a94);
          fade = (long double)WaterMesh_GetFade((WaterMesh *)(uintptr_t)(weight), (const Vec3d *)(uintptr_t)(&localVar_c8), (int)(*uintPtr7));
          uintPtr7[-4] = (uint32_t)(float)fade;
          uintPtr7 = uintPtr7 + 0xc;
          intValue5 = intValue5 + -1;
        } while (intValue5 != 0);
        localVar_e4 = (uint32_t *)((int32_t)localVar_e4 + -1);
      } while (localVar_e4 != (uint32_t *)0x0);
      localVar_ec = localVar_ec + 1;
    } while (localVar_ec < *(uint32_t *)(weight + 0x4abc));
  }
  localVar_ec = 0;
  if (*(int32_t *)(weight + 0x4abc) != 0) {
    localVar_e4 = (uint32_t *)(weight + 0xc5c);
    do {
      if ((double)(uint32_t)localVar_e4[1] == 8388608.0) {
        *(uint32_t *)(weight + 0x4ab8) = *localVar_e4;
      }
      uintPtr3 = localVar_e4 + -1;
      localVar_e8 = (double *)0x0;
      do {
        uintValue8 = 0;
        do {
          if (uintPtr3[4] == 0) {
            WaterMesh_SetEdgeFlags((WaterMesh *)(uintptr_t)(weight), (int)(localVar_ec), (int)(localVar_e8), (int)(uintValue8));
            WaterMesh_DrawNode(weight,uintPtr3 + -6,localVar_ec,localVar_e8,uintValue8);
          }
          else {
            *uintPtr3 = 0;
          }
          uintValue8 = uintValue8 + 1;
          uintPtr3 = uintPtr3 + 0xc;
        } while (uintValue8 < 4);
        localVar_e8 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_e8 + 1));
      } while (localVar_e8 < 4);
      localVar_ec = localVar_ec + 1;
      localVar_e4 = localVar_e4 + 0xc0;
    } while (localVar_ec < *(uint32_t *)(weight + 0x4abc));
  }
  return;

}
