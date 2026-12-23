/*
 * Project I.G.I. (2000) - decompiled function 004754C0
 *
 * Name      : ProxMine_Move
 * Module    : proxmine
 * Signature : void ProxMine_Move(Gun * gun, GunMoveMsg * gunMoveMsg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Move(Gun * gun, GunMoveMsg * gunMoveMsg)
{
  int32_t mine_object = (int32_t)igi_guest_addr((const void *)(gun));
  uint32_t * move_msg = (uint32_t *)igi_ptr((uintptr_t)(gunMoveMsg));
  float max_extent;
  uint32_t world;
  int32_t word_count;
  uint32_t * source_word;
  uint32_t * target_word;
  long double model_radius;

  if (*(char *)(mine_object + 0xf0) == '\0') {
    source_word = (uint32_t *)*move_msg;
    target_word = (uint32_t *)(mine_object + 0x20);
    for (word_count = 6; word_count != 0; word_count = word_count + -1) {
      *target_word = *source_word;
      source_word = source_word + 1;
      target_word = target_word + 1;
    }
    source_word = (uint32_t *)move_msg[1];
    target_word = (uint32_t *)(mine_object + 0x70);
    for (word_count = 10; word_count != 0; word_count = word_count + -1) {
      *target_word = *source_word;
      source_word = source_word + 1;
      target_word = target_word + 1;
    }
    return;
  }
  if (*(float *)(mine_object + 0x9c) <= *(float *)(mine_object + 0xa0)) {
    max_extent = *(float *)(mine_object + 0xa0);
  }
  else {
    max_extent = *(float *)(mine_object + 0x9c);
  }
  if (*(float *)(mine_object + 0x98) <= max_extent) {
    if (*(float *)(mine_object + 0x9c) <= *(float *)(mine_object + 0xa0)) {
      max_extent = *(float *)(mine_object + 0xa0);
    }
    else {
      max_extent = *(float *)(mine_object + 0x9c);
    }
  }
  else {
    max_extent = *(float *)(mine_object + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(mine_object + 0x6c));
  world = Game_GetWorld(mine_object,*move_msg,(float)(model_radius * (long double)max_extent));
  DynCube_Move(world);
  source_word = (uint32_t *)move_msg[1];
  target_word = (uint32_t *)(mine_object + 0x70);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *target_word = *source_word;
    source_word = source_word + 1;
    target_word = target_word + 1;
  }
  return;

}
