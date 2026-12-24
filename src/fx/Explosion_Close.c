/*
 * Project I.G.I. (2000) - decompiled function 00480FA0
 *
 * Name      : Explosion_Close
 * Module    : fx
 * Signature : void Explosion_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Explosion_Close(void)
{
  rt_native_method_enter(0x00480FA0u, "Explosion_Close", 0u);

  TaskType_Free((uint16_t)(globalData_005c115c));
  TaskType_Free(globalData_005c1156);
  TaskType_Free(globalData_005c1168);
  TaskType_Free(globalData_005c1154);
  return;

}
