/*
 * Project I.G.I. (2000) - decompiled function 00507EC0
 *
 * Name      : Controller_Update
 * Module    : misc
 * Signature : void Controller_Update(Controller * controller, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Controller_Update(Controller * controller, void * dataPtr)
{
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(controller));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t uintValue1;
  int16_t * shortPtr2;
  int32_t intValue3;

  count[6] = count[7];
  if ((CodePointer *)*count != (CodePointer *)0x0) {
    (*(CodePointer *)*count)(count,arg);
  }
  uintValue1 = count[7];
  intValue3 = 0;
  count[5] = ~count[6] & uintValue1;
  shortPtr2 = (int16_t *)(count + 8);
  do {
    if ((uintValue1 & 1 << ((uint8_t)intValue3 & 0x1f)) == 0) {
      *shortPtr2 = 0;
    }
    else {
      *shortPtr2 = *shortPtr2 + 1;
    }
    intValue3 = intValue3 + 1;
    shortPtr2 = shortPtr2 + 1;
  } while (intValue3 < 0x20);
  return;

}
