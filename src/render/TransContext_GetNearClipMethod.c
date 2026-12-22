/*
 * Project I.G.I. (2000) - decompiled function 00498070
 *
 * Name      : TransContext_GetNearClipMethod
 * Module    : render
 * Signature : int TransContext_GetNearClipMethod(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int TransContext_GetNearClipMethod(void)
{
  rt_native_method_enter(0x00498070u, "TransContext_GetNearClipMethod", 0u);
  return (int)(globalData_006e5ba8);

}
