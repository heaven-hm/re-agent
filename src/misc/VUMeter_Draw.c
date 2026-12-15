/*
 * Project I.G.I. (2000) - decompiled function 00471A90
 *
 * Name      : VUMeter_Draw
 * Module    : misc
 * Signature : uint32_t VUMeter_Draw(float *arg1, double arg2, double arg3, double arg4, double arg5, double arg6, int32_t arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t VUMeter_Draw(float *arg1, double arg2, double arg3, double arg4, double arg5, double arg6, int32_t arg7)
{
  float * fPtr1;
  float local_4;

  fPtr1 = arg1;
  if (arg6 == 0.0) {
    local_4 = arg4;
    if (arg7 == 0) {
      arg6 = (1.0 - *arg1) * arg5 + arg3;
      arg1 = (float *)(uintptr_t)(int64_t)((arg5 * *arg1));
    }
    else {
      arg6 = arg3;
      arg1 = (float *)(uintptr_t)(int64_t)((arg5 * *arg1));
    }
  }
  else {
    arg6 = arg3;
    arg1 = (float *)(uintptr_t)(int64_t)(arg5);
    local_4 = arg4 * *fPtr1;
    if (arg7 == 0) {
    }
    else {
      arg2 = (1.0 - *fPtr1) * arg4 + arg3;
    }
  }
  Draw_RectA(arg2,arg6,local_4,arg1,*fPtr1 * 64.0,0x42800000,0,0x3f000000,0x80000,0);
  return;
}
