/*
 * Project I.G.I. (2000) - decompiled function 004B50B0
 *
 * Name      : QVertex_DrawFrame
 * Module    : render
 * Signature : uint32_t QVertex_DrawFrame(uint32_t *arg1, double arg2, double arg3, double arg4, double arg5, double arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t arg10, uint32_t arg11)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t QVertex_DrawFrame(uint32_t *arg1, double arg2, double arg3, double arg4, double arg5, double arg6, uint32_t arg7, uint32_t arg8, int32_t arg9, uint32_t arg10, uint32_t arg11)
{
  uint32_t * uPtr1;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  float * local_4c;
  float local_48;
  float local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  float local_c;
  float local_8;
  float local_4;

  local_34 = arg7;
  local_10 = arg7;
  local_1c = arg8;
  local_40 = arg8;
  local_30 = arg4 * 0.0078125;
  uPtr1 = (uint32_t *)(arg1[2] + arg9 * 0x24);
  local_3c = uPtr1[5];
  local_38 = uPtr1[6];
  local_18 = uPtr1[7];
  local_14 = uPtr1[8];
  local_2c = arg5 * 0.0078125;
  local_28 = arg6 * 0.0078125;
  local_48 = (float)(int32_t)*(int16_t *)(uPtr1 + 2) + arg2;
  local_44 = (float)(int32_t)*(int16_t *)((int32_t)uPtr1 + 10) + arg3;
  local_24 = (float)(int32_t)*(int16_t *)(uPtr1 + 3) + (float)(int32_t)*(int16_t *)(uPtr1 + 2) + arg2;
  local_4c = &local_48;
  local_58 = arg10;
  local_5c = 0;
  local_54 = arg11;
  local_50 = 2;
  local_20 = (float)(int32_t)*(int16_t *)((int32_t)uPtr1 + 0xe) + (float)(int32_t)*(int16_t *)((int32_t)uPtr1 + 10) +
             arg3;
  globalData_00a84a50 = *uPtr1;
  globalData_00a84a58 = *arg1;
  local_c = local_30;
  local_8 = local_2c;
  local_4 = local_28;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
  return;
}
