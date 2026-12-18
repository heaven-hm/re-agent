/*
 * Project I.G.I. (2000) - decompiled function 004DC2F0
 *
 * Name      : SectorObject_ClearMagicRefs
 * Module    : object
 * Signature : void SectorObject_ClearMagicRefs(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_ClearMagicRefs(Task * task2)
{
  int32_t * task = (int32_t *)igi_ptr((uintptr_t)(task2));
  char charValue1;
  uint32_t type;

  while( true ) {
    if (task == (int32_t *)0x0) {
      return;
    }
    type = MagicObj_GetType();
    charValue1 = TaskType_IsA((uint16_t)((int16_t)task[7]), (uint16_t)(type));
    if (charValue1 != '\0') {
      task[0x37] = 0;
      ((uint32_t (*)())SectorObject_ClearMagicRefs)(-(uint32_t)(*((int32_t *)igi_ptr((uintptr_t)(task[2]))) != 0) & (uint32_t)task[2]);
    }
    task = ((int32_t *)igi_ptr((uintptr_t)(*task)));
    if (task == (int32_t *)0x0) break;
    if (*task == 0) {
      return;
    }
  }
  return;

}
