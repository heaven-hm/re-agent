/*
 * Project I.G.I. (2000) - decompiled function 0052E2D0
 *
 * Name      : WaterMesh_DrawCells
 * Module    : fx
 * Signature : void WaterMesh_DrawCells(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_DrawCells(int32_t parameter1)
{
  double doubleValue1;
  double *doublePointer2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
  uint32_t localValue_ec;
  double *localValue_e8;
  uint32_t *localValue_e4;
  uint32_t localValue_d8;
  uint32_t stackUnsignedValue_d4;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  uint32_t localValue_98 [12];
  uint32_t localValue_68 [12];
  uint32_t localValue_38 [13];

  unsignedValue8 = *(uint32_t *)(parameter1 + 0x4ab4);
  localValue_e8 = (double *)0x0;
  if (unsignedValue8 != 0) {
    localValue_ec = parameter1 + 0x40;
    do {
      unsignedValue9 = 0;
      unsignedValue4 = localValue_ec;
      if (unsignedValue8 != 0) {
        do {
          *(uint32_t *)(unsignedValue4 + 0x18) = 0;
          if (*(int32_t *)(unsignedValue4 + 0x28) == 0) {
            WaterMesh_CheckVisible(parameter1,unsignedValue4);
            WaterMesh_DrawNode(parameter1,unsignedValue4,0,0,0);
          }
          unsignedValue9 = unsignedValue9 + 1;
          unsignedValue4 = unsignedValue4 + 0x30;
        } while (unsignedValue9 < *(uint32_t *)(parameter1 + 0x4ab4));
      }
      unsignedValue8 = *(uint32_t *)(parameter1 + 0x4ab4);
      localValue_e8 = (double *)((int32_t)localValue_e8 + 1);
      localValue_ec = localValue_ec + 0x180;
    } while (localValue_e8 < unsignedValue8);
  }
  localValue_ec = 0;
  if (*(int32_t *)(parameter1 + 0x4abc) != 0) {
    unsignedPointer3 = (uint32_t *)(parameter1 + 0xc48);
    do {
      localValue_d8 = *unsignedPointer3;
      stackUnsignedValue_d4 = unsignedPointer3[1];
      doubleValue1 = *(double *)(unsignedPointer3 + -2);
      localValue_e8 = (double *)(unsignedPointer3 + 10);
      localValue_e4 = (uint32_t *)0x4;
      do {
        integerValue5 = 3;
        doublePointer2 = localValue_e8;
        do {
          if (*doublePointer2 < doubleValue1) {
            doubleValue1 = *doublePointer2;
          }
          if (doublePointer2[1] < (double)((uint64_t)(((uint64_t)(stackUnsignedValue_d4) << 32) | ((uint64_t)(localValue_d8) & 0xFFFFFFFFULL)))) {
            localValue_d8 = *(uint32_t *)(doublePointer2 + 1);
            stackUnsignedValue_d4 = *(uint32_t *)((int32_t)doublePointer2 + 0xc);
          }
          doublePointer2 = doublePointer2 + 6;
          integerValue5 = integerValue5 + -1;
        } while (integerValue5 != 0);
        localValue_e8 = localValue_e8 + 0x18;
        localValue_e4 = (uint32_t *)((int32_t)localValue_e4 + -1);
      } while (localValue_e4 != (uint32_t *)0x0);
      if ((doubleValue1 < *(double *)(unsignedPointer3 + 0x16)) &&
         (*(double *)(unsignedPointer3 + 0x18) <
          (double)(uint32_t)unsignedPointer3[6] + (double)(uint32_t)unsignedPointer3[6] + (double)((uint64_t)(((uint64_t)(stackUnsignedValue_d4) << 32) | ((uint64_t)(localValue_d8) & 0xFFFFFFFFULL)))))
      {
        unsignedPointer6 = unsignedPointer3 + 0x16;
        doublePointer2 = &localValue_c8;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *(uint32_t *)doublePointer2 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          doublePointer2 = (double *)((int32_t)doublePointer2 + 4);
        }
        unsignedPointer6 = unsignedPointer3 + 0x5e;
        unsignedPointer10 = unsignedPointer3 + 0x16;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        doublePointer2 = &localValue_c8;
        unsignedPointer6 = unsignedPointer3 + 0x5e;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer6 = *(uint32_t *)doublePointer2;
          doublePointer2 = (double *)((int32_t)doublePointer2 + 4);
          unsignedPointer6 = unsignedPointer6 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x22;
        unsignedPointer10 = localValue_68;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x6a;
        unsignedPointer10 = unsignedPointer3 + 0x22;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = localValue_68;
        unsignedPointer10 = unsignedPointer3 + 0x6a;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x46;
        unsignedPointer10 = localValue_98;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x8e;
        unsignedPointer10 = unsignedPointer3 + 0x46;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = localValue_98;
        unsignedPointer10 = unsignedPointer3 + 0x8e;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x52;
        unsignedPointer10 = localValue_38;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = unsignedPointer3 + 0x9a;
        unsignedPointer10 = unsignedPointer3 + 0x52;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
        unsignedPointer6 = localValue_38;
        unsignedPointer10 = unsignedPointer3 + 0x9a;
        for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer10 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer10 = unsignedPointer10 + 1;
        }
      }
      localValue_ec = localValue_ec + 1;
      unsignedPointer3 = unsignedPointer3 + 0xc0;
    } while (localValue_ec < *(uint32_t *)(parameter1 + 0x4abc));
  }
  localValue_ec = 0;
  if (*(int32_t *)(parameter1 + 0x4abc) != 0) {
    unsignedPointer7 = (uint32_t *)(parameter1 + 0xc60);
    do {
      localValue_e4 = (uint32_t *)0x4;
      do {
        integerValue5 = 4;
        do {
          localValue_c0 = (double)(*unsignedPointer7 >> 1);
          localValue_c8 = localValue_c0 + *(double *)(unsignedPointer7 + -8);
          localValue_c0 = localValue_c0 + *(double *)(unsignedPointer7 + -6);
          localValue_b8 = (double)*(float *)(parameter1 + 0x4a94);
          floatValue11 = (long double)WaterMesh_GetFade(parameter1,&localValue_c8,*unsignedPointer7);
          unsignedPointer7[-4] = (uint32_t)(float)floatValue11;
          unsignedPointer7 = unsignedPointer7 + 0xc;
          integerValue5 = integerValue5 + -1;
        } while (integerValue5 != 0);
        localValue_e4 = (uint32_t *)((int32_t)localValue_e4 + -1);
      } while (localValue_e4 != (uint32_t *)0x0);
      localValue_ec = localValue_ec + 1;
    } while (localValue_ec < *(uint32_t *)(parameter1 + 0x4abc));
  }
  localValue_ec = 0;
  if (*(int32_t *)(parameter1 + 0x4abc) != 0) {
    localValue_e4 = (uint32_t *)(parameter1 + 0xc5c);
    do {
      if ((double)(uint32_t)localValue_e4[1] == 8388608.0) {
        *(uint32_t *)(parameter1 + 0x4ab8) = *localValue_e4;
      }
      unsignedPointer3 = localValue_e4 + -1;
      localValue_e8 = (double *)0x0;
      do {
        unsignedValue8 = 0;
        do {
          if (unsignedPointer3[4] == 0) {
            WaterMesh_SetEdgeFlags(parameter1,localValue_ec,localValue_e8,unsignedValue8);
            WaterMesh_DrawNode(parameter1,unsignedPointer3 + -6,localValue_ec,localValue_e8,unsignedValue8);
          }
          else {
            *unsignedPointer3 = 0;
          }
          unsignedValue8 = unsignedValue8 + 1;
          unsignedPointer3 = unsignedPointer3 + 0xc;
        } while (unsignedValue8 < 4);
        localValue_e8 = (double *)((int32_t)localValue_e8 + 1);
      } while (localValue_e8 < 4);
      localValue_ec = localValue_ec + 1;
      localValue_e4 = localValue_e4 + 0xc0;
    } while (localValue_ec < *(uint32_t *)(parameter1 + 0x4abc));
  }
  return;
}
