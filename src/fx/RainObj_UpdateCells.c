/*
 * Project I.G.I. (2000) - decompiled function 004F7990
 *
 * Name      : RainObj_UpdateCells
 * Module    : fx
 * Signature : void RainObj_UpdateCells(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_UpdateCells(int32_t parameter1)
{
  float floatValue1;
  double *doublePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  double *doublePointer9;
  double *doublePointer10;
  uint8_t *localValue_7c0;
  int32_t *localValue_7bc;
  double *localValue_7b8;
  float localValue_7b4;
  int32_t localValue_7b0 [48];
  float afStack_6f0 [50];
  uint32_t localValue_628 [98];
  uint8_t localValue_4a0 [16];
  double localValue_490 [145];

  localValue_7bc = (int32_t *)0x7;
  floatValue1 = *(float *)(parameter1 + 0x2c7c);
  globalData_00a76c88 = 0;
  integerValue7 = parameter1 + 0x68;
  do {
    localValue_7c0 = (uint8_t *)0x7;
    do {
      integerValue6 = 7;
      do {
        RainObj_WrapCell(parameter1,integerValue7,floatValue1 * 7.0);
        RainObj_CheckCell(parameter1,integerValue7);
        integerValue7 = integerValue7 + 0x20;
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
      localValue_7c0 = (uint8_t *)((int32_t)localValue_7c0 + -1);
    } while (localValue_7c0 != (uint8_t *)0x0);
    localValue_7bc = (int32_t *)((int32_t)localValue_7bc + -1);
  } while (localValue_7bc != (int32_t *)0x0);
  if (*(char *)(parameter1 + 0x2cb4) == '\0') {
    integerValue7 = 0;
    localValue_7b8 = (double *)(parameter1 + 0x128);
    localValue_7c0 = (uint8_t *)0x0;
    do {
      localValue_7bc = (int32_t *)((int32_t)localValue_7b8 + -0xa4);
      localValue_7b4 = 0.0;
      unsignedPointer5 = localValue_628 + integerValue7 * 2;
      doublePointer2 = localValue_490 + integerValue7 * 3;
      integerValue6 = integerValue7;
      do {
        integerValue4 = 0;
        pointerValue8 = localValue_7bc;
        do {
          if (*pointerValue8 != 0) break;
          integerValue4 = integerValue4 + 1;
          pointerValue8 = pointerValue8 + 8;
        } while (integerValue4 < 7);
        integerValue7 = integerValue6;
        if (integerValue4 != 7) {
          integerValue7 = integerValue6 + 1;
          doublePointer9 = localValue_7b8;
          doublePointer10 = doublePointer2 + -2;
          for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer9;
            doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
          }
          *doublePointer2 = *doublePointer2 + 81920.0;
          localValue_7b0[integerValue6] = (int32_t)localValue_7c0;
          afStack_6f0[integerValue7] = localValue_7b4;
          *unsignedPointer5 = 0;
          unsignedPointer5[1] = 0xc1190000;
          doublePointer2 = doublePointer2 + 3;
          unsignedPointer5 = unsignedPointer5 + 2;
        }
        localValue_7b8 = (double *)((int32_t)localValue_7b8 + 0xe0);
        localValue_7b4 = (float)((int32_t)localValue_7b4 + 1);
        localValue_7bc = localValue_7bc + 0x38;
        integerValue6 = integerValue7;
      } while ((int32_t)localValue_7b4 < 7);
      localValue_7c0 = (uint8_t *)((int32_t)localValue_7c0 + 1);
    } while ((int32_t)localValue_7c0 < 7);
    if (0 < integerValue7) {
      localValue_7c0 = localValue_4a0;
      localValue_7bc = (int32_t *)(parameter1 + 0x2d18);
      unsignedPointer5 = localValue_628;
      do {
        integerValue4 = 0x13;
        if (integerValue6 < 0x14) {
          integerValue4 = integerValue6;
        }
        Coll_DropPointsMat(globalData_00a44344,localValue_7bc,localValue_7c0,integerValue4,unsignedPointer5,0xff,0,0xffffffff);
        integerValue6 = integerValue6 + -0x13;
        unsignedPointer5 = unsignedPointer5 + 0x26;
        localValue_7c0 = localValue_7c0 + 0x1c8;
        localValue_7bc = (int32_t *)((int32_t)localValue_7bc + 0x850);
      } while (0 < integerValue6);
    }
    integerValue6 = 0;
    if (0 < integerValue7) {
      localValue_7b8 = (double *)(parameter1 + 0x2d30);
      do {
        if (*(int32_t *)(localValue_7b8 + 8) != 0) {
          integerValue4 = 7;
          unsignedPointer5 = (uint32_t *)
                   ((localValue_7b0[integerValue6] * 7 + (int32_t)afStack_6f0[integerValue6 + 1]) * 0xe0 + 0x84 + parameter1);
          do {
            if ((float)*(double *)(unsignedPointer5 + -3) - *(float *)(parameter1 + 0x2c7c) * 0.5 <
                (float)*localValue_7b8) {
              *unsignedPointer5 = 0;
            }
            unsignedPointer5 = unsignedPointer5 + 8;
            integerValue4 = integerValue4 + -1;
          } while (integerValue4 != 0);
        }
        integerValue6 = integerValue6 + 1;
        localValue_7b8 = localValue_7b8 + 0xe;
      } while (integerValue6 < integerValue7);
    }
    unsignedValue3 = RainObj_IsCameraCellVisible(parameter1);
    *(uint32_t *)(parameter1 + 0x2d10) = unsignedValue3;
    *(int32_t *)(parameter1 + 0x4288) = integerValue7;
  }
  Debug_printf(string_Visible_Cubes_d_0054e2f0,globalData_00a76c88);
  return;
}
