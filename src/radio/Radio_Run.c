/*
 * Project I.G.I. (2000) - decompiled function 0043AF90
 *
 * Name      : Radio_Run
 * Module    : radio
 * Signature : void Radio_Run(Radio * radio)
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

void Radio_Run(Radio * radio)
{
  int32_t radio_object = (int32_t)igi_guest_addr((const void *)(radio));
  char was_playing;
  int32_t * sound_ref;
  char has_expression;
  uint32_t type;
  uint32_t random_seed;
  int32_t sound_selection;
  int32_t replay_frames;
  long double expression_value;
  uint8_t rounded_volume;

  was_playing = *(char *)(radio_object + 0x240);
  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(radio_object);
  if (*(char *)(radio_object + 400) == '\0') {
    has_expression = VarString_HasExpr((VarString *)(uintptr_t)(radio_object + 0x244));
    if (has_expression != '\0') {
      expression_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(radio_object + 0x244), (Task *)(uintptr_t)(radio_object));
      rounded_volume = (uint8_t)(int64_t)ROUND(expression_value);
      *(uint8_t *)(radio_object + 0x240) = rounded_volume;
    }
  }
  else {
    *(uint8_t *)(radio_object + 0x240) = 0;
  }
  sound_ref = *(int32_t **)(radio_object + 0x238);
  if (*(char *)(radio_object + 0x240) == '\0') {
    if (sound_ref != (int32_t *)0x0) {
      if (*sound_ref != 0) {
        Sound_Stop(*sound_ref);
      }
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(radio_object + 0x238)));
      *(uint32_t *)(radio_object + 0x238) = 0;
    }
    if ((was_playing != '\0') && (sound_selection = Sound_Play(radio_object,radio_object + 0x2d4), sound_selection != 0)) {
      Sound_SetPos((Task *)(uintptr_t)(sound_selection), (Vec3d *)(uintptr_t)(radio_object + 0x20));
    }
  }
  else {
    if (sound_ref != (int32_t *)0x0) {
      if (*sound_ref != 0) {
        return;
      }
      if (sound_ref != (int32_t *)0x0) {
        TaskRef_Remove((Task **)(uintptr_t)(sound_ref));
        *(uint32_t *)(radio_object + 0x238) = 0;
      }
    }
    if (*(int32_t *)(radio_object + 0x23c) != 0) {
      *(int32_t *)(radio_object + 0x23c) = *(int32_t *)(radio_object + 0x23c) + -1;
      return;
    }
    random_seed = Game_GetRandom();
    sound_selection = Random_Int(random_seed);
    sound_selection = Sound_Play(radio_object,sound_selection * 0x10 + 0x294 + radio_object);
    random_seed = Game_GetRandom();
    replay_frames = Random_Int(random_seed);
    *(int32_t *)(radio_object + 0x23c) = replay_frames + 0x96;
    if (sound_selection != 0) {
      random_seed = TaskRef_Add((Task *)(uintptr_t)(sound_selection));
      *(uint32_t *)(radio_object + 0x238) = random_seed;
      Sound_SetPos((Task *)(uintptr_t)(sound_selection), (Vec3d *)(uintptr_t)(radio_object + 0x20));
      return;
    }
  }
  return;

}
