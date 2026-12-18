/*
 * Project I.G.I. (2000) - decompiled function 00476D90
 *
 * Name      : Grenade_UpdatePhysics
 * Module    : weapon
 * Signature : void Grenade_UpdatePhysics(Grenade * grenade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_UpdatePhysics(Grenade * grenade)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grenade));
  int32_t resting;
  uint32_t event8;
  uint8_t localVar_14 [4];
  int32_t localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(group));
  if (resting == 0) {
    localVar_10 = group;
    event8 = Game_GetEvent8(localVar_14);
    event8 = Game_GetWorld(event8);
    PhysicsObj_Collide((PhysObj *)(uintptr_t)((PhysObj *)(group)), (float)((float)(0x4232674f)), (float)((float)(0x3f800000)), (float)((float)(0x3f6b851f)), (void *)(uintptr_t)((void *)(event8)), (int)((int)0), (void *)(uintptr_t)((void *)0));
    if (*(int32_t *)(group + 0x1b8) == 0) {
      localVar_c = *(float *)(group + 0x108) * 0.985;
      localVar_8 = *(float *)(group + 0x10c) * 0.985;
      *(float *)(group + 0x108) = localVar_c;
      localVar_4 = *(float *)(group + 0x110) * 0.985;
      *(float *)(group + 0x10c) = localVar_8;
      *(float *)(group + 0x110) = localVar_4;
      Body_Update((Body *)(uintptr_t)(group + 0xf0));
    }
  }
  return;

}
