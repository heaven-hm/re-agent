/*
 * Project I.G.I. (2000) - decompiled function 00484DC0
 *
 * Name      : HumanCamera_AddHuman
 * Module    : human
 * Signature : void HumanCamera_AddHuman(uint32_t parameter1)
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

void HumanCamera_AddHuman(uint32_t parameter1)
{
  char *codePointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  codePointer1 = &globalData_005c118d;
  do {
    if (*codePointer1 == '\0') {
      unsignedValue2 = TaskRef_Add(parameter1);
      (&globalData_005c1188)[integerValue3 * 2] = unsignedValue2;
      (&globalData_005c118d)[integerValue3 * 8] = 1;
      return;
    }
    codePointer1 = codePointer1 + 8;
    integerValue3 = integerValue3 + 1;
  } while ((int32_t)codePointer1 < 0x5c158d);
  return;
}
