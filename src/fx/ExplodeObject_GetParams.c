/*
 * Project I.G.I. (2000) - decompiled function 00481350
 *
 * Name      : ExplodeObject_GetParams
 * Module    : fx
 * Signature : void * ExplodeObject_GetParams(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Guest-pointer slot resolved by ExplodeObject_GetParams. */
#define US_EXPLODEOBJECT_GETPARAMS_ADDR 0x005C1184u
#define US_EXPLODEOBJECT_GETPARAMS_OFFSET 0x0u

#include "fx.h"

void * ExplodeObject_GetParams(void)
{
  rt_native_method_enter(0x00481350u, "ExplodeObject_GetParams", 0u);
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (void *)igi_ptr((uintptr_t)(globalData_005c1184 + US_EXPLODEOBJECT_GETPARAMS_OFFSET));
}
