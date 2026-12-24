/*
 * Project I.G.I. (2000) - decompiled function 00424C10
 *
 * Name      : Cursor_CreateHandler
 * Module    : cursor
 * Signature : void Cursor_CreateHandler(Cursor * cursor, void * owner)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"
#include "../us_guest_types.h"

void Cursor_CreateHandler(Cursor * cursor, void * owner)
{
  rt_native_method_enter(0x00424C10u, "Cursor_CreateHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cursor))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((owner))))));
  GuestCursor *self = (GuestCursor *)igi_ptr((uintptr_t)(cursor));
  self->owner = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(owner))));
  self->sprite = 0;
  self->x = 0x140;
  self->y = 0xF0;
  self->hotX = -2;
  self->hotY = 0;
  self->prevButtons = 0;
  self->buttons = 0;
  return;

}
