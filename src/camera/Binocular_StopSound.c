/*
 * Project I.G.I. (2000) - decompiled function 00470800
 *
 * Name      : Binocular_StopSound
 * Module    : camera
 * Signature : void Binocular_StopSound(Binocular * binocular)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_StopSound(Binocular * binocular)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(binocular));
  int32_t intValue1;

  if (*(int32_t **)(valueB + 0x1c4) != (int32_t *)0x0) {
    intValue1 = **(int32_t **)(valueB + 0x1c4);
    if (intValue1 != 0) {
      Sound_Stop(intValue1);
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(valueB + 0x1c4)));
    *(uint32_t *)(valueB + 0x1c4) = 0;
  }
  return;

}
