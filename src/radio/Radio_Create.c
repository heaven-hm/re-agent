/*
 * Project I.G.I. (2000) - decompiled function 0043AF20
 *
 * Name      : Radio_Create
 * Module    : radio
 * Signature : void Radio_Create(Radio * radio, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Create(Radio * radio, void * dataPtr)
{
  int32_t radio_object = (int32_t)igi_guest_addr((const void *)(radio));
  uint32_t task_data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t type;
  uint8_t * sound_slot;
  int32_t sound_slot_count;

  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(radio_object,task_data);
  *(uint32_t *)(radio_object + 0x238) = 0;
  *(uint32_t *)(radio_object + 0x23c) = 0;
  *(uint8_t *)(radio_object + 0x240) = 0;
  *(uint8_t *)(radio_object + 0x241) = 0;
  VarString_Init((VarString *)(uintptr_t)(radio_object + 0x244));
  sound_slot = (uint8_t *)(radio_object + 0x294);
  sound_slot_count = 4;
  do {
    *sound_slot = 0;
    sound_slot = sound_slot + 0x10;
    sound_slot_count = sound_slot_count + -1;
  } while (sound_slot_count != 0);
  *(uint8_t *)(radio_object + 0x2d4) = 0;
  return;

}
