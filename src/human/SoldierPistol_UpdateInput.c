/*
 * Project I.G.I. (2000) - decompiled function 00459AB0
 *
 * Name      : SoldierPistol_UpdateInput
 * Module    : human
 * Signature : void SoldierPistol_UpdateInput(int32_t parameter1,int32_t parameter2)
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

void SoldierPistol_UpdateInput(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t stackUnsignedValue_8;

  unsignedValue4 = *(uint32_t *)(parameter1 + 8) & 0xf003e01c;
  unsignedValue1 = *(uint32_t *)(*(int32_t *)(parameter2 + 0x70) + 4);
  if ((unsignedValue1 & 0x100) != 0) {
    unsignedValue4 = unsignedValue4 | 1;
  }
  if ((unsignedValue1 & 0x10000) != 0) {
    unsignedValue4 = unsignedValue4 | 2;
  }
  if (*(char *)(parameter2 + 0xd00) != '\0') {
    unsignedValue4 = unsignedValue4 | 0x40000;
  }
  if (*(float *)(parameter2 + 0x1b8) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x20;
  }
  if (*(float *)(parameter2 + 0x1bc) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x40;
  }
  if (*(float *)(parameter2 + 0x1c0) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x80;
  }
  if (*(float *)(parameter2 + 0x1c4) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x100;
  }
  if (*(float *)(parameter2 + 0x1c8) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x200;
  }
  if (*(float *)(parameter2 + 0x1cc) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x400;
  }
  if (*(float *)(parameter2 + 0x1d0) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x800;
  }
  if (*(float *)(parameter2 + 0x1d4) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x1000;
  }
  if (*(float *)(parameter2 + 0x204) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x80000;
  }
  if (*(float *)(parameter2 + 0x208) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x100000;
  }
  if (*(float *)(parameter2 + 0x20c) != 0.0) {
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x20c));
    unsignedValue4 = unsignedValue4 | 0x200000;
    *(uint32_t *)(parameter2 + 0xd0c) = stackUnsignedValue_8;
  }
  if (*(float *)(parameter2 + 0x210) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x400000;
    integerValue2 = Human_GetState(parameter2);
    if (integerValue2 != 0x24) {
      stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x210));
      *(uint32_t *)(parameter2 + 0xd10) = stackUnsignedValue_8;
      SoldierPistol_UseTarget(parameter2);
      *(uint32_t *)(parameter2 + 0x210) = 0;
    }
  }
  if (*(float *)(parameter2 + 0x214) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x800000;
  }
  if (*(float *)(parameter2 + 0x218) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x1000000;
  }
  if (*(float *)(parameter2 + 0x21c) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x2000000;
  }
  if (*(float *)(parameter2 + 0x220) != 0.0) {
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2 + 0x220));
    integerValue2 = Task_FindWeapon(parameter2,stackUnsignedValue_8);
    if (integerValue2 == 0) {
      unsignedValue3 = Task_GetId(parameter2,stackUnsignedValue_8);
      Warning_Show(string_d_is_trying_to_change_to_inval_0053e660,unsignedValue3);
    }
    else {
      WeaponSlots_Set(parameter2 + 0x4c4,0,integerValue2);
    }
  }
  if (*(float *)(parameter2 + 0x224) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x4000000;
  }
  if (*(float *)(parameter2 + 0x228) != 0.0) {
    unsignedValue4 = unsignedValue4 | 0x8000000;
  }
  *(uint32_t *)(parameter1 + 8) = unsignedValue4;
  return;
}
