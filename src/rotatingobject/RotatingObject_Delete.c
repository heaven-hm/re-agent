/*
 * Project I.G.I. (2000) - decompiled function 00438DA0
 *
 * Name      : RotatingObject_Delete
 * Module    : rotatingobject
 * Signature : void RotatingObject_Delete(RotatingObject * rotatingObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Delete(RotatingObject * rotatingObject)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rotatingObject)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))),task);
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x1a0)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((task + 0x1a0))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x1a4)))) != 0) {
    QTaskList_Free((QTaskList *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((task + 0x1a4))))));
  }
  VarString_Free((VarString *)(uintptr_t)(task + 0x1ac));
  return;

}
