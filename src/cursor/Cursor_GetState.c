/*
 * Project I.G.I. (2000) - decompiled function 00424E50
 *
 * Name      : Cursor_GetState
 * Module    : cursor
 * Signature : void Cursor_GetState(Cursor * cursor, int * out_x, int * out_y, int * buttons, int * prevButtons)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"
#include "../us_guest_types.h"

void Cursor_GetState(Cursor * cursor, int * out_x, int * out_y, int * buttons, int * prevButtons)
{
  rt_native_method_enter(0x00424E50u, "Cursor_GetState", 5u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cursor))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out_x))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out_y))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((buttons))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((prevButtons))))));
  GuestCursor *self = (GuestCursor *)igi_ptr((uintptr_t)(cursor));
  uint32_t *outX = (uint32_t *)igi_ptr((uintptr_t)(out_x));
  uint32_t *outY = (uint32_t *)igi_ptr((uintptr_t)(out_y));
  uint32_t *outButtons = (uint32_t *)igi_ptr((uintptr_t)(buttons));
  uint32_t *outPrev = (uint32_t *)igi_ptr((uintptr_t)(prevButtons));

  *outX = (uint32_t)self->x;
  *outY = (uint32_t)self->y;
  *outButtons = (uint32_t)self->buttons;
  *outPrev = (uint32_t)self->prevButtons;
  return;

}
