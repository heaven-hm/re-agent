/*
 * Project I.G.I. (2000) - decompiled function 00449B00
 *
 * Name      : Glass_Hit
 * Module    : glass
 * Signature : void Glass_Hit(Glass * glass, HitArg * hitArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Hit(Glass * glass, HitArg * hitArg)
{
  int32_t glass_object = (int32_t)igi_guest_addr((const void *)(glass));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(hitArg));
  float accumulated_damage;
  float impact_x;
  float impact_y;
  float impact_z;

  accumulated_damage = (float)arg[1] + *(float *)(glass_object + 0x13c);
  *(float *)(glass_object + 0x13c) = accumulated_damage;
  if ((*(float *)(glass_object + 0x140) <= accumulated_damage) && (*(char *)(glass_object + 0x144) == '\0')) {
    *(uint8_t *)(glass_object + 0x144) = 1;
    impact_x = (float)arg[2] * 0.007;
    impact_y = (float)arg[3] * 0.007;
    impact_z = (float)arg[4] * 0.007;
    GlassShatter_Spawn((void **)(uintptr_t)(*(uint32_t *)(glass_object + 0x6c)), (Vec3f *)(uintptr_t)(&impact_x), (Vec3d *)(uintptr_t)(glass_object + 0x20), (Matrix *)(uintptr_t)(glass_object + 0x70), (void *)(uintptr_t)(*arg));
  }
  return;

}
