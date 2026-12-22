/*
 * Project I.G.I. (2000) - decompiled function 00465AC0
 *
 * Name      : HumanAttach_Create
 * Module    : human
 * Signature : void HumanAttach_Create(HumanAttach * humanAttach, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAttach_Create(HumanAttach * humanAttach, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAttach)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  *((uint8_t *)igi_ptr((uintptr_t)((human + 0x138)))) = 0;
  EditRigidObjAttachedToBone_Create(human,arg);
  return;

}
