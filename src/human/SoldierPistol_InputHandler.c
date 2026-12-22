/*
 * Project I.G.I. (2000) - decompiled function 00459F10
 *
 * Name      : SoldierPistol_InputHandler
 * Module    : human
 * Signature : void SoldierPistol_InputHandler(Soldier * soldier, SoldierInputMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_InputHandler(Soldier * soldier, SoldierInputMsg * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  if (*(char *)(human + 0x250) == '\0') {
    uintPtr2 = (uint32_t *)(human + 0x1b0);
    uintPtr3 = (uint32_t *)(human + 0x110);
    for (intValue1 = 0x28; intValue1 != 0; intValue1 = intValue1 + -1) {
      *uintPtr3 = *uintPtr2;
      uintPtr2 = uintPtr2 + 1;
      uintPtr3 = uintPtr3 + 1;
    }
    uintPtr2 = *(uint32_t **)(message + 4);
    uintPtr3 = (uint32_t *)(human + 0x1b0);
    for (intValue1 = 0x28; intValue1 != 0; intValue1 = intValue1 + -1) {
      *uintPtr3 = *uintPtr2;
      uintPtr2 = uintPtr2 + 1;
      uintPtr3 = uintPtr3 + 1;
    }
  }
  SoldierPistol_Update((Soldier *)(uintptr_t)(human));
  return;

}
