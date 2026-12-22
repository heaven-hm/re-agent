/*
 * Project I.G.I. (2000) - decompiled function 00464470
 *
 * Name      : HumanView_DeleteHandler
 * Module    : human
 * Signature : void HumanView_DeleteHandler(HumanView * humanView)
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

void HumanView_DeleteHandler(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanView)))));
  uint32_t world;

  if (*((char *)igi_ptr((uintptr_t)((vector + 0xd9)))) != '\0') {
    *((uint8_t *)igi_ptr((uintptr_t)((vector + 0xd9)))) = 0;
    BoneDynCubeObj_Deinit(((BoneDynCubeObj *)igi_ptr((uintptr_t)((vector)))));
    world = Game_GetWorld(vector);
    DynCube_Remove(world);
  }
  return;

}
