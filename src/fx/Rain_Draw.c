/*
 * Project I.G.I. (2000) - decompiled function 00498F10
 *
 * Name      : Rain_Draw
 * Module    : fx
 * Signature : void Rain_Draw(Rain * rain)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Draw(Rain * rain)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rain));
  float floatValue1;
  float floatValue2;
  uint32_t uintValue3;
  double doubleValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  long double floatValue9;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t stackInt_c;

  intValue7 = (*(int32_t *)(result + 0x5644) + 0x8b + *(int32_t *)(result + 0x5640) * 0x18) * 0x20 + result;
  floatValue9 = (long double)crt_floor((double)((_globalData_00bcab18 - 36864.0) * 4.0690104166666664e-05 + 0.5));
  doubleValue4 = (double)(floatValue9 * (long double)24576.0);
  Rain_FillVB((Rain *)(uintptr_t)(result));
  stackInt_c = (int32_t)((uint64_t)doubleValue4 >> 0x20);
  localVar_10 = igi_subpiece64((const void *)&(doubleValue4), 0);
  Rain_ClipCells((Rain *)(uintptr_t)(result), (double)(doubleValue4));
  localVar_14 = 9;
  do {
    intValue6 = 9;
    do {
      intValue8 = intValue7;
      if ((*(uint32_t *)(intValue8 + 0x1c) & *(uint32_t *)(intValue8 + 0x3c) & *(uint32_t *)(intValue8 + 0x33c) &
          *(uint32_t *)(intValue8 + 0x31c)) == 0x20) {
        if (*(float *)(intValue8 + 0x18) <= *(float *)(intValue8 + 0x318)) {
          floatValue1 = *(float *)(intValue8 + 0x318);
        }
        else {
          floatValue1 = *(float *)(intValue8 + 0x18);
        }
        if (*(float *)(intValue8 + 0x38) <= *(float *)(intValue8 + 0x338)) {
          floatValue2 = *(float *)(intValue8 + 0x338);
        }
        else {
          floatValue2 = *(float *)(intValue8 + 0x38);
        }
        if (floatValue1 <= floatValue2) {
          if (*(float *)(intValue8 + 0x38) <= *(float *)(intValue8 + 0x338)) {
            uintValue3 = *(uint32_t *)(intValue8 + 0x338);
          }
          else {
            uintValue3 = *(uint32_t *)(intValue8 + 0x38);
          }
        }
        else if (*(float *)(intValue8 + 0x18) <= *(float *)(intValue8 + 0x318)) {
          uintValue3 = *(uint32_t *)(intValue8 + 0x318);
        }
        else {
          uintValue3 = *(uint32_t *)(intValue8 + 0x18);
        }
        ptrVal5 = (int32_t *)SortRender_Add(Rain_DrawCell,0x10,uintValue3);
        ptrVal5[2] = localVar_10;
        *ptrVal5 = result;
        ptrVal5[1] = intValue8;
        ptrVal5[3] = stackInt_c;
      }
      intValue6 = intValue6 + -1;
      intValue7 = intValue8 + 0x20;
    } while (intValue6 != 0);
    intValue7 = intValue8 + 0x200;
    localVar_14 = localVar_14 + -1;
  } while (localVar_14 != 0);
  return;

}
