/*
 * Project I.G.I. (2000) - decompiled function 004609A0
 *
 * Name      : Human_DeactivateHandler
 * Module    : human
 * Signature : void Human_DeactivateHandler(Human * human2, void * dataPtr)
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

void Human_DeactivateHandler(Human * human2, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t event1;
  uint32_t type;

  if (*(char *)(human + 0xcf6) != '\0') {
    *(uint8_t *)(human + 0xcf6) = 0;
    event1 = World_GetEvent1();
    type = BoneDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(human,arg);
  }
  return;

}
