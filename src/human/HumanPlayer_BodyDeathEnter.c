/*
 * Project I.G.I. (2000) - decompiled function 0040E560
 *
 * Name      : HumanPlayer_BodyDeathEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyDeathEnter(int32_t stateMachine, int32_t human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_BodyDeathEnter(int32_t stateMachine, int32_t human)
{
  int32_t zone;
  uint32_t random;
  int32_t intValue3;

  *(uint8_t *)(human + 0x33d) = 0;
  zone = HumanDamage_GetZone(human + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)));
  random = Game_GetRandom(2);
  intValue3 = Random_Int(random);
  Anim_Play(human + 0x68,0,*(uint32_t *)(zone + 8 + intValue3 * 4),0,0x3e4ccccd);
  HumanPlayer_SetWeaponAnim(human,0);
  Human_DisableLook(human);
  HumanPlayer_SetFlagD44(human);
  HumanViewCam(human,5);
  HumanView_LockPitch(*(uint32_t *)(human + 0x4ec));
  Human_FreezeView(human);
  Human_Say(human,string_player_death_00538de4,3);
  *(uint32_t *)(human + 0x664) = *(uint32_t *)(human + 0x688);
  *(uint32_t *)(human + 0x668) = *(uint32_t *)(human + 0x68c);
  *(uint32_t *)(human + 0x66c) = *(uint32_t *)(human + 0x690);
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_BodyDeathRun;
  return 0;
}
