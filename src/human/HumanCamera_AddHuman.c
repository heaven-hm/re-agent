/*
 * Project I.G.I. (2000) - decompiled function 00484DC0
 *
 * Name      : HumanCamera_AddHuman
 * Module    : human
 * Signature : uint32_t HumanCamera_AddHuman(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_AddHuman(uint32_t arg1)
{
  char * cPtr1;
  uint32_t uVal2;
  int32_t iVal3;

  iVal3 = 0;
  cPtr1 = &globalData_005c118d;
  do {
    if (*cPtr1 == '\0') {
      uVal2 = TaskRef_Add(arg1);
      (&globalData_005c1188)[iVal3 * 2] = uVal2;
      (&globalData_005c118d)[iVal3 * 8] = 1;
      return;
    }
    cPtr1 = cPtr1 + 8;
    iVal3 = iVal3 + 1;
  } while ((int32_t)cPtr1 < 0x5c158d);
  return;
}
