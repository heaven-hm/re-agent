/*
 * Project I.G.I. (2000) - decompiled function 0045AB00
 *
 * Name      : Soldier_State18Update
 * Module    : human
 * Signature : void Soldier_State18Update(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_State18Update(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  CodePointer *codePointer2;
  uint32_t unsignedValue3;
  uint8_t stackArray_8 [8];

  unsignedValue3 = WeaponSlots_Get(parameter2 + 0x4c4,0);
  Weapon_GetType(unsignedValue3);
  Weapon_GetAmmo(unsignedValue3,stackArray_8);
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
  Weapon_UseAmmo(unsignedValue3,1);
  if (*(float *)(parameter2 + 0x1c8) != 0.0) {
    *(uint8_t *)(parameter2 + 0x4d1) = 1;
  }
  if ((*(uint32_t *)(parameter1 + 8) & 0x1000000) == 0) {
    if ((unsignedValue1 & 0x40000) == 0) {
      *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
      *(uint32_t *)(parameter1 + 0x10) = 2;
      codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 8);
      *(CodePointer **)(parameter1 + 0x14) = codePointer2;
      (*codePointer2)(parameter1,parameter2);
      return;
    }
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 3;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0xc);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if ((unsignedValue1 & 0x80) == 0) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer2 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
    return;
  }
  if (((unsignedValue1 & 1) != 0) && ((unsignedValue1 & 0x200) == 0)) {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0x11;
    codePointer2 = *(CodePointer **)(*(int32_t *)(parameter1 + 4) + 0x44);
    *(CodePointer **)(parameter1 + 0x14) = codePointer2;
    (*codePointer2)(parameter1,parameter2);
  }
  return;
}
