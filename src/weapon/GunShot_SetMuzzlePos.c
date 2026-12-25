/*
 * Project I.G.I. (2000) - decompiled function 0047B270
 *
 * Name      : GunShot_SetMuzzlePos
 * Module    : weapon
 * Signature : void GunShot_SetMuzzlePos(GunShot * gunShot, Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_SetMuzzlePos(GunShot * gunShot, Vec3d * vec3D)
{
  rt_native_method_enter(0x0047B270u, "GunShot_SetMuzzlePos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gunShot)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  rt_native_method_enter(0x0047B270u, "GunShot_SetMuzzlePos", 2u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vec3D))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot)))));
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  int32_t intValue1;
  uint32_t * uintPtr2;

  /* Retail: rep movsd of six dwords from the vector into gunShot+0x78. */
  uintPtr2 = (uint32_t *)igi_ptr((uintptr_t)(text + 0x78));
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *vector;
    vector = vector + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;
}
