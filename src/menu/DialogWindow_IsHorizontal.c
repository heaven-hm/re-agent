/*
 * Project I.G.I. (2000) - decompiled function 0041A1D0
 *
 * Name      : DialogWindow_IsHorizontal
 * Module    : menu
 * Signature : int DialogWindow_IsHorizontal(MenuWindow * menuWindow)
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

int DialogWindow_IsHorizontal(MenuWindow * menuWindow)
{
  rt_native_method_enter(0x0041A1D0u, "DialogWindow_IsHorizontal", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))));
  /* The decompiler's igi_ptr/igi_guest_addr round-trip is an identity;
   * retail reads the signed orientation byte directly at window + 0x59. */
  const uint8_t *self = (const uint8_t *)igi_ptr((uintptr_t)(menuWindow));

  return (int)((int32_t)(int8_t)self[0x59]);
}
