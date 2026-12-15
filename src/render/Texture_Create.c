/*
 * Project I.G.I. (2000) - decompiled function 004B23B0
 *
 * Name      : Texture_Create
 * Module    : render
 * Signature : uint32_t Texture_Create(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_Create(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t ** uPtrPtr3;
  uint32_t * local_30 [6];
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  int32_t local_8;
  uint32_t local_4;

  uVal1 = RenderMode_GetCurrent();
  *arg1 = uVal1;
  uPtrPtr3 = local_30;
  for (iVal2 = 0xc; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtrPtr3 = (uint32_t *)0x0;
    uPtrPtr3 = uPtrPtr3 + 1;
  }
  local_18 = arg4;
  local_30[1] = (uint32_t *)arg2;
  local_30[0] = arg1;
  local_10 = arg6;
  local_30[3] = (uint32_t *)arg3;
  local_8 = (int32_t)globalData_00943b3c;
  local_14 = arg5;
  local_c = arg8;
  local_4 = arg9;
  local_30[2] = (uint32_t *)arg7;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fa8]))(local_30);
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fb0]))(local_30);
  return;
}
