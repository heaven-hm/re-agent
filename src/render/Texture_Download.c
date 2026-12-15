/*
 * Project I.G.I. (2000) - decompiled function 004B2450
 *
 * Name      : Texture_Download
 * Module    : render
 * Signature : uint32_t Texture_Download(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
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

uint32_t Texture_Download(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  int32_t local_8;
  uint32_t local_4;

  local_2c = arg2;
  local_30 = arg1;
  local_14 = arg5;
  local_18 = arg4;
  local_4 = arg7;
  local_24 = arg3;
  local_8 = (int32_t)globalData_00943b3c;
  local_10 = arg6;
  local_c = 0;
  local_28 = 0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fb0]))(&local_30);
  return;
}
