/*
 * Project I.G.I. (2000) - decompiled function 004B0F90
 *
 * Name      : RenderMode_Pop
 * Module    : render
 * Signature : int32_t RenderMode_Pop(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t RenderMode_Pop(void)
{
  rt_native_method_enter(0x004B0F90u, "RenderMode_Pop", 0u);
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((&globalData_00942308 + globalData_00942304 * 4))));
  if (intValue1 == -1) {
    globalData_00a94a64 = 0xffffffff;
    return -1;
  }
  globalData_00942304 = globalData_00942304 + 1;
  RenderMode_Select((int)(intValue1));
  return intValue1;
}
