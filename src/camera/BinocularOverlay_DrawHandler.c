/*
 * Project I.G.I. (2000) - decompiled function 00472400
 *
 * Name      : BinocularOverlay_DrawHandler
 * Module    : camera
 * Signature : void BinocularOverlay_DrawHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_DrawHandler(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer2 = &globalData_00bcab08;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x60);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint32_t *)(parameter1 + 0x7c) = globalData_00bcaaf8;
  *(uint32_t *)(parameter1 + 0x80) = globalData_00bcaafc;
  *(uint32_t *)(parameter1 + 0x84) = globalData_00bcab00;
  Weapon_WeaponsStringsBinocu(parameter1);
  return;
}
