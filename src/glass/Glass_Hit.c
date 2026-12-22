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
  int32_t group = (int32_t)igi_guest_addr((const void *)(glass));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(hitArg));
  float floatValue1;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  floatValue1 = (float)arg[1] + *(float *)(group + 0x13c);
  *(float *)(group + 0x13c) = floatValue1;
  if ((*(float *)(group + 0x140) <= floatValue1) && (*(char *)(group + 0x144) == '\0')) {
    *(uint8_t *)(group + 0x144) = 1;
    stackFloat_c = (float)arg[2] * 0.007;
    stackFloat_8 = (float)arg[3] * 0.007;
    stackFloat_4 = (float)arg[4] * 0.007;
    GlassShatter_Spawn((void **)(uintptr_t)(*(uint32_t *)(group + 0x6c)), (Vec3f *)(uintptr_t)(&stackFloat_c), (Vec3d *)(uintptr_t)(group + 0x20), (Matrix *)(uintptr_t)(group + 0x70), (void *)(uintptr_t)(*arg));
  }
  return;

}
