/*
 * Project I.G.I. (2000) - decompiled function 004F7990
 *
 * Name      : RainObj_UpdateCells
 * Module    : fx
 * Signature : void RainObj_UpdateCells(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_UpdateCells(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  double * doublePtr2;
  uint32_t cameraCellVisible;
  int32_t intValue4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t * ptrVal8;
  double * doublePtr9;
  double * doublePtr10;
  uint8_t * localVar_7c0;
  int32_t * localVar_7bc;
  double * localVar_7b8;
  float localVar_7b4;
  int32_t localVar_7b0 [48];
  float afStack_6f0 [50];
  uint32_t localVar_628 [98];
  uint8_t localVar_4a0 [16];
  double localVar_490 [145];

  localVar_7bc = (int32_t *)0x7;
  floatValue1 = *(float *)(result + 0x2c7c);
  globalData_00a76c88 = 0;
  intValue7 = result + 0x68;
  do {
    localVar_7c0 = (uint8_t *)0x7;
    do {
      intValue6 = 7;
      do {
        RainObj_WrapCell((RainObj *)(uintptr_t)(result), (RainCell *)(uintptr_t)(intValue7), (float)(floatValue1 * 7.0));
        RainObj_CheckCell((RainObj *)(uintptr_t)(result), (RainCell *)(uintptr_t)(intValue7));
        intValue7 = intValue7 + 0x20;
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
      localVar_7c0 = (uint8_t *)((int32_t)localVar_7c0 + -1);
    } while (localVar_7c0 != (uint8_t *)0x0);
    localVar_7bc = (int32_t *)((int32_t)localVar_7bc + -1);
  } while (localVar_7bc != (int32_t *)0x0);
  if (*(char *)(result + 0x2cb4) == '\0') {
    intValue7 = 0;
    localVar_7b8 = (double *)(result + 0x128);
    localVar_7c0 = (uint8_t *)0x0;
    do {
      localVar_7bc = (int32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_7b8 + -0xa4));
      localVar_7b4 = 0.0;
      uintPtr5 = localVar_628 + intValue7 * 2;
      doublePtr2 = localVar_490 + intValue7 * 3;
      intValue6 = intValue7;
      do {
        intValue4 = 0;
        ptrVal8 = localVar_7bc;
        do {
          if (*ptrVal8 != 0) break;
          intValue4 = intValue4 + 1;
          ptrVal8 = ptrVal8 + 8;
        } while (intValue4 < 7);
        intValue7 = intValue6;
        if (intValue4 != 7) {
          intValue7 = intValue6 + 1;
          doublePtr9 = localVar_7b8;
          doublePtr10 = doublePtr2 + -2;
          for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
            *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr9;
            doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
          }
          *doublePtr2 = *doublePtr2 + 81920.0;
          localVar_7b0[intValue6] = (int32_t)localVar_7c0;
          afStack_6f0[intValue7] = localVar_7b4;
          *uintPtr5 = 0;
          uintPtr5[1] = 0xc1190000;
          doublePtr2 = doublePtr2 + 3;
          uintPtr5 = uintPtr5 + 2;
        }
        localVar_7b8 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_7b8 + 0xe0));
        localVar_7b4 = (float)((int32_t)localVar_7b4 + 1);
        localVar_7bc = localVar_7bc + 0x38;
        intValue6 = intValue7;
      } while ((int32_t)localVar_7b4 < 7);
      localVar_7c0 = (uint8_t *)((int32_t)localVar_7c0 + 1);
    } while ((int32_t)localVar_7c0 < 7);
    if (0 < intValue7) {
      localVar_7c0 = localVar_4a0;
      localVar_7bc = (int32_t *)(result + 0x2d18);
      uintPtr5 = localVar_628;
      do {
        intValue4 = 0x13;
        if (intValue6 < 0x14) {
          intValue4 = intValue6;
        }
        Coll_DropPointsMat(globalData_00a44344,localVar_7bc,localVar_7c0,intValue4,uintPtr5,0xff,0,0xffffffff);
        intValue6 = intValue6 + -0x13;
        uintPtr5 = uintPtr5 + 0x26;
        localVar_7c0 = localVar_7c0 + 0x1c8;
        localVar_7bc = (int32_t *)((int32_t)localVar_7bc + 0x850);
      } while (0 < intValue6);
    }
    intValue6 = 0;
    if (0 < intValue7) {
      localVar_7b8 = (double *)(result + 0x2d30);
      do {
        if (*(int32_t *)(localVar_7b8 + 8) != 0) {
          intValue4 = 7;
          uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)(((localVar_7b0[intValue6] * 7 + (int32_t)afStack_6f0[intValue6 + 1]) * 0xe0 + 0x84 + result));
          do {
            if ((float)*(double *)(uintPtr5 + -3) - *(float *)(result + 0x2c7c) * 0.5 <
                (float)*localVar_7b8) {
              *uintPtr5 = 0;
            }
            uintPtr5 = uintPtr5 + 8;
            intValue4 = intValue4 + -1;
          } while (intValue4 != 0);
        }
        intValue6 = intValue6 + 1;
        localVar_7b8 = localVar_7b8 + 0xe;
      } while (intValue6 < intValue7);
    }
    cameraCellVisible = RainObj_IsCameraCellVisible((RainObj *)(uintptr_t)(result));
    *(uint32_t *)(result + 0x2d10) = cameraCellVisible;
    *(int32_t *)(result + 0x4288) = intValue7;
  }
  Debug_printf(string_Visible_Cubes_d_0054e2f0,globalData_00a76c88);
  return;

}
