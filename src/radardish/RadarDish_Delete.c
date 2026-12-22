/*
 * Project I.G.I. (2000) - decompiled function 00448CF0
 *
 * Name      : RadarDish_Delete
 * Module    : radardish
 * Signature : void RadarDish_Delete(RadarDish * radarDish)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Delete(RadarDish * radarDish)
{
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((radarDish)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((result + 0x68)))),result);
  if (*((int32_t *)igi_ptr((uintptr_t)((result + 0x174)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((result + 0x174))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((result + 0x178)))) != 0) {
    QTaskList_Free((QTaskList *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((result + 0x178))))));
  }
  return;

}
