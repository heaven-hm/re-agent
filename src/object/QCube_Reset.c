/*
 * Project I.G.I. (2000) - decompiled function 004D11C0
 *
 * Name      : QCube_Reset
 * Module    : object
 * Signature : void QCube_Reset(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"
#include "../us_guest_types.h"

void QCube_Reset(void)
{
  rt_native_method_enter(0x004D11C0u, "QCube_Reset", 0u);
  GuestQCubeCacheEntry *entries = (GuestQCubeCacheEntry *)igi_ptr(US_QCUBE_CACHE_BASE);
  for (uint32_t index = 0; index < US_QCUBE_CACHE_COUNT; index++) {
    entries[index].frame = -1;
    entries[index].data = 0;
  }
  Pool_Init((int32_t *)igi_ptr(US_QCUBE_POOL0_ADDR), 0x640, 700, 0x20);
  Pool_Init((int32_t *)igi_ptr(US_QCUBE_POOL1_ADDR), 0xC80, 0x32, 0x20);
  Pool_Init((int32_t *)igi_ptr(US_QCUBE_POOL2_ADDR), 8000, 0, 0x20);
  return;
}
