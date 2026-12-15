/*
 * Project I.G.I. (2000) - decompiled function 00498F10
 *
 * Name      : Rain_Draw
 * Module    : fx
 * Signature : uint32_t Rain_Draw(int32_t arg1)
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

uint32_t Rain_Draw(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  double dVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  long double fVal9;
  int32_t local_14;
  int32_t local_10;
  int32_t stackI_c;

  iVal7 = (*(int32_t *)(arg1 + 0x5644) + 0x8b + *(int32_t *)(arg1 + 0x5640) * 0x18) * 0x20 + arg1;
  fVal9 = (long double)crt_floor((_globalData_00bcab18 - 36864.0) * 4.0690104166666664e-05 + 0.5);
  dVal4 = (double)(fVal9 * (long double)24576.0);
  Rain_FillVB(arg1);
  stackI_c = (int32_t)((uint64_t)dVal4 >> 0x20);
  local_10 = igi_subpiece64((const void *)&(dVal4), 0);
  Rain_ClipCells(arg1,dVal4);
  local_14 = 9;
  do {
    iVal6 = 9;
    do {
      iVal8 = iVal7;
      if ((*(uint32_t *)(iVal8 + 0x1c) & *(uint32_t *)(iVal8 + 0x3c) & *(uint32_t *)(iVal8 + 0x33c) &
          *(uint32_t *)(iVal8 + 0x31c)) == 0x20) {
        if (*(float *)(iVal8 + 0x18) <= *(float *)(iVal8 + 0x318)) {
          fVal1 = *(float *)(iVal8 + 0x318);
        }
        else {
          fVal1 = *(float *)(iVal8 + 0x18);
        }
        if (*(float *)(iVal8 + 0x38) <= *(float *)(iVal8 + 0x338)) {
          fVal2 = *(float *)(iVal8 + 0x338);
        }
        else {
          fVal2 = *(float *)(iVal8 + 0x38);
        }
        if (fVal1 <= fVal2) {
          if (*(float *)(iVal8 + 0x38) <= *(float *)(iVal8 + 0x338)) {
            uVal3 = *(uint32_t *)(iVal8 + 0x338);
          }
          else {
            uVal3 = *(uint32_t *)(iVal8 + 0x38);
          }
        }
        else if (*(float *)(iVal8 + 0x18) <= *(float *)(iVal8 + 0x318)) {
          uVal3 = *(uint32_t *)(iVal8 + 0x318);
        }
        else {
          uVal3 = *(uint32_t *)(iVal8 + 0x18);
        }
        ptrVal5 = (int32_t *)SortRender_Add(Rain_DrawCell,0x10,uVal3);
        ptrVal5[2] = local_10;
        *ptrVal5 = arg1;
        ptrVal5[1] = iVal8;
        ptrVal5[3] = stackI_c;
      }
      iVal6 = iVal6 + -1;
      iVal7 = iVal8 + 0x20;
    } while (iVal6 != 0);
    iVal7 = iVal8 + 0x200;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}
