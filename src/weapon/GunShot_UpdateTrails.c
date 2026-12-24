/*
 * Project I.G.I. (2000) - decompiled function 0047C560
 *
 * Name      : GunShot_UpdateTrails
 * Module    : weapon
 * Signature : void GunShot_UpdateTrails(GunShot * gunShot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_UpdateTrails(GunShot * gunShot)
{
  rt_native_method_enter(0x0047C560u, "GunShot_UpdateTrails", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot)))));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;

  intValue3 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c))))) {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((text + 0x900))));
    if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))) < 1) goto label_0047c5cd;
label_0047c580:
    do {
      if (*((int32_t *)igi_ptr((uintptr_t)((*ptrVal2 + 0x34)))) == 0) {
        if (*((int32_t *)igi_ptr((uintptr_t)((*ptrVal2 + 0xc0)))) != 0) {
          GunShot_RemoveTrailPoly(((GunShot *)igi_ptr((uintptr_t)((text)))), (int)(intValue3));
        }
        *((uint32_t *)igi_ptr((uintptr_t)((*ptrVal2 + 0x30)))) = 0;
        intValue1 = *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))) + -1;
        *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))) = intValue1;
        *ptrVal2 = *((int32_t *)igi_ptr((uintptr_t)((text + 0x900 + intValue1 * 4))));
        *((uint32_t *)igi_ptr((uintptr_t)((text + 0x900 + *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))) * 4)))) = 0;
        if (intValue3 < *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c))))) goto label_0047c580;
      }
label_0047c5cd:
      intValue3 = intValue3 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (intValue3 < *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))));
  }
  intValue3 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c))))) {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((text + 0x900))));
    do {
      intValue1 = *ptrVal2;
      ptrVal2 = ptrVal2 + 1;
      intValue3 = intValue3 + 1;
      *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x34)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x34)))) + -1;
    } while (intValue3 < *((int32_t *)igi_ptr((uintptr_t)((text + 0x9c)))));
  }
  return;

}
