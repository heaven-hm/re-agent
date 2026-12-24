/*
 * Project I.G.I. (2000) - decompiled function 0052B4D0
 *
 * Name      : CubeModifier_Delete
 * Module    : fx
 * Signature : void CubeModifier_Delete(CubeModifier * cm)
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
#include "../us_guest_types.h"

void CubeModifier_Delete(CubeModifier *modifier)
{
  rt_native_method_enter(0x0052B4D0u, "CubeModifier_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modifier))))));
  uint32_t *modifiers = (uint32_t *)igi_ptr((uintptr_t)US_CUBE_MODIFIERS_BASE);
  uint32_t target = (uint32_t)igi_guest_addr(modifier);
  int searchIndex;

  if (modifiers[0] == target) {
    modifiers[0] = 0;
    return;
  }
  for (searchIndex = 1; modifiers[searchIndex] != target; searchIndex++) {
  }
  modifiers[searchIndex] = 0;
}
