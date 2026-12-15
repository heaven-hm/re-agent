/*
 * Project I.G.I. (2000) - decompiled function 004E9110
 *
 * Name      : FadeOut_Draw
 * Module    : fadeout
 * Signature : uint32_t FadeOut_Draw(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

uint32_t FadeOut_Draw(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int16_t local_8;

  uVal5 = (0xff - arg5) / 2;
  if ((((uVal5 != 0) || (arg2 != 0)) || (arg3 != 0)) || (arg4 != 0)) {
    Scene_Select(arg1 + 0x30,1);
    if (uVal5 != 0) {
      fVal1 = (float)(uVal5 & 0xff);
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x54));
      iVal3 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x50));
      iVal4 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x4c));
      iVal2 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x48));
      Draw_Rect((float)(int32_t)local_8,(float)iVal2,(float)iVal4,(float)iVal3,fVal1,fVal1,fVal1,0x10,0)
      ;
    }
    if (((arg2 != 0) || (arg3 != 0)) || (arg4 != 0)) {
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x54));
      iVal4 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x50));
      iVal2 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x4c));
      iVal3 = (int32_t)local_8;
      local_8 = (int16_t)(int64_t)ROUND(*(float *)(arg1 + 0x48));
      Draw_Rect((float)(int32_t)local_8,(float)iVal3,(float)iVal2,(float)iVal4,(float)(arg2 & 0xff),
                (float)(arg3 & 0xff),(float)(arg4 & 0xff),8,0);
    }
    Debug_Log();
  }
  return;
}
