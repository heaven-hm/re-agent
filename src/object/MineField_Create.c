/*
 * Project I.G.I. (2000) - decompiled function 0043AB50
 *
 * Name      : MineField_Create
 * Module    : object
 * Signature : void MineField_Create(MineField * field)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"
#include "../us_guest_types.h"

void MineField_Create(MineField * field)
{
  rt_native_method_enter(0x0043AB50u, "MineField_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((field))))));
  GuestMineField *self = (GuestMineField *)igi_ptr((uintptr_t)(field));
  uint32_t fieldAddress = igi_guest_addr(self);
  self->unk88 = 0x40400000u;
  self->unk90 = 0x40400000u;
  self->unk8C = 0x3FC00000u;
  self->unk94 = 0;
  self->unk98 = 3;
  self->unk9C = 3;
  self->sound[0] = 0;
  self->delay = 0x40A00000u;
  self->timer = 0;
  self->drop = 1;
  self->targetId = 0;
  VarString_Init((VarString *)igi_ptr((uintptr_t)(fieldAddress + (uint32_t)offsetof(GuestMineField, cond))));
  return;

}
