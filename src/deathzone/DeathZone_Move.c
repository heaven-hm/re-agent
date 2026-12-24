/*
 * Project I.G.I. (2000) - decompiled function 00465F50
 *
 * Name      : DeathZone_Move
 * Module    : deathzone
 * Signature : void DeathZone_Move(DeathZone * deathZone, MoveArg * moveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Move(DeathZone * deathZone, MoveArg * moveArg)
{
  int32_t zone_object = (int32_t)igi_guest_addr((const void *)(deathZone));
  uint32_t * move_arg = (uint32_t *)igi_ptr((uintptr_t)(moveArg));
  float max_extent;
  double world_x;
  float * transform;
  char is_vehicle;
  uint32_t type;
  uint16_t extraOutVar;
  int32_t word_count;
  uint32_t * source_word;
  uint64_t * packed_source;
  double * double_target;
  double * rotated_target;
  long double model_radius;
  double zone_position_x;
  double zone_position_y;
  double zone_position_z;
  double moved_position_x;
  double moved_position_y;
  double moved_position_z;
  uint64_t world_matrix_0;
  uint64_t world_matrix_1;
  uint64_t world_matrix_2;
  float world_matrix_3;
  float world_matrix_4;
  float world_matrix_5;
  int32_t world_matrix_refcount;

  type = Vehicle_GetType();
  is_vehicle = TaskType_IsA
                    ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(zone_object + 0x130) + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type))
  ;
  if (is_vehicle != '\0') {
    transform = (float *)move_arg[1];
    max_extent = transform[2];
    source_word = (uint32_t *)(zone_object + 0xf0);
    double_target = &zone_position_x;
    for (word_count = 6; word_count != 0; word_count = word_count + -1) {
      *(uint32_t *)double_target = *source_word;
      source_word = source_word + 1;
      double_target = (double *)(uintptr_t)(int64_t)(((int32_t)double_target + 4));
    }
    world_x = (double)(*transform * (float)zone_position_x +
                    transform[1] * (float)zone_position_y + max_extent * (float)zone_position_z);
    world_matrix_0 = world_x;
    world_matrix_1 = (double)(transform[3] * (float)zone_position_x +
                        transform[4] * (float)zone_position_y + transform[5] * (float)zone_position_z);
    double_target = (double *)*move_arg;
    world_matrix_2 = (double)(transform[6] * (float)zone_position_x +
                        transform[7] * (float)zone_position_y + transform[8] * (float)zone_position_z);
    packed_source = &world_matrix_0;
    rotated_target = &moved_position_x;
    for (word_count = 6; word_count != 0; word_count = word_count + -1) {
      *(uint32_t *)rotated_target = *(uint32_t *)packed_source;
      packed_source = (uint64_t *)((int32_t)packed_source + 4);
      rotated_target = (double *)(uintptr_t)(int64_t)(((int32_t)rotated_target + 4));
    }
    moved_position_x = world_x + *double_target;
    moved_position_y = moved_position_y + double_target[1];
    moved_position_z = moved_position_z + double_target[2];
    if (*(float *)(zone_object + 0x9c) <= *(float *)(zone_object + 0xa0)) {
      max_extent = *(float *)(zone_object + 0xa0);
    }
    else {
      max_extent = *(float *)(zone_object + 0x9c);
    }
    if (*(float *)(zone_object + 0x98) <= max_extent) {
      if (*(float *)(zone_object + 0x9c) <= *(float *)(zone_object + 0xa0)) {
        max_extent = *(float *)(zone_object + 0xa0);
      }
      else {
        max_extent = *(float *)(zone_object + 0x9c);
      }
    }
    else {
      max_extent = *(float *)(zone_object + 0x98);
    }
    model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(zone_object + 0x6c));
    type = Game_GetWorld(zone_object,&moved_position_x,(float)(model_radius * (long double)max_extent));
    DynCube_Move(type);
    transform = (float *)move_arg[1];
    world_matrix_0 = (double)((uint64_t)(((uint64_t)(transform[2] * *(float *)(zone_object + 0x124) +
                                 *(float *)(zone_object + 0x118) * transform[1] +
                                 *transform * *(float *)(zone_object + 0x10c)) << 32) | ((uint64_t)(transform[2] * *(float *)(zone_object + 0x120) +
                                 *(float *)(zone_object + 0x114) * transform[1] +
                                 *transform * *(float *)(zone_object + 0x108)) & 0xFFFFFFFFULL)));
    world_matrix_1 = (double)((uint64_t)(((uint64_t)(transform[4] * *(float *)(zone_object + 0x114) +
                                 transform[3] * *(float *)(zone_object + 0x108) +
                                 transform[5] * *(float *)(zone_object + 0x120)) << 32) | ((uint64_t)(transform[2] * *(float *)(zone_object + 0x128) +
                                 *(float *)(zone_object + 0x11c) * transform[1] +
                                 *transform * *(float *)(zone_object + 0x110)) & 0xFFFFFFFFULL)));
    world_matrix_2 = (double)((uint64_t)(((uint64_t)(transform[4] * *(float *)(zone_object + 0x11c) +
                                 transform[3] * *(float *)(zone_object + 0x110) +
                                 transform[5] * *(float *)(zone_object + 0x128)) << 32) | ((uint64_t)(transform[4] * *(float *)(zone_object + 0x118) +
                                 transform[3] * *(float *)(zone_object + 0x10c) +
                                 transform[5] * *(float *)(zone_object + 0x124)) & 0xFFFFFFFFULL)));
    world_matrix_3 = transform[7] * *(float *)(zone_object + 0x114) +
                transform[6] * *(float *)(zone_object + 0x108) + transform[8] * *(float *)(zone_object + 0x120);
    world_matrix_4 = transform[7] * *(float *)(zone_object + 0x118) +
               transform[6] * *(float *)(zone_object + 0x10c) + transform[8] * *(float *)(zone_object + 0x124);
    world_matrix_refcount = (int32_t)transform[9] + 1 + *(int32_t *)(zone_object + 300);
    world_matrix_5 = transform[7] * *(float *)(zone_object + 0x11c) +
               transform[6] * *(float *)(zone_object + 0x110) + transform[8] * *(float *)(zone_object + 0x128);
    packed_source = &world_matrix_0;
    source_word = (uint32_t *)(zone_object + 0x70);
    for (word_count = 10; word_count != 0; word_count = word_count + -1) {
      *source_word = *(uint32_t *)packed_source;
      packed_source = (uint64_t *)((int32_t)packed_source + 4);
      source_word = source_word + 1;
    }
  }
  return;

}
