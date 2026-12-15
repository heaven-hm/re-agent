/*
 * Project I.G.I. (2000) - decompiled function 0052CA30
 *
 * Name      : SimBoneDynCubeObj_Init
 * Module    : misc
 * Signature : uint32_t SimBoneDynCubeObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t SimBoneDynCubeObj_Init(void)
{
  uint32_t type;

  type = BoneDynCubeObj_GetType(0,0);
  globalData_0054f700 = TaskType_New(string_SimBoneDynCubeObj_0054f704,0x140,type);
  return 0;
}
