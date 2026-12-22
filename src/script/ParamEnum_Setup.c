/*
 * Project I.G.I. (2000) - decompiled function 004F1D60
 *
 * Name      : ParamEnum_Setup
 * Module    : script
 * Signature : uint32_t ParamEnum_Setup(uint32_t * param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamEnum_Setup(uint32_t * param1, uint32_t param2)
{
  rt_native_method_enter(0x004F1D60u, "ParamEnum_Setup", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param1)), (uint64_t)(uint32_t)(param2));
  /* Header written by retail (observed layout): word 0 points at the next
   * word, word 1 is cleared, word 2 points back at the header, and word 3
   * stores the caller-supplied type value. */
  uint32_t *const words = param1;

  words[3] = param2;
  words[0] = (uint32_t)(uintptr_t)(words + 1);
  words[2] = (uint32_t)(uintptr_t)words;
  words[1] = 0;
  return 0;
}
