/*
 * Project I.G.I. (2000) - decompiled function 004251C0
 *
 * Name      : ConditionalSound_Stop
 * Module    : sound
 * Signature : void ConditionalSound_Stop(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Stop(ConditionalSound * conditionalSound)
{
  int32_t section = (int32_t)igi_guest_addr((const void *)(conditionalSound));
  int32_t intValue1;

  if (*(int32_t **)(section + 0x120) != (int32_t *)0x0) {
    intValue1 = **(int32_t **)(section + 0x120);
    if (intValue1 != 0) {
      Task_Delete((Task *)(uintptr_t)(intValue1));
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(section + 0x120)));
    *(uint32_t *)(section + 0x120) = 0;
    *(uint8_t *)(section + 0xb2) = 0;
  }
  return;

}
