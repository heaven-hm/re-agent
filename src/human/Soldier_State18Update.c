/*
 * Project I.G.I. (2000) - decompiled function 0045AB00
 *
 * Name      : Soldier_State18Update
 * Module    : human
 * Signature : uint32_t Soldier_State18Update(int32_t arg1, int32_t arg2)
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

uint32_t Soldier_State18Update(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  uint8_t stackArr_8 [8];

  uVal3 = WeaponSlots_Get(arg2 + 0x4c4,0);
  Weapon_GetType(uVal3);
  Weapon_GetAmmo(uVal3,stackArr_8);
  uVal1 = *(uint32_t *)(arg1 + 8);
  if ((uVal1 & 4) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1d;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x74);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x10000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x1e;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x78);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x20000) != 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x20;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x80);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  Weapon_UseAmmo(uVal3,1);
  if (*(float *)(arg2 + 0x1c8) != 0.0) {
    *(uint8_t *)(arg2 + 0x4d1) = 1;
  }
  if ((*(uint32_t *)(arg1 + 8) & 0x1000000) == 0) {
    if ((uVal1 & 0x40000) == 0) {
      *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
      *(uint32_t *)(arg1 + 0x10) = 2;
      cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 8);
      *(CodePointer **)(arg1 + 0x14) = cPtr2;
      (*cPtr2)(arg1,arg2);
      return;
    }
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 3;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0xc);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if ((uVal1 & 0x80) == 0) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr2 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
    return;
  }
  if (((uVal1 & 1) != 0) && ((uVal1 & 0x200) == 0)) {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0x11;
    cPtr2 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 0x44);
    *(CodePointer **)(arg1 + 0x14) = cPtr2;
    (*cPtr2)(arg1,arg2);
  }
  return;
}
