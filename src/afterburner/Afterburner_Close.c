/*
 * Project I.G.I. (2000) - decompiled function 0042C4E0
 *
 * Name      : Afterburner_Close
 * Module    : afterburner
 * Signature : void Afterburner_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Close(void)
{
  rt_native_method_enter(0x0042C4E0u, "Afterburner_Close", 0u);
  TaskType_Free((uint16_t)(globalData_0057bcf8));
  Primitive_Unregister((int)(globalData_00bc2364));
  return;

}
