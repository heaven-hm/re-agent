/*
 * Project I.G.I. (2000) - decompiled function 004F80E0
 *
 * Name      : RainDynCubeObj_SetCallback
 * Module    : fx
 * Signature : uint32_t RainDynCubeObj_SetCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainDynCubeObj_SetCallback(uint32_t callback)
{
  rt_native_method_enter(0x004F80E0u, "RainDynCubeObj_SetCallback", 1u, (uint64_t)(uint32_t)(callback));
  globalData_00a76cc4 = callback;
  /* Retail stores the callback and returns it: eax is loaded from [esp+4]. */
  return callback;
}
