/*
 * Project I.G.I. (2000) - decompiled function 004B23B0
 *
 * Name      : Texture_Create
 * Module    : render
 * Signature : uint32_t Texture_Create(uint32_t * tex, uint32_t argValue2, uint32_t pitch, uint32_t width, uint32_t height, uint32_t format, uint32_t argValue7, uint32_t argValue8, uint32_t data)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_Create(uint32_t * tex, uint32_t argValue2, uint32_t pitch, uint32_t width, uint32_t height, uint32_t format, uint32_t argValue7, uint32_t argValue8, uint32_t data)
{
  uint32_t current;
  int32_t intValue2;
  uint32_t ** uintPtrPtr3;
  uint32_t * localVar_30 [6];
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  int32_t localVar_8;
  uint32_t localVar_4;

  current = RenderMode_GetCurrent();
  *tex = current;
  uintPtrPtr3 = localVar_30;
  for (intValue2 = 0xc; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtrPtr3 = (uint32_t *)0x0;
    uintPtrPtr3 = uintPtrPtr3 + 1;
  }
  localVar_18 = width;
  localVar_30[1] = (uint32_t *)argValue2;
  localVar_30[0] = tex;
  localVar_10 = format;
  localVar_30[3] = (uint32_t *)pitch;
  localVar_8 = (int32_t)globalData_00943b3c;
  localVar_14 = height;
  localVar_c = argValue8;
  localVar_4 = data;
  localVar_30[2] = (uint32_t *)argValue7;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fa8]))(localVar_30);
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fb0]))(localVar_30);
  return 0;
}
