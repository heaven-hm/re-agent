/*
 * Project I.G.I. (2000) - decompiled function 00466360
 *
 * Name      : ComputerStartup_Delete
 * Module    : menu
 * Signature : void ComputerStartup_Delete(ComputerStartup * computerStartup)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Delete(ComputerStartup * computerStartup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(computerStartup));
  Sprite_Delete((Sprite *)(uintptr_t)(*(uint32_t *)(task + 0x8c)));
  (**(CodePointer **)(**(int32_t **)(task + 0x88) + 8))(*(int32_t **)(task + 0x88));
  return;

}
