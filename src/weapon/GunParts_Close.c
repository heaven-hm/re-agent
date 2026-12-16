/*
 * Project I.G.I. (2000) - decompiled function 00477BC0
 *
 * Name      : GunParts_Close
 * Module    : weapon
 * Signature : void GunParts_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunParts_Close(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  TaskType_Free((uint16_t)(globalData_00540750));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(_globalData_0054074e) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054074c) & 0xFFFFULL)))));
  return;

}
