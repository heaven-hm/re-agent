/*
 * Project I.G.I. (2000) - decompiled function 004492A0
 *
 * Name      : Siren_Create
 * Module    : world
 * Signature : void Siren_Create(Siren * siren, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_Create(Siren * siren, void * dataPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(siren));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;

  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(text,arg);
  ExplodeObject_Setup(text,0x3f800000,0x3f000000,0x3f000000,0x3f800000,0,5,4,
                      string_explosion_1_0053c854);
  *(uint8_t *)(text + 0x2d0) = 0;
  *(uint8_t *)(text + 0x2d1) = 0;
  *(uint8_t *)(text + 0x2d2) = 0;
  *(uint8_t *)(text + 0x238) = 0;
  *(uint8_t *)(text + 600) = 0;
  *(uint32_t *)(text + 0x2c8) = 0;
  *(uint32_t *)(text + 0x2cc) = 0;
  VarString_Init((VarString *)(uintptr_t)(text + 0x278));
  return;

}
