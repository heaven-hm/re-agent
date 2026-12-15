/*
 * Project I.G.I. (2000) - decompiled function 00498F10
 *
 * Name      : Rain_Draw
 * Module    : fx
 * Signature : void Rain_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Draw(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  double doubleValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  long double floatValue9;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t stackIntegerValue_c;

  integerValue7 = (*(int32_t *)(parameter1 + 0x5644) + 0x8b + *(int32_t *)(parameter1 + 0x5640) * 0x18) * 0x20 + parameter1;
  floatValue9 = (long double)crt_floor((_globalData_00bcab18 - 36864.0) * 4.0690104166666664e-05 + 0.5);
  doubleValue4 = (double)(floatValue9 * (long double)24576.0);
  Rain_FillVB(parameter1);
  stackIntegerValue_c = (int32_t)((uint64_t)doubleValue4 >> 0x20);
  localValue_10 = igi_subpiece64((const void *)&(doubleValue4), 0);
  Rain_ClipCells(parameter1,doubleValue4);
  localValue_14 = 9;
  do {
    integerValue6 = 9;
    do {
      integerValue8 = integerValue7;
      if ((*(uint32_t *)(integerValue8 + 0x1c) & *(uint32_t *)(integerValue8 + 0x3c) & *(uint32_t *)(integerValue8 + 0x33c) &
          *(uint32_t *)(integerValue8 + 0x31c)) == 0x20) {
        if (*(float *)(integerValue8 + 0x18) <= *(float *)(integerValue8 + 0x318)) {
          floatValue1 = *(float *)(integerValue8 + 0x318);
        }
        else {
          floatValue1 = *(float *)(integerValue8 + 0x18);
        }
        if (*(float *)(integerValue8 + 0x38) <= *(float *)(integerValue8 + 0x338)) {
          floatValue2 = *(float *)(integerValue8 + 0x338);
        }
        else {
          floatValue2 = *(float *)(integerValue8 + 0x38);
        }
        if (floatValue1 <= floatValue2) {
          if (*(float *)(integerValue8 + 0x38) <= *(float *)(integerValue8 + 0x338)) {
            unsignedValue3 = *(uint32_t *)(integerValue8 + 0x338);
          }
          else {
            unsignedValue3 = *(uint32_t *)(integerValue8 + 0x38);
          }
        }
        else if (*(float *)(integerValue8 + 0x18) <= *(float *)(integerValue8 + 0x318)) {
          unsignedValue3 = *(uint32_t *)(integerValue8 + 0x318);
        }
        else {
          unsignedValue3 = *(uint32_t *)(integerValue8 + 0x18);
        }
        pointerValue5 = (int32_t *)SortRender_Add(DisplayRender_Invoke5,0x10,unsignedValue3);
        pointerValue5[2] = localValue_10;
        *pointerValue5 = parameter1;
        pointerValue5[1] = integerValue8;
        pointerValue5[3] = stackIntegerValue_c;
      }
      integerValue6 = integerValue6 + -1;
      integerValue7 = integerValue8 + 0x20;
    } while (integerValue6 != 0);
    integerValue7 = integerValue8 + 0x200;
    localValue_14 = localValue_14 + -1;
  } while (localValue_14 != 0);
  return;
}
