/*
 * Project I.G.I. (2000) - decompiled function 004631A0
 *
 * Name      : Human_SetPosition
 * Module    : human
 * Signature : void Human_SetPosition(Human * human2, double * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetPosition(Human * human2, double * pos)
{
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t world;

  world = Game_GetWorld(human,position,*((uint32_t *)igi_ptr((uintptr_t)((human + 0xa0)))));
  DynCube_Move(world);
  HumanView_UpdatePosition(((HumanView *)igi_ptr((uintptr_t)((((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))))))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((human + 2000)))) = *position;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7d4)))) = position[1];
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7d8)))) = position[2];
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7dc)))) = position[3];
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x67c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x680)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x684)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x670)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x674)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((human + 0x678)))) = 0;
  return;

}
