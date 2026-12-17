/*
 * Project I.G.I. (2000) - decompiled function 00460C30
 *
 * Name      : Human_GetGunshotEvent
 * Module    : human
 * Signature : uint8_t Human_GetGunshotEvent(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint8_t Human_GetGunshotEvent(void)
{
  rt_native_method_enter(0x00460C30u, "Human_GetGunshotEvent", 0u);
  return globalData_0053f316;
}
