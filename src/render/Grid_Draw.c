/*
 * Project I.G.I. (2000) - decompiled function 004B7930
 *
 * Name      : Grid_Draw
 * Module    : render
 * Signature : uint32_t Grid_Draw(int32_t *arg1, double arg2, double arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Grid_Draw(int32_t *arg1, double arg2, double arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  float local_20;
  int32_t local_1c;
  int32_t local_18;

  ptrVal4 = arg1;
  iVal2 = arg1[2];
  iVal5 = Sprite_Width(iVal2);
  iVal6 = Sprite_Height(iVal2);
  local_20 = arg3;
  if (*arg1 == 0) {
    local_18 = 0;
    arg3 = 0.0;
    if (0 < *(int16_t *)((int32_t)arg1 + 6)) {
      do {
        if ((arg9 & 0x80) == 0) {
          if ((arg9 & 0x100) == 0) {
            arg1 = (int32_t *)(uintptr_t)(int64_t)(arg2);
          }
          else {
            arg1 = (int32_t *)(uintptr_t)(int64_t)((arg2 - (float)(int32_t)*(int16_t *)(ptrVal4[3] + local_18 * 2)));
          }
        }
        else {
          arg1 = (int32_t *)(uintptr_t)(int64_t)((arg2 - (float)((int32_t)*(int16_t *)(ptrVal4[3] + local_18 * 2) / 2)));
        }
        local_1c = 0;
        if (0 < (int16_t)ptrVal4[1]) {
          do {
            cVal1 = *(char *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x10 + (int32_t)ptrVal4));
            if (cVal1 != '\0') {
              QVertex_DrawFrame(iVal2,arg1,local_20,arg4,arg5,arg6,arg7,arg8,
                                cVal1 + -1,arg9,arg10);
            }
            arg1 = (int32_t *)(uintptr_t)(int64_t)(((float)iVal5 + igi_pointer_float(arg1)));
            arg3 = (float)((int32_t)arg3 + 1);
            local_1c = local_1c + 1;
          } while (local_1c < (int16_t)ptrVal4[1]);
        }
        local_20 = (float)iVal6 + local_20;
        local_18 = local_18 + 1;
      } while (local_18 < *(int16_t *)((int32_t)ptrVal4 + 6));
      return;
    }
  }
  else if (*arg1 == 1) {
    iVal5 = Sprite_Advance(iVal2);
    local_18 = 0;
    arg3 = 0.0;
    if (0 < *(int16_t *)((int32_t)arg1 + 6)) {
      do {
        if ((arg9 & 0x80) == 0) {
          if ((arg9 & 0x100) == 0) {
            arg1 = (int32_t *)(uintptr_t)(int64_t)(arg2);
          }
          else {
            arg1 = (int32_t *)(uintptr_t)(int64_t)((arg2 - (float)(int32_t)*(int16_t *)(ptrVal4[3] + local_18 * 2)));
          }
        }
        else {
          arg1 = (int32_t *)(uintptr_t)(int64_t)((arg2 - (float)((int32_t)*(int16_t *)(ptrVal4[3] + local_18 * 2) / 2)));
        }
        local_1c = 0;
        if (0 < (int16_t)ptrVal4[1]) {
          do {
            cVal1 = *(char *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x10 + (int32_t)ptrVal4));
            iVal7 = iVal5;
            if (cVal1 != '\0') {
              uVal3 = (uint32_t)(uint8_t)(cVal1 - 1);
              QVertex_DrawFrame(iVal2,arg1,local_20,arg4,arg5,arg6,arg7,arg8,uVal3
                                ,arg9,arg10);
              iVal7 = (int32_t)*(int16_t *)(*(int32_t *)(iVal2 + 8) + 0x10 + uVal3 * 0x24);
            }
            arg1 = (int32_t *)(uintptr_t)(int64_t)(((float)iVal7 + igi_pointer_float(arg1)));
            arg3 = (float)((int32_t)arg3 + 1);
            local_1c = local_1c + 1;
          } while (local_1c < (int16_t)ptrVal4[1]);
        }
        local_20 = (float)iVal6 + local_20;
        local_18 = local_18 + 1;
      } while (local_18 < *(int16_t *)((int32_t)ptrVal4 + 6));
    }
  }
  return;
}
