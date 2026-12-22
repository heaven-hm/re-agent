/*
 * Project I.G.I. (2000) - decompiled function 004B0FD0
 *
 * Name      : RenderMode_Push
 * Module    : render
 * Signature : void RenderMode_Push(int modeArg)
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

void RenderMode_Push(int modeArg)
{
  rt_native_method_enter(0x004B0FD0u, "RenderMode_Push", 1u, (uint64_t)(uint32_t)(modeArg));
  int32_t *stack = (int32_t *)igi_ptr((uintptr_t)(0x00942308u));
  globalData_00942304 = globalData_00942304 - 1;
  stack[globalData_00942304] = globalData_00a94a64;
  RenderMode_Select((int)(modeArg));
  return;

}
