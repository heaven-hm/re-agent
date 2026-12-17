/*
 * Project I.G.I. (2000) - decompiled function 00424E40
 *
 * Name      : Cursor_SetSprite
 * Module    : cursor
 * Signature : void Cursor_SetSprite(Cursor * c, void * arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_SetSprite(Cursor * c, void * arg2)
{
  rt_native_method_enter(0x00424E40u, "Cursor_SetSprite", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  uint32_t sprite = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x34)))) = sprite;
  return;

}
