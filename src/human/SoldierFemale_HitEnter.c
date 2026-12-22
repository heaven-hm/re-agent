/*
 * Project I.G.I. (2000) - decompiled function 004545E0
 *
 * Name      : SoldierFemale_HitEnter
 * Module    : human
 * Signature : void SoldierFemale_HitEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierFemale_HitEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t zone;

  *(uint8_t *)(human + 0x33d) = 0;
  *(uint8_t *)(human + 0x696) = 1;
  zone = HumanDamage_GetZone(human + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)));
  Anim_Play(human + 0x68,0,*(uint32_t *)(zone + 4),0,0);
  Human_DisableLook((Human *)(uintptr_t)(human));
  *(CodePointer **)(stateMachine + 0x14) = SoldierFemale_HitUpdate;
  return;

}
