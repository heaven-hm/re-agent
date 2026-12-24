/*
 * Project I.G.I. (2000) - decompiled function 0052C290
 *
 * Name      : DiscardTerrain_Changed
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Changed(DiscardTerrain * discardTerrain, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Changed(DiscardTerrain * discardTerrain, const char * text)
{
  int32_t terrain_object = (int32_t)igi_guest_addr((const void *)(discardTerrain));
  char * field_name = (char *)igi_ptr((uintptr_t)(text));
  double * position;
  double position_x;
  int32_t cube_object;
  int32_t * child_task;
  double cell_size;
  double position_z;
  double position_y;
  float lod_scale;
  int32_t word_count;
  uint32_t scratch_value;
  int32_t cells_per_axis;
  int32_t cell_span;
  uint32_t * source_word;
  uint32_t min_corner_x;
  uint32_t min_corner_y;
  double * max_corner;
  uint32_t * next_task;
  double * min_corner;
  double * position_target;
  uint32_t rounded_coord;

  cube_object = *(int32_t *)(terrain_object + 0x68);
  position = (double *)(terrain_object + 0x138);
  cells_per_axis = 0x40000000 >> ((uint8_t)*(uint32_t *)(terrain_object + 0x150) & 0x1f);
  source_word = (uint32_t *)(terrain_object + 0xf0);
  min_corner = position;
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *(uint32_t *)min_corner = *source_word;
    source_word = source_word + 1;
    min_corner = (double *)(uintptr_t)(int64_t)(((int32_t)min_corner + 4));
  }
  *position = (double)*(int32_t *)(cube_object + 0xde0) + *position;
  cell_span = cells_per_axis * 2;
  scratch_value = cells_per_axis * -2;
  *(double *)(terrain_object + 0x140) = (double)*(int32_t *)(cube_object + 0xde4) + *(double *)(terrain_object + 0x140);
  min_corner = (double *)(terrain_object + 0x108);
  *(double *)(terrain_object + 0x148) = (double)*(int32_t *)(cube_object + 0xde8) + *(double *)(terrain_object + 0x148);
  rounded_coord = (uint32_t)(int64_t)ROUND(*position);
  min_corner_x = rounded_coord & scratch_value;
  *min_corner = (double)(int32_t)min_corner_x;
  rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(terrain_object + 0x140));
  min_corner_y = rounded_coord & scratch_value;
  *(double *)(terrain_object + 0x110) = (double)(int32_t)min_corner_y;
  rounded_coord = (uint32_t)(int64_t)ROUND(*(double *)(terrain_object + 0x148));
  *(double *)(terrain_object + 0x118) = (double)(int32_t)(rounded_coord & scratch_value);
  cell_size = (double)cell_span;
  max_corner = min_corner;
  position_target = position;
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *(uint32_t *)position_target = *(uint32_t *)max_corner;
    max_corner = (double *)(uintptr_t)(int64_t)(((int32_t)max_corner + 4));
    position_target = (double *)(uintptr_t)(int64_t)(((int32_t)position_target + 4));
  }
  *(double *)(terrain_object + 0x120) = (double)(int32_t)min_corner_x + cell_size;
  *(double *)(terrain_object + 0x128) = (double)(int32_t)min_corner_y + cell_size;
  *(double *)(terrain_object + 0x130) = (double)(int32_t)(rounded_coord & scratch_value) + cell_size;
  cell_size = cell_size * 0.5;
  position_x = *position;
  *position = cell_size + position_x;
  position_y = cell_size + *(double *)(terrain_object + 0x140);
  *(double *)(terrain_object + 0x140) = position_y;
  position_z = cell_size + *(double *)(terrain_object + 0x148);
  *(double *)(terrain_object + 0x148) = position_z;
  *position = (cell_size + position_x) - (double)*(int32_t *)(cube_object + 0xde0);
  *(double *)(terrain_object + 0x140) = position_y - (double)*(int32_t *)(cube_object + 0xde4);
  max_corner = (double *)(terrain_object + 0x120);
  *(double *)(terrain_object + 0x148) = position_z - (double)*(int32_t *)(cube_object + 0xde8);
  *min_corner = *min_corner - (double)*(int32_t *)(cube_object + 0xde0);
  *(double *)(terrain_object + 0x110) = *(double *)(terrain_object + 0x110) - (double)*(int32_t *)(cube_object + 0xde4);
  *(double *)(terrain_object + 0x118) = *(double *)(terrain_object + 0x118) - (double)*(int32_t *)(cube_object + 0xde8);
  *max_corner = *max_corner - (double)*(int32_t *)(cube_object + 0xde0);
  *(double *)(terrain_object + 0x128) = *(double *)(terrain_object + 0x128) - (double)*(int32_t *)(cube_object + 0xde4);
  *(double *)(terrain_object + 0x130) = *(double *)(terrain_object + 0x130) - (double)*(int32_t *)(cube_object + 0xde8);
  lod_scale = (float)cell_span * 0.00011625745;
  *(float *)(terrain_object + 0x98) = lod_scale;
  *(float *)(terrain_object + 0x9c) = lod_scale;
  *(float *)(terrain_object + 0xa0) = lod_scale;
  DynCube_MoveBox((Terrain *)(uintptr_t)(cube_object), (DynCubeObj *)(uintptr_t)(terrain_object), (const Vec3d *)(uintptr_t)(position), (const Vec3d *)(uintptr_t)(min_corner), (const Vec3d *)(uintptr_t)(max_corner));
  if ((((field_name == (char *)0x0) || (*field_name == '\0')) &&
      (next_task = *(uint32_t **)(terrain_object + 8), *next_task != 0)) && (next_task != (uint32_t *)0x0)) {
    do {
      child_task = (int32_t *)*next_task;
      if (child_task == (int32_t *)0x0) {
        scratch_value = 0;
      }
      else {
        scratch_value = -(uint32_t)(*child_task != 0) & (uint32_t)child_task;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = scratch_value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      scratch_value = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(scratch_value & 0xff) * 0x180 + (uint32_t)(uint16_t)next_task[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(scratch_value & 0xff) * 0x180 + (uint32_t)(uint16_t)next_task[7]])
                  (next_task,field_name);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      next_task = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (next_task != (uint32_t *)0x0);
  }
  return;

}
