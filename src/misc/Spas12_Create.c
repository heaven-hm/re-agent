/*
 * Project I.G.I. (2000) - decompiled function 00472CA0
 *
 * Name      : Spas12_Create
 * Module    : misc
 * Signature : void Spas12_Create(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Spas12_Create(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  uint32_t type;

  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(group,0);
  *(uint32_t *)(group + 0x104) = *((uint32_t *)(g_mem + 0x00540394u));
  *(uint32_t *)(group + 0x108) = *((uint32_t *)(g_mem + 0x00540398u));
  *(uint32_t *)(group + 0x10c) = *((uint32_t *)(g_mem + 0x0054039Cu));
  *(uint32_t *)(group + 0x110) = *((uint32_t *)(g_mem + 0x005403A0u));
  *(char *)(group + 0x114) = string_WEAPON_ID_SPAS12_00540394[0x10];
  return;

}
