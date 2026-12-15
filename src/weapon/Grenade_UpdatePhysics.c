/*
 * Project I.G.I. (2000) - decompiled function 00476D90
 *
 * Name      : Grenade_UpdatePhysics
 * Module    : weapon
 * Signature : uint32_t Grenade_UpdatePhysics(int32_t arg1)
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

uint32_t Grenade_UpdatePhysics(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t local_14 [4];
  int32_t local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal1 = PhysicsObj_IsResting(arg1);
  if (iVal1 == 0) {
    local_10 = arg1;
    uVal2 = Game_GetEvent8(local_14);
    uVal2 = Game_GetWorld(uVal2);
    PhysicsObj_Collide(arg1,0x4232674f,0x3f800000,0x3f6b851f,uVal2);
    if (*(int32_t *)(arg1 + 0x1b8) == 0) {
      local_c = *(float *)(arg1 + 0x108) * 0.985;
      local_8 = *(float *)(arg1 + 0x10c) * 0.985;
      *(float *)(arg1 + 0x108) = local_c;
      local_4 = *(float *)(arg1 + 0x110) * 0.985;
      *(float *)(arg1 + 0x10c) = local_8;
      *(float *)(arg1 + 0x110) = local_4;
      Body_Update(arg1 + 0xf0);
    }
  }
  return;
}
