/*
 * Project I.G.I. (2000) - decompiled function 004B2450
 *
 * Name      : Texture_Download
 * Module    : render
 * Signature : uint32_t Texture_Download(uint32_t tex, uint32_t argValue2, uint32_t pitch, uint32_t width, uint32_t height, uint32_t format, uint32_t data)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_Download(uint32_t tex, uint32_t argValue2, uint32_t pitch, uint32_t width, uint32_t height, uint32_t format, uint32_t data)
{
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  int32_t localVar_8;
  uint32_t localVar_4;

  localVar_2c = argValue2;
  localVar_30 = tex;
  localVar_14 = height;
  localVar_18 = width;
  localVar_4 = data;
  localVar_24 = pitch;
  localVar_8 = (int32_t)globalData_00943b3c;
  localVar_10 = format;
  localVar_c = 0;
  localVar_28 = 0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fb0]))(&localVar_30);
  return 0;
}
