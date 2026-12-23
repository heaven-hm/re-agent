/*
 * Project I.G.I. (2000) - decompiled function 00520A10
 *
 * Name      : Origo_Changed
 * Module    : origo
 * Signature : void Origo_Changed(Origo * origo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_Changed(Origo * origo)
{
  int32_t origo_address = (int32_t)igi_guest_addr((const void *)(origo));
  uint32_t * bound_min;
  int32_t scratch_int;
  uint32_t dyn_cube_handle;
  uint32_t bound_min_x;
  int32_t position_word_count;
  double * position_source;
  double * position_target;
  uint32_t rounded_coord;
  double position_x;
  double position_y;
  double position_z;

  if (*(int32_t *)(origo_address + 0x128) == 0) {
    rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(origo_address + 0xf8));
    bound_min = (uint32_t *)(origo_address + 0x110);
    *bound_min = rounded_coord & 0xfffffffe;
    *(uint32_t *)(origo_address + 0x128) = 1;
    rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(origo_address + 0x100));
    *(uint32_t *)(origo_address + 0x114) = rounded_coord & 0xfffffffe;
    rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(origo_address + 0x108));
    *(uint32_t *)(origo_address + 0x118) = rounded_coord & 0xfffffffe;
    *(uint32_t *)(origo_address + 0x11c) = *bound_min;
    *(uint32_t *)(origo_address + 0x120) = *(uint32_t *)(origo_address + 0x114);
    *(uint32_t *)(origo_address + 0x124) = *(uint32_t *)(origo_address + 0x118);
    scratch_int = *(int32_t *)(origo_address + 0xf0);
    *(uint32_t *)(scratch_int + 0xde0) = *bound_min;
    *(uint32_t *)(scratch_int + 0xde4) = *(uint32_t *)(origo_address + 0x114);
    *(uint32_t *)(scratch_int + 0xde8) = *(uint32_t *)(origo_address + 0x118);
  }
  position_source = (double *)(origo_address + 0xf8);
  rounded_coord = (uint32_t)(int64_t)ROUND(*position_source);
  bound_min_x = rounded_coord & 0xfffffffe;
  _globalData_00ba1fc8 = position_source;
  *(uint32_t *)(origo_address + 0x110) = bound_min_x;
  rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(origo_address + 0x100));
  *(uint32_t *)(origo_address + 0x114) = rounded_coord & 0xfffffffe;
  rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(origo_address + 0x108));
  *(uint32_t *)(origo_address + 0x118) = rounded_coord & 0xfffffffe;
  _globalData_00ba1fd0 = *(int32_t *)(origo_address + 0x11c) - bound_min_x;
  _globalData_00ba1fd4 = *(int32_t *)(origo_address + 0x120) - *(int32_t *)(origo_address + 0x114);
  _globalData_00ba1fd8 = *(int32_t *)(origo_address + 0x124) - *(int32_t *)(origo_address + 0x118);
  dyn_cube_handle = *(uint32_t *)(origo_address + 0xf0);
  scratch_int = *(int32_t *)(origo_address + 0x11c);
  position_target = &position_x;
  for (position_word_count = 6; position_word_count != 0; position_word_count = position_word_count + -1) {
    *(uint32_t *)position_target = *(uint32_t *)position_source;
    position_source = (double *)(uintptr_t)(int64_t)(((int32_t)position_source + 4));
    position_target = (double *)(uintptr_t)(int64_t)(((int32_t)position_target + 4));
  }
  position_x = position_x - (double)scratch_int;
  position_y = position_y - (double)*(int32_t *)(origo_address + 0x120);
  position_z = position_z - (double)*(int32_t *)(origo_address + 0x124);
  DynCube_Move(dyn_cube_handle,origo_address,&position_x,0x45800000);
  return;

}
