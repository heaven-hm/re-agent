/*
 * Project I.G.I. (2000) - decompiled function 00476CC0
 *
 * Name      : Grenade_UpdateBounce
 * Module    : weapon
 * Signature : void Grenade_UpdateBounce(Grenade * grenade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_UpdateBounce(Grenade * grenade)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grenade)))));
  uint32_t dynamic;
  int32_t frames;

  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x1b8)))) == 0) {
    frames = Flow_GetFrames();
    if (10 < frames - *((int32_t *)igi_ptr((uintptr_t)((group + 0x724))))) {
      *((uint8_t *)igi_ptr((uintptr_t)((group + 0x728)))) = 0;
    }
  }
  else if (*((char *)igi_ptr((uintptr_t)((group + 0x728)))) == '\0') {
    dynamic = Level_GetDynamic(string_grenade_bnc_1_0054073c);
    frames = Sound_Play(dynamic);
    if (frames != 0) {
      Sound_SetPos((Task *)(uintptr_t)(frames), (Vec3d *)(uintptr_t)(group + 0x20));
    }
    Grenade_MakeNoise((Grenade *)(uintptr_t)(group), (int)(0x12), (int)(2), (float)(0x46a00000));
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x728)))) = 1;
    dynamic = Flow_GetFrames();
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x724)))) = dynamic;
    return;
  }
  return;

}
