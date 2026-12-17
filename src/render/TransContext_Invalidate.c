/*
 * Project I.G.I. (2000) - decompiled function 00497ED0
 *
 * Name      : TransContext_Invalidate
 * Module    : render
 * Signature : void TransContext_Invalidate(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Invalidate(void)
{
  rt_native_method_enter(0x00497ED0u, "TransContext_Invalidate", 0u);
  globalData_006e5bb0 = 0;
  return;

}
