/*
 * Project I.G.I. (2000) - decompiled function 004B5730
 *
 * Name      : QVertex_DrawLine
 * Module    : render
 * Signature : uint32_t QVertex_DrawLine(double arg1, double arg2, uint32_t arg3, double arg4, double arg5, uint32_t arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15)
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

uint32_t QVertex_DrawLine(double arg1, double arg2, uint32_t arg3, double arg4, double arg5, uint32_t arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15)
{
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

  local_30 = arg7 * 0.0078125;
  local_34 = arg13;
  local_40 = arg3;
  local_2c = arg8 * 0.0078125;
  local_10 = arg13;
  local_1c = arg6;
  local_4c = &local_48;
  local_58 = arg14;
  local_28 = arg9 * 0.0078125;
  local_54 = arg15;
  local_48 = arg1 - 0.5;
  local_3c = 0;
  local_38 = 0;
  local_18 = 0;
  local_14 = 0;
  local_5c = 1;
  local_50 = 2;
  local_44 = arg2 - 0.5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  local_c = arg10 * 0.0078125;
  local_8 = arg11 * 0.0078125;
  local_4 = arg12 * 0.0078125;
  local_24 = arg4 - 0.5;
  local_20 = arg5 - 0.5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
  return;
}
