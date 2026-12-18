/*
 * Project I.G.I. (2000) - decompiled function 00508D60
 *
 * Name      : EditCamera_GetFilterEnum
 * Module    : editcamera
 * Signature : void * EditCamera_GetFilterEnum(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void * EditCamera_GetFilterEnum(void)
{
  rt_native_method_enter(0x00508D60u, "EditCamera_GetFilterEnum", 0u);
  return ((void *)igi_ptr((uintptr_t)((&globalData_00a7b268))));

}
