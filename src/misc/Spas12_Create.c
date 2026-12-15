/*
 * Project I.G.I. (2000) - decompiled function 00472CA0
 *
 * Name      : Spas12_Create
 * Module    : misc
 * Signature : void Spas12_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Spas12_Create(int32_t parameter1)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,0);
  *(uint32_t *)(parameter1 + 0x104) = igi_subpiece32((const void *)&(string_WEAPON_ID_SPAS12_00540394), 0);
  *(uint32_t *)(parameter1 + 0x108) = igi_subpiece32((const void *)&(string_WEAPON_ID_SPAS12_00540394), 4);
  *(uint32_t *)(parameter1 + 0x10c) = igi_subpiece32((const void *)&(string_WEAPON_ID_SPAS12_00540394), 8);
  *(uint32_t *)(parameter1 + 0x110) = igi_subpiece32((const void *)&(string_WEAPON_ID_SPAS12_00540394), 12);
  *(char *)(parameter1 + 0x114) = string_WEAPON_ID_SPAS12_00540394[0x10];
  return;
}
