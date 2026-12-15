/*
 * Project I.G.I. (2000) - decompiled function 0050D4C0
 *
 * Name      : D3DQVertex_Emit
 * Module    : core
 * Signature : uint32_t D3DQVertex_Emit(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_Emit(uint32_t *arg1)
{
  float fVal1;
  uint32_t uVal2;
  float fVal3;
  bool bVal4;
  uint8_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  float * fPtr8;
  float * fPtr9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t local_18;
  uint8_t local_14;
  int32_t local_8;

  if ((((arg1[1] & 0x60000) == 0) || (globalData_00a84a4c == 0)) || ((arg1[1] & 0x40000000) != 0)) {
    bVal4 = false;
    if ((int32_t)arg1[2] < 0) {
      uPtr5 = &globalData_00a7cedc;
    }
    else {
      uPtr5 = (uint8_t *)Frame_Alloc(arg1[3] * 0x1c + 0x28);
    }
  }
  else {
    bVal4 = true;
    uPtr5 = (uint8_t *)
             SortRender_Add(D3DQVertex_DrawStrip,arg1[3] * 0x1c + 0x28,
                            *(uint32_t *)(arg1[4] + 8));
  }
  if (uPtr5 != (uint8_t *)0x0) {
    *(uint32_t *)(uPtr5 + 4) = globalData_0054e890;
    *(uint32_t *)(uPtr5 + 0xc) = globalData_00a84a50;
    *(uint32_t *)(uPtr5 + 0x10) = globalData_00a84a58;
    *(uint32_t *)(uPtr5 + 0x14) = arg1[1];
    *(uint32_t *)(uPtr5 + 0x1c) = arg1[3];
    *(uint32_t *)(uPtr5 + 0x20) = *arg1;
    fVal1 = *(float *)(arg1[4] + 0x14);
    *(uint8_t **)(uPtr5 + 0x24) = uPtr5 + 0x28;
    local_14 = (uint8_t)(int64_t)ROUND(fVal1 * 255.0);
    iVal7 = 0;
    uPtr5[0x18] = local_14;
    if (0 < *(int32_t *)(uPtr5 + 0x1c)) {
      local_18 = 0;
      iVal10 = 0;
      do {
        fPtr8 = (float *)(iVal10 + arg1[4]);
        fPtr9 = (float *)(*(int32_t *)(uPtr5 + 0x24) + local_18);
        *fPtr9 = *fPtr8 - 0.5;
        fPtr9[1] = fPtr8[1] - 0.5;
        if ((fPtr8[2] <= 0.0) || (globalData_006e5bb0 == 0)) {
          fPtr9[2] = 0.5;
          fPtr9[3] = 1.0 / ((globalData_00bcadc8 - globalData_00bcada0) * 0.5);
        }
        else {
          fVal3 = globalData_00bcabec * fPtr8[2];
          fVal1 = globalData_00bcada0 * 1.01;
          if (globalData_00bcada0 * 1.01 <= fVal3) {
            if (fVal3 <= globalData_00bcadc8) {
              fVal1 = fVal3;
            }
            else {
              fVal1 = globalData_00bcadc8;
            }
          }
          fPtr9[3] = 1.0 / fVal1;
          fVal1 = (1.0 - (1.0 / fVal1) * globalData_00bcada0) * _globalData_00bcab6c;
          fPtr9[2] = fVal1;
          fPtr9[2] = (globalData_00bcad8c - globalData_00bcadb4) * fVal1 + globalData_00bcadb4;
        }
        uVal2 = *(uint32_t *)(uPtr5 + 0x14);
        fVal1 = fPtr8[5];
        if ((uVal2 & 4) == 0) {
          if ((uVal2 & 0x20) != 0) {
            fVal1 = 0.25;
          }
        }
        else {
          fVal1 = 0.5;
        }
        if ((uVal2 & 0x10880024) == 0) {
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[6] * -255.0);
          iVal6 = 0xff00 - local_8;
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[7] * -255.0);
          iVal11 = (iVal6 * 0x100 - local_8) * 0x100;
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[8] * -255.0);
          iVal6 = local_8;
        }
        else {
          local_8 = (int32_t)(int64_t)ROUND(fVal1 * -255.0);
          iVal6 = local_8 * 0x100;
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[6] * -255.0);
          iVal6 = iVal6 + local_8;
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[7] * -255.0);
          iVal6 = iVal6 * 0x100 + local_8;
          local_8 = (int32_t)(int64_t)ROUND(fPtr8[8] * 255.0);
          iVal6 = iVal6 * 0x100;
          iVal11 = local_8;
        }
        fPtr9[4] = (float)(iVal11 - iVal6);
        if (*(int32_t *)(uPtr5 + 0xc) != 0) {
          fPtr9[5] = *(float *)(*(int32_t *)(uPtr5 + 0xc) + 0x10) * fPtr8[3] + 0.0009765625;
          fPtr9[6] = *(float *)(*(int32_t *)(uPtr5 + 0xc) + 0x14) * fPtr8[4] + 0.0009765625;
        }
        iVal7 = iVal7 + 1;
        iVal10 = iVal10 + 0x24;
        local_18 = local_18 + 0x1c;
      } while (iVal7 < *(int32_t *)(uPtr5 + 0x1c));
    }
  }
  if (!bVal4) {
    if ((int32_t)arg1[2] < 0) {
      Primitive_Draw();
      return;
    }
    RenderQueue_Add(arg1[2],uPtr5);
  }
  return;
}
