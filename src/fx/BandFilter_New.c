/*
 * Project I.G.I. (2000) - decompiled function 004A2490
 *
 * Name      : BandFilter_New
 * Module    : fx
 * Signature : BandFilter * BandFilter_New(void * arg1, float arg2, float r, float g, float b, int arg6, int arg7, float arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

BandFilter * BandFilter_New(void * arg1, float arg2, float r, float g, float b, int arg6, int arg7, float arg8)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(arg1));
  uint32_t depth = (uint32_t)(arg2);
  double result = (double)(r);
  double group = (double)(g);
  double valueB = (double)(b);
  uint32_t period = (uint32_t)(arg6);
  uint32_t interval = (uint32_t)(arg7);
  uint32_t maxLevel = (uint32_t)(arg8);
  char mode;
  int32_t intValue2;
  uint32_t uintValue3;

  intValue2 = Task_New(parent,globalData_00543d50,0);
  *(uint32_t *)(intValue2 + 0x20) = depth;
  *(uint32_t *)(intValue2 + 0x24) = 0;
  *(uint32_t *)(intValue2 + 0x28) = maxLevel;
  Texture_Alloc(intValue2 + 0x2c,0,0x40,0x10,0x10,3,0,0);
  *(uint32_t *)(intValue2 + 0x58) = interval;
  *(uint32_t *)(intValue2 + 0x5c) = interval;
  *(uint32_t *)(intValue2 + 0x50) = 0;
  *(uint32_t *)(intValue2 + 0x54) = period;
  if (0.0 <= result) {
    if (1.0 < result) {
      result = 1.0;
    }
  }
  else {
    result = 0.0;
  }
  if (0.0 <= group) {
    if (1.0 < group) {
      group = 1.0;
    }
  }
  else {
    group = 0.0;
  }
  if (0.0 <= valueB) {
    if (1.0 < valueB) {
      valueB = 1.0;
    }
  }
  else {
    valueB = 0.0;
  }
  *(float *)(intValue2 + 0x6c) = valueB;
  *(float *)(intValue2 + 100) = result;
  *(float *)(intValue2 + 0x68) = group;
  *(uint32_t *)(intValue2 + 0x60) = globalData_00543d54;
  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  *(uint32_t *)(intValue2 + 0x70) = 0;
  uintValue3 = Sprite_New((const char *)(uintptr_t)(globalData_00935c04));
  *(uint32_t *)(intValue2 + 0x70) = uintValue3;
  if (mode == '\0') {
    Mem_ClearMode();
  }
  return (BandFilter *)igi_guest_ptr((uint32_t)(intValue2));

}
