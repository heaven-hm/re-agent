/*
 * Project I.G.I. (2000) - decompiled function 00476D90
 *
 * Name      : Grenade_UpdatePhysics
 * Module    : weapon
 * Signature : void Grenade_UpdatePhysics(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_UpdatePhysics(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t localValue_14 [4];
  int32_t localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue1 = PhysicsObj_IsResting(parameter1);
  if (integerValue1 == 0) {
    localValue_10 = parameter1;
    unsignedValue2 = Game_GetEvent8(localValue_14);
    unsignedValue2 = Game_GetWorld(unsignedValue2);
    PhysicsObj_Collide(parameter1,0x4232674f,0x3f800000,0x3f6b851f,unsignedValue2);
    if (*(int32_t *)(parameter1 + 0x1b8) == 0) {
      localValue_c = *(float *)(parameter1 + 0x108) * 0.985;
      localValue_8 = *(float *)(parameter1 + 0x10c) * 0.985;
      *(float *)(parameter1 + 0x108) = localValue_c;
      localValue_4 = *(float *)(parameter1 + 0x110) * 0.985;
      *(float *)(parameter1 + 0x10c) = localValue_8;
      *(float *)(parameter1 + 0x110) = localValue_4;
      Body_Update(parameter1 + 0xf0);
    }
  }
  return;
}
