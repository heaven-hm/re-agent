/*
 * Project I.G.I. (2000) - decompiled function 00486620
 *
 * Name      : StatusMessageScreen_New
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_New(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_New(uint32_t parameter1)
{
  uint16_t extraOutputRegister;
  uint32_t unsignedValue1;

  Qhash_Init(1);
  unsignedValue1 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540b08) & 0xFFFFULL))),0);
  Qhash_Reset();
  return unsignedValue1;
}
