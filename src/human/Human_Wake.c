/*
 * Project I.G.I. (2000) - decompiled function 0045F240
 *
 * Name      : Human_Wake
 * Module    : human
 * Signature : void Human_Wake(Human * human2)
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

void Human_Wake(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t uintValue1;

  if (*((char *)igi_ptr((uintptr_t)((human + 0xd8)))) != '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((human + 0xd8)))) = 0;
    BoneObj_Update(((const Matrix *)igi_ptr((uintptr_t)((human + 0x78)))), ((BoneObj *)igi_ptr((uintptr_t)((human + 0x68)))));
    uintValue1 = Anim_GetId(((BoneObj *)igi_ptr((uintptr_t)((human + 0x68)))), (int)(0));
    Human_ApplyLook(human,uintValue1);
  }
  return;

}
