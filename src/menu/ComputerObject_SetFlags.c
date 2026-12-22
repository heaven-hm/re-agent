/*
 * Project I.G.I. (2000) - decompiled function 004682E0
 *
 * Name      : ComputerObject_SetFlags
 * Module    : menu
 * Signature : uint32_t ComputerObject_SetFlags(int32_t object, uint32_t flags)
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

#define COMPUTER_OBJECT_FLAGS_OFFSET 0x20u

uint32_t ComputerObject_SetFlags(int32_t object, uint32_t flags)
{
  rt_native_method_enter(0x004682E0u, "ComputerObject_SetFlags", 2u, (uint64_t)(uint32_t)(object), (uint64_t)(uint32_t)(flags));
  *((uint32_t *)igi_ptr((uintptr_t)(object + COMPUTER_OBJECT_FLAGS_OFFSET))) = flags;
  return flags;
}
