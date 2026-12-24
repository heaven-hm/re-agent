/*
 * Project I.G.I. (2000) - decompiled function 0047E9A0
 *
 * Name      : FlashBang_Explode
 * Module    : flashbang
 * Signature : int32_t FlashBang_Explode(int32_t * position, int32_t * hit, uint32_t radius, uint32_t falloff)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

int32_t FlashBang_Explode(int32_t * position, int32_t * hit, uint32_t radius, uint32_t falloff)
{
  uint16_t task_type;
  CodePointer * type_handler;
  uint32_t dynamic;
  int32_t flash_task;
  int32_t * walk_cursor;
  int32_t human_list;
  uint32_t event_index;
  int32_t scratch_int;
  int32_t human_slot_offset;
  int32_t * hole_target;
  uint32_t hole_radius;
  int32_t hole_depth;
  uint32_t hole_size;

  dynamic = Level_GetDynamic(globalData_005c1144,0);
  flash_task = Task_New(dynamic);
  hole_target = position;
  *(uint32_t *)(flash_task + 0x40) = radius;
  *(uint32_t *)(flash_task + 0x3c) = falloff;
  walk_cursor = (int32_t *)(flash_task + 0x20);
  for (scratch_int = 6; scratch_int != 0; scratch_int = scratch_int + -1) {
    *walk_cursor = *position;
    position = position + 1;
    walk_cursor = walk_cursor + 1;
  }
  hole_radius = radius;
  scratch_int = 0;
  walk_cursor = (int32_t *)Human_GetList();
  if (0 < *walk_cursor) {
    human_slot_offset = 8;
    do {
      human_list = Human_GetList();
      task_type = *(uint16_t *)(*(int32_t *)(human_list + human_slot_offset) + 0x1c);
      event_index = FlashBang_GetEvent();
      type_handler = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)task_type + (event_index & 0xff) * 0x180];
      human_list = Human_GetList();
      (*type_handler)(*(uint32_t *)(human_list + human_slot_offset));
      scratch_int = scratch_int + 1;
      human_slot_offset = human_slot_offset + 4;
      walk_cursor = (int32_t *)Human_GetList();
    } while (scratch_int < *walk_cursor);
  }
  if (((hit != (int32_t *)0x0) && (*hit != 0)) &&
     (event_index = BulletHole_GetEvent(),
     (&globalData_00a96ae0)[(event_index & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*hit + 0x1c)] != 0)) {
    hole_target = hit;
    scratch_int = *hit;
    hole_depth = globalData_005c1148 + 0x18;
    hole_radius = 0;
    hole_size = 0x45000000;
    event_index = BulletHole_GetEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(event_index & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(scratch_int + 0x1c)])
              (scratch_int,&hole_target);
  }
  return flash_task;
}
