/*
 * Project I.G.I. (2000) - decompiled function 00443660
 *
 * Name      : SCameraLens_GetList
 * Module    : scameralens
 * Signature : void * SCameraLens_GetList(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Guest-pointer slot resolved by SCameraLens_GetList. */
#define US_SCAMERALENS_GETLIST_ADDR 0x0057C18Cu
#define US_SCAMERALENS_GETLIST_OFFSET 0x0u

#include "scameralens.h"

void * SCameraLens_GetList(void)
{
  rt_native_method_enter(0x00443660u, "SCameraLens_GetList", 0u);
  /* The slot holds a 32-bit guest address; igi_ptr resolves it to a host pointer. */
  return (void *)igi_ptr((uintptr_t)(globalData_0057c18c + US_SCAMERALENS_GETLIST_OFFSET));
}
