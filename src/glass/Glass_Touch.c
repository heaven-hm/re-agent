/*
 * Project I.G.I. (2000) - decompiled function 00449CB0
 *
 * Name      : Glass_Touch
 * Module    : glass
 * Signature : void Glass_Touch(Glass * glass, TouchArg * touchArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Touch(Glass * glass, TouchArg * touchArg)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((glass)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(touchArg));
  arg[2] = 1;
  if (*((char *)igi_ptr((uintptr_t)((group + 0x144)))) == '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x13c)))) = *((uint32_t *)igi_ptr((uintptr_t)((group + 0x140))));
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x144)))) = 1;
    GlassShatter_SpawnFrom
              ((void **)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((group + 0x6c))))), (const Matrix *)(uintptr_t)(group + 0x70), (const Vec3d *)(uintptr_t)(group + 0x20), (const Vec3d *)(uintptr_t)(*arg + 0x20), (float)(0x46400000), (float)(0x434ccccd));
  }
  return;

}
