/*
 * Project I.G.I. (2000) - decompiled function 0043A5F0
 *
 * Name      : AlarmLight_Destroy
 * Module    : world
 * Signature : void AlarmLight_Destroy(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Destroy(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if (*(char *)(parameter1 + 0x1a1) == '\0') {
    Explosion_Spawn(parameter1 + 0x20,1,0,0x3d4ccccd,0x45800000,0,0x45000000,5,2,0,string_1009_01_1_0053bc88,
                 parameter1 + 0x180,0x15,2,0x46a00000,0);
    *(uint8_t *)(parameter1 + 0x1a1) = 1;
    unsignedValue1 = VirModel_Find(parameter1 + 0x150);
    RigidDynCubeObj_SetModel(parameter1,unsignedValue1);
  }
  return;
}
