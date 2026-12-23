/*
 * Project I.G.I. (2000) - decompiled function 0043B500
 *
 * Name      : Generator_Run
 * Module    : generator
 * Signature : void Generator_Run(Generator * generator_object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Run(Generator * generator_object)
{
  int32_t generator_address = (int32_t)igi_guest_addr((const void *)(generator_object));
  char was_enabled;
  char has_expression;
  uint32_t object_type;
  int32_t sound_handle;
  long double expression_value;
  uint32_t rounded_value;

  was_enabled = *(char *)(generator_address + 0x23c);
  object_type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (object_type & 0xffff) * 4))(generator_address);
  if (*(char *)(generator_address + 400) == '\0') {
    has_expression = VarString_HasExpr((VarString *)(uintptr_t)(generator_address + 0x240));
    if (has_expression != '\0') {
      expression_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(generator_address + 0x240), (Task *)(uintptr_t)(generator_address));
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(rounded_value))){(const void *)&(rounded_value)}), 0, (uint8_t)(int64_t)ROUND(expression_value));
      *(uint8_t *)(generator_address + 0x23c) = (uint8_t)rounded_value;
    }
  }
  else {
    *(uint8_t *)(generator_address + 0x23c) = 0;
  }
  if (*(char *)(generator_address + 0x2b4) != '\0') {
    if ((*(char *)(generator_address + 0x23c) == '\0') && (*(int32_t *)(generator_address + 0x2b8) == -1)) {
      rounded_value = (uint32_t)(int64_t)ROUND(*(float *)(generator_address + 0x2b0) * 30.0);
      *(uint32_t *)(generator_address + 0x2b8) = rounded_value;
    }
    if (*(int32_t *)(generator_address + 0x2b8) < 1) {
      *(uint8_t *)(generator_address + 0x23c) = 1;
    }
    else {
      *(int32_t *)(generator_address + 0x2b8) = *(int32_t *)(generator_address + 0x2b8) + -1;
    }
  }
  sound_handle = *(int32_t *)(generator_address + 0x238);
  if (*(char *)(generator_address + 0x23c) == '\0') {
    if (sound_handle != 0) {
      Sound_Stop(sound_handle);
      *(uint32_t *)(generator_address + 0x238) = 0;
    }
    if (was_enabled != '\0') {
      sound_handle = Sound_Play(generator_address,generator_address + 0x2a0);
      if (sound_handle != 0) {
        Sound_SetPos((Task *)(uintptr_t)(sound_handle), (Vec3d *)(uintptr_t)(generator_address + 0x20));
      }
    }
  }
  else if ((sound_handle == 0) && (*(char *)(generator_address + 0x290) != '\0')) {
    sound_handle = Sound_Play(generator_address,generator_address + 0x290);
    *(int32_t *)(generator_address + 0x238) = sound_handle;
    if (sound_handle != 0) {
      Sound_SetPos((Task *)(uintptr_t)(sound_handle), (Vec3d *)(uintptr_t)(generator_address + 0x20));
      return;
    }
  }
  return;

}
