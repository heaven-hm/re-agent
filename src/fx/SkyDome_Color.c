/*
 * Project I.G.I. (2000) - decompiled function 0052CE90
 *
 * Name      : SkyDome_Color
 * Module    : fx
 * Signature : uint32_t SkyDome_Color(float *arg1, float *arg2, float *arg3, float *arg4, double arg5, double arg6)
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

uint32_t SkyDome_Color(float *arg1, float *arg2, float *arg3, float *arg4, double arg5, double arg6)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t local_24;

  fVal1 = (*arg2 - *arg1) * arg5 + *arg1;
  fVal2 = (arg2[1] - arg1[1]) * arg5 + arg1[1];
  fVal3 = (arg2[2] - arg1[2]) * arg5 + arg1[2];
  local_24 = (uint32_t)(int64_t)
                   ROUND(((((*arg4 - *arg3) * arg5 + *arg3) - fVal1) * arg6 + fVal1)
                         * 255.0);
  uVal4 = local_24;
  if (0xfe < (int32_t)local_24) {
    uVal4 = 0xff;
  }
  local_24 = (uint32_t)(int64_t)
                   ROUND(((((arg4[1] - arg3[1]) * arg5 + arg3[1]) - fVal2) * arg6 +
                         fVal2) * 255.0);
  uVal5 = local_24;
  if (0xfe < (int32_t)local_24) {
    uVal5 = 0xff;
  }
  local_24 = (uint32_t)(int64_t)
                   ROUND(((((arg4[2] - arg3[2]) * arg5 + arg3[2]) - fVal3) * arg6 +
                         fVal3) * 255.0);
  if (0xfe < (int32_t)local_24) {
    local_24 = 0xff;
  }
  return (uVal4 << 8 | uVal5) << 8 | local_24;
}
