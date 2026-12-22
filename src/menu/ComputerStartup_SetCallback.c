/*
 * Project I.G.I. (2000) - decompiled function 00466390
 *
 * Name      : ComputerStartup_SetCallback
 * Module    : menu
 * Signature : uint32_t ComputerStartup_SetCallback(int32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerStartup_SetCallback(int32_t param1, int32_t param2, uint32_t param3)
{
  rt_native_method_enter(0x00466390u, "ComputerStartup_SetCallback", 3u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3));
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x74 + param2 * 4)))) = param3;
  return param3;
}
