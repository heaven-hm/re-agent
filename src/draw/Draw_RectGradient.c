/*
 * Project I.G.I. (2000) - decompiled function 004B4BE0
 *
 * Name      : Draw_RectGradient
 * Module    : draw
 * Signature : uint32_t Draw_RectGradient(double arg1, double arg2, double arg3, double arg4, double arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, double arg15, double arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19, uint32_t arg20, uint32_t arg21, uint32_t arg22, uint32_t arg23)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "draw.h"

uint32_t Draw_RectGradient(double arg1, double arg2, double arg3, double arg4, double arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, double arg15, double arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19, uint32_t arg20, uint32_t arg21, uint32_t arg22, uint32_t arg23)
{
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  float * local_94;
  float local_90;
  float local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  float local_54;
  float local_50;
  float local_4c;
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

  local_78 = arg5 * 0.0078125;
  local_7c = arg17;
  local_58 = arg18;
  local_54 = arg8 * 0.0078125;
  local_10 = arg20;
  local_34 = arg19;
  local_40 = arg21;
  local_30 = arg11 * 0.0078125;
  local_88 = arg21;
  local_1c = arg21;
  local_8c = arg2;
  local_64 = arg21;
  local_c = arg14 * 0.0078125;
  local_68 = arg2;
  local_94 = &local_90;
  local_90 = arg1;
  local_48 = arg1;
  local_74 = arg6 * 0.0078125;
  local_84 = 0;
  local_80 = 0;
  local_60 = 0x3f800000;
  local_5c = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  local_50 = arg9 * 0.0078125;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_2c = arg12 * 0.0078125;
  local_8 = arg15 * 0.0078125;
  local_70 = arg7 * 0.0078125;
  local_4c = arg10 * 0.0078125;
  local_28 = arg13 * 0.0078125;
  local_4 = arg16 * 0.0078125;
  local_6c = arg1 + arg3;
  local_44 = arg2 + arg4;
  local_a4 = 0;
  local_a0 = arg22;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  local_9c = arg23;
  local_98 = 4;
  local_24 = local_6c;
  local_20 = local_44;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_a4);
  return;
}
