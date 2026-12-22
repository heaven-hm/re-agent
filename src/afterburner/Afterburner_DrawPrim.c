/*
 * Project I.G.I. (2000) - decompiled function 0042C4B0
 *
 * Name      : Afterburner_DrawPrim
 * Module    : afterburner
 * Signature : void Afterburner_DrawPrim(Prim * prim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_DrawPrim(Prim * prim)
{
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((prim)))));
  Debug_Log
            (*((int32_t *)igi_ptr((uintptr_t)((param + 0xc)))),*((uint32_t *)igi_ptr((uintptr_t)((param + 0x10)))),
             *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param + 0xc)))) + 0x48)))),*((uint32_t *)igi_ptr((uintptr_t)((param + 0x14)))),
             *((uint32_t *)igi_ptr((uintptr_t)((param + 0x18)))),*((uint32_t *)igi_ptr((uintptr_t)((param + 0x20)))),
             *((uint32_t *)igi_ptr((uintptr_t)((param + 0x1c)))),param + 0x24);
  return;

}
