/*
 * Project I.G.I. (2000) - decompiled function 0047E820
 *
 * Name      : FlashBang_Run
 * Module    : flashbang
 * Signature : void FlashBang_Run(FlashBang * flashBang)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Run(FlashBang * flashBang)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(flashBang));
  uint32_t * position_vec;
  int32_t flash_object;
  uint32_t random_state;
  int32_t sound_task;
  uint32_t * source_word;
  uint32_t * target_word;
  long double random_sweep;
  long double random_spread;
  uint32_t spawn_velocity;
  uint32_t spawn_spin;
  float spawn_size;
  uint32_t spawn_position [6];
  uint32_t ai_message_kind;
  uint32_t ai_message_sender;
  uint32_t ai_message_team;
  uint32_t ai_message_range;
  uint32_t * ai_message_position;
  int32_t ai_message_object;
  uint32_t ai_message_extra;

  flash_object = task;
  position_vec = (uint32_t *)(task + 0x20);
  task = 3;
  do {
    spawn_velocity = 0;
    source_word = position_vec;
    target_word = spawn_position;
    for (sound_task = 6; sound_task != 0; sound_task = sound_task + -1) {
      *target_word = *source_word;
      source_word = source_word + 1;
      target_word = target_word + 1;
    }
    spawn_spin = 0;
    spawn_size = 0.0;
    random_state = Game_GetRandom();
    random_sweep = (long double)Random_Float((Random *)(uintptr_t)(random_state));
    spawn_size = (float)((random_sweep + (long double)1.0) * (long double)1.5 * (long double)4.096e+06 *
                       (long double)9.259259e-06);
    random_state = Game_GetRandom();
    random_sweep = (long double)Random_Float((Random *)(uintptr_t)(random_state));
    random_state = Game_GetRandom();
    random_spread = (long double)Random_Float((Random *)(uintptr_t)(random_state));
    Particle2D_Add((Particle2DTask *)(uintptr_t)(*(uint32_t *)(flash_object + 0x38)), (const Vec3d *)(uintptr_t)(spawn_position), (const float *)(uintptr_t)(&spawn_velocity), (float)((float)((random_sweep + (long double)1.0) * (long double)0.25)), (float)((float)(((random_spread - (long double)0.5) + (random_spread - (long double)0.5)) * (long double)0.043633234
                          + (long double)0.020362176)), (float)(0), (float)(0x3f800000), (int)(0x5a), (int)(0x1e));
    task = task + -1;
  } while (task != 0);
  random_state = Level_GetDynamic(string_explo_flash_00540930);
  sound_task = Sound_Play(random_state);
  if (sound_task != 0) {
    Sound_SetPos((Task *)(uintptr_t)(sound_task), (Vec3d *)(uintptr_t)(position_vec));
  }
  ai_message_kind = 0x13;
  ai_message_sender = 0xffffffff;
  ai_message_team = 3;
  ai_message_range = 0x47200000;
  ai_message_extra = 0;
  ai_message_object = flash_object;
  ai_message_position = position_vec;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&ai_message_kind));
  Task_Delete((Task *)(uintptr_t)(flash_object));
  return;

}
