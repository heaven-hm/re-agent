/*
 * Project I.G.I. (2000) - decompiled function 004DDFF0
 *
 * Name      : SectorObject_Delete
 * Module    : object
 * Signature : uint32_t SectorObject_Delete(int32_t sectorObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_Delete(int32_t sectorObj)
{
  Sector_RemoveAllObjects(sectorObj);
  Pool_Free(sectorObj + 0x130);
  if (*((int32_t *)igi_ptr((uintptr_t)((sectorObj + 0xe8)))) != 0) {
    Task_Delete(*((int32_t *)igi_ptr((uintptr_t)((sectorObj + 0xe8)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((sectorObj + 0x148)))) != 0) {
    Task_Delete(*((int32_t *)igi_ptr((uintptr_t)((sectorObj + 0x148)))));
  }
  return 0;
}
