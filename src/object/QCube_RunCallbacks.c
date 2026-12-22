/*
 * Project I.G.I. (2000) - decompiled function 004D14A0
 *
 * Name      : QCube_RunCallbacks
 * Module    : object
 * Signature : void QCube_RunCallbacks(QCallback * qCallback, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_RunCallbacks(QCallback * qCallback, void * dataPtr)
{
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(qCallback));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  for (; count != (uint32_t *)0x0; count = (uint32_t *)*count) {
    (*(CodePointer *)count[1])(arg);
  }
  return;

}
