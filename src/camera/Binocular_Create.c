/*
 * Project I.G.I. (2000) - decompiled function 00470760
 *
 * Name      : Binocular_Create
 * Module    : camera
 * Signature : void Binocular_Create(Binocular * binocular, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Create(Binocular * binocular, void * dataPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(binocular));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint32_t uintValue2;

  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(valueB,arg);
  Game_DataSymbolLoad(valueB + 0x104,string_WEAPON_ID_BINOCULARS_00538e40);
  *(uint32_t *)(valueB + 0x1b0) = 0;
  *(uint32_t *)(valueB + 0x1b4) = 0;
  *(uint32_t *)(valueB + 0x1b8) = 0;
  *(uint32_t *)(valueB + 0x1bc) = 0;
  uintValue2 = BinocularOverlay_New((void *)(uintptr_t)(valueB));
  uintValue2 = TaskRef_Add((Task *)(uintptr_t)(uintValue2));
  *(uint32_t *)(valueB + 0x1c4) = 0;
  *(uint32_t *)(valueB + 0x1c0) = uintValue2;
  return;

}
