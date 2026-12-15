/*
 * Project I.G.I. (2000) - decompiled function 004F9A40
 *
 * Name      : Graph_IsInNode
 * Module    : graph
 * Signature : uint32_t Graph_IsInNode(double *arg1, int32_t arg2, double arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_IsInNode(double *arg1, int32_t arg2, double arg3, int32_t arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  uint16_t uVal6;
  double local_58;
  double local_50;
  uint32_t local_48;
  uint32_t stackU_44;
  double local_40;
  double local_38;
  double local_30;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;

  Graph_GetNodePos(&local_40,arg2);
  local_58 = *arg1 - local_40;
  local_50 = arg1[1] - local_38;
  local_30 = arg1[2] - local_30;
  if (arg4 != '\0') {
    if (local_30 < 0.0) {
      local_30 = -local_30;
    }
    if (local_30 >= 4096.0 && (local_30 == 4096.0) == 0) {
      return (uint32_t)(uint16_t)((uint16_t)(local_30 < 4096.0) << 8 | (uint16_t)igi_nan_cmp(local_30) << 10 |
                           (uint16_t)(local_30 == 4096.0) << 0xe);
    }
  }
  local_48 = 0;
  stackU_44 = 0;
  uVal5 = Vec3d_IsZero(&local_58);
  if ((char)uVal5 == '\0') {
    Graph_GetNodeMatrix(&local_28,arg2,1);
    fVal1 = local_28 * (float)local_58 +
            local_1c * (float)local_50 + local_10 * (float)(double)((uint64_t)(((uint64_t)(stackU_44) << 32) | ((uint64_t)(local_48) & 0xFFFFFFFFULL)));
    fVal2 = local_24 * (float)local_58 +
            local_18 * (float)local_50 + local_c * (float)(double)((uint64_t)(((uint64_t)(stackU_44) << 32) | ((uint64_t)(local_48) & 0xFFFFFFFFULL)));
    fVal3 = *(float *)(arg2 + 0x24) + (float)arg3;
    fVal4 = fVal3 * -4096.0;
    uVal5 = (uint32_t)(uint16_t)((uint16_t)(fVal1 < fVal4) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal4)) << 10 |
                          (uint16_t)(fVal1 == fVal4) << 0xe);
    if (fVal1 >= fVal4) {
      fVal3 = fVal3 * 4096.0;
      uVal5 = (uint32_t)(uint16_t)((uint16_t)(fVal1 < fVal3) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal3)) << 10
                            | (uint16_t)(fVal1 == fVal3) << 0xe);
      if ((fVal1 < fVal3 || (fVal1 == fVal3) != 0) &&
         (uVal5 = (uint32_t)(uint16_t)((uint16_t)(fVal2 < fVal4) << 8 |
                                 (uint16_t)(igi_nan_cmp(fVal2) || igi_nan_cmp(fVal4)) << 10 |
                                (uint16_t)(fVal2 == fVal4) << 0xe), fVal2 >= fVal4)) {
        uVal6 = (uint16_t)(fVal2 < fVal3) << 8 | (uint16_t)(igi_nan_cmp(fVal2) || igi_nan_cmp(fVal3)) << 10 |
                (uint16_t)(fVal2 == fVal3) << 0xe;
        uVal5 = (uint32_t)uVal6;
        if (fVal2 < fVal3 || (fVal2 == fVal3) != 0) {
          return ((uint32_t)(((uint64_t)((uint3)(uint8_t)(uVal6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return uVal5 & 0xffffff00;
}
