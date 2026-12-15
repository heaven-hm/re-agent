/*
 * Project I.G.I. (2000) - decompiled function 0047A9E0
 *
 * Name      : Gun_AddHandler
 * Module    : weapon
 * Signature : void Gun_AddHandler(int32_t parameter1,uint32_t parameter2)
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

void Gun_AddHandler(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  if (((*(char *)(parameter1 + 0xf1) == '\0') && (*(char *)(parameter1 + 0xf4) != '\0')) &&
     (*(char *)(parameter1 + 0xf0) == '\0')) {
    unsignedValue1 = World_GetEvent0();
    unsignedValue2 = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (unsignedValue2 & 0xffff)])(parameter1,parameter2);
    *(uint8_t *)(parameter1 + 0xf0) = 1;
  }
  return;
}
