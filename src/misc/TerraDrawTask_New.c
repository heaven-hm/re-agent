/*
 * Project I.G.I. (2000) - decompiled function 004E8370
 *
 * Name      : TerraDrawTask_New
 * Module    : misc
 * Signature : uint32_t TerraDrawTask_New(uint32_t parent, uint32_t world)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t TerraDrawTask_New(uint32_t parent, uint32_t world)
{
  rt_native_method_enter(0x004E8370u, "TerraDrawTask_New", 2u, (uint64_t)(uint32_t)(parent), (uint64_t)(uint32_t)(world));
  int32_t intValue1;

  intValue1 = Task_New(parent,globalData_0054d9a0,0);
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) = world;
  return 0;
}
