/*
 * Project I.G.I. (2000) - decompiled function 00470760
 *
 * Name      : Binocular_Create
 * Module    : camera
 * Signature : void Binocular_Create(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Create(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  Game_DataSymbolLoad(parameter1 + 0x104,string_WEAPON_ID_BINOCULARS_00538e40);
  *(uint32_t *)(parameter1 + 0x1b0) = 0;
  *(uint32_t *)(parameter1 + 0x1b4) = 0;
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  *(uint32_t *)(parameter1 + 0x1bc) = 0;
  unsignedValue2 = BinocularOverlay_New(parameter1);
  unsignedValue2 = TaskRef_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x1c4) = 0;
  *(uint32_t *)(parameter1 + 0x1c0) = unsignedValue2;
  return;
}
