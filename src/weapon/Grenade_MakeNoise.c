/*
 * Project I.G.I. (2000) - decompiled function 00476D40
 *
 * Name      : Grenade_MakeNoise
 * Module    : weapon
 * Signature : void Grenade_MakeNoise(Grenade * grenade, int intValue, int intValue2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_MakeNoise(Grenade * grenade, int intValue, int intValue2, float floatValue)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grenade));
  uint32_t kind = (uint32_t)(intValue);
  uint32_t unk8 = (uint32_t)(intValue2);
  uint32_t radius = (uint32_t)(floatValue);
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  int32_t localVar_c;
  int32_t localVar_8;
  uint32_t localVar_4;

  localVar_1c = kind;
  localVar_10 = radius;
  localVar_14 = unk8;
  localVar_c = group + 0x20;
  localVar_18 = 0xffffffff;
  localVar_8 = group;
  localVar_4 = 0;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_1c));
  return;

}
