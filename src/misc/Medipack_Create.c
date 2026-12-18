/*
 * Project I.G.I. (2000) - decompiled function 00470500
 *
 * Name      : Medipack_Create
 * Module    : misc
 * Signature : void Medipack_Create(char * text, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Medipack_Create(char * text, void * dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(text));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;

  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(task,arg);
  Game_DataSymbolLoad(task + 0x104,string_WEAPON_ID_MEDIPACK_0053ff10);
  return;

}
