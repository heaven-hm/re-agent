/*
 * Project I.G.I. (2000) - decompiled function 00531470
 *
 * Name      : LightObj_Pop
 * Module    : misc
 * Signature : void LightObj_Pop(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LightObj_Pop(void)
{
  rt_native_method_enter(0x00531470u, "LightObj_Pop", 0u);
  Light_Pop();
  return;

}
