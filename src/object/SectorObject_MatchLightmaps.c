/*
 * Project I.G.I. (2000) - decompiled function 004DBF00
 *
 * Name      : SectorObject_MatchLightmaps
 * Module    : object
 * Signature : void SectorObject_MatchLightmaps(SectorObject * sectorObject, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_MatchLightmaps(SectorObject * sectorObject, int * intPtr)
{
  rt_native_method_enter(0x004DBF00u, "SectorObject_MatchLightmaps", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sectorObject))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t sectorObj = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sectorObject)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  if (*arg == 0) {
    arg[1] = 0;
    return;
  }
  arg[1] = (uint32_t)(*((int32_t *)igi_ptr((uintptr_t)((*arg + 4)))) == *((int32_t *)igi_ptr((uintptr_t)((sectorObj + 0x6c)))));
  return;

}
