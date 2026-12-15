/*
 * Project I.G.I. (2000) - decompiled function 0045B1C0
 *
 * Name      : Soldier_State7Update
 * Module    : human
 * Signature : void Soldier_State7Update(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_State7Update(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;

  unsignedValue3 = WeaponSlots_Get(parameter2 + 0x4c4,0);
  unsignedValue1 = *(uint32_t *)(parameter1 + 8);
  if ((unsignedValue1 & 4) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1d;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x74);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x1e;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x78);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x20000) != 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x20;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x80);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 1) != 0) {
    Weapon_UseAmmo(unsignedValue3,1);
    if ((unsignedValue1 & 0x2000000) != 0) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 10;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x28);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
      return;
    }
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
