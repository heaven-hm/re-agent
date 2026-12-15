/*
 * Project I.G.I. (2000) - decompiled function 004B53B0
 *
 * Name      : QVertex_DrawQuadEx
 * Module    : render
 * Signature : uint32_t QVertex_DrawQuadEx(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, uint32_t arg16, uint32_t arg17)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t QVertex_DrawQuadEx(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, uint32_t arg16, uint32_t arg17)
{
  uint32_t * uPtr1;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t * local_94;
  uint32_t local_90;
  uint32_t local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  float local_78;
  float local_74;
  float local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  float local_c;
  float local_8;
  float local_4;

  local_7c = arg14;
  local_58 = arg14;
  local_10 = arg14;
  local_34 = arg14;
  local_40 = arg13;
  local_88 = arg13;
  local_1c = arg13;
  local_64 = arg13;
  uPtr1 = (uint32_t *)(arg1[2] + arg15 * 0x24);
  local_78 = arg10 * 0.0078125;
  local_84 = uPtr1[5];
  local_80 = uPtr1[6];
  local_60 = uPtr1[7];
  local_5c = uPtr1[6];
  local_3c = uPtr1[5];
  local_38 = uPtr1[8];
  local_18 = uPtr1[7];
  local_14 = uPtr1[8];
  local_90 = arg2;
  local_8c = arg3;
  local_74 = arg11 * 0.0078125;
  local_6c = arg4;
  local_68 = arg5;
  local_48 = arg6;
  local_44 = arg7;
  local_70 = arg12 * 0.0078125;
  local_24 = arg8;
  local_20 = arg9;
  local_94 = &local_90;
  local_a0 = arg16;
  local_a4 = 0;
  local_9c = arg17;
  local_98 = 4;
  globalData_00a84a50 = *uPtr1;
  globalData_00a84a58 = *arg1;
  local_54 = local_78;
  local_50 = local_74;
  local_4c = local_70;
  local_30 = local_78;
  local_2c = local_74;
  local_28 = local_70;
  local_c = local_78;
  local_8 = local_74;
  local_4 = local_70;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_a4);
  return;
}
