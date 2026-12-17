/*
 * Project I.G.I. (2000) - decompiled function 00484DC0
 *
 * Name      : HumanCamera_AddHuman
 * Module    : human
 * Signature : void HumanCamera_AddHuman(Task * h)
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

void HumanCamera_AddHuman(Task * h)
{
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((h)))));
  char * charPtr1;
  uint32_t uintValue2;
  int32_t intValue3;

  intValue3 = 0;
  charPtr1 = &globalData_005c118d;
  do {
    if (*charPtr1 == '\0') {
      uintValue2 = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((human)))));
      (&globalData_005c1188)[intValue3 * 2] = uintValue2;
      (&globalData_005c118d)[intValue3 * 8] = 1;
      return;
    }
    charPtr1 = charPtr1 + 8;
    intValue3 = intValue3 + 1;
  } while ((int32_t)charPtr1 < 0x5c158d);
  return;

}
