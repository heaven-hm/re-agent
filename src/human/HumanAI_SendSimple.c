/*
 * Project I.G.I. (2000) - decompiled function 00450D80
 *
 * Name      : HumanAI_SendSimple
 * Module    : human
 * Signature : uint32_t HumanAI_SendSimple(uint32_t task, uint32_t type, uint32_t flags)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_SendSimple(uint32_t task, uint32_t type, uint32_t flags)
{
  uint32_t localVar_1c [2];
  uint32_t localVar_14;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_1c[0] = type;
  localVar_4 = 0;
  localVar_8 = 0;
  localVar_c = 0;
  localVar_14 = flags;
  HumanAI_Send((Task *)(uintptr_t)(task), (AIMessage *)(uintptr_t)(localVar_1c));
  return 0;
}
