/*
 * Project I.G.I. (2000) - decompiled function 00465DE0
 *
 * Name      : DeathZone_Run
 * Module    : deathzone
 * Signature : void DeathZone_Run(DeathZone * deathZone)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Run(DeathZone * deathZone)
{
  int32_t zone_object = (int32_t)igi_guest_addr((const void *)(deathZone));
  uint16_t task_type;
  CodePointer * type_handler;
  char is_vehicle;
  int16_t train_type;
  uint32_t vehicle_type;
  int32_t * human_count_ptr;
  int32_t human_list;
  uint32_t event_index;
  uint16_t extraOutVar;
  int32_t scratch_int;
  int32_t target_object;
  int32_t zone_pointer;
  int32_t trigger_position;

  if (*(int32_t *)(zone_object + 0x130) != 0) {
    vehicle_type = Vehicle_GetType();
    is_vehicle = TaskType_IsA
                      ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(zone_object + 0x130) + 0x1c)) & 0xFFFFULL)))), (uint16_t)(vehicle_type));
    if (is_vehicle != '\0') {
      target_object = *(int32_t *)(zone_object + 0x130);
      train_type = Train_GetType();
      if (*(int16_t *)(target_object + 0x1c) == train_type) {
        scratch_int = *(int32_t *)(target_object + 0x14);
        train_type = Train_GetType();
        if (*(int16_t *)(scratch_int + 0x1c) == train_type) {
          target_object = scratch_int;
        }
        trigger_position = target_object + 0x108;
        if (*(float *)(target_object + 0x108) != 0.0) {
          zone_pointer = zone_object;
          target_object = 0;
          human_count_ptr = (int32_t *)Human_GetList();
          if (0 < *human_count_ptr) {
            scratch_int = 8;
            do {
              human_list = Human_GetList();
              task_type = *(uint16_t *)(*(int32_t *)(human_list + scratch_int) + 0x1c);
              event_index = DeathZone_GetEvent();
              type_handler = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)task_type + (event_index & 0xff) * 0x180];
              human_list = Human_GetList();
              (*type_handler)(*(uint32_t *)(human_list + scratch_int));
              target_object = target_object + 1;
              scratch_int = scratch_int + 4;
              human_count_ptr = (int32_t *)Human_GetList();
            } while (target_object < *human_count_ptr);
            return;
          }
        }
      }
      else {
        scratch_int = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(target_object));
        if (scratch_int == 0) {
          trigger_position = target_object + 0x108;
          zone_pointer = zone_object;
          target_object = 0;
          human_count_ptr = (int32_t *)Human_GetList();
          if (0 < *human_count_ptr) {
            scratch_int = 8;
            do {
              human_list = Human_GetList();
              task_type = *(uint16_t *)(*(int32_t *)(human_list + scratch_int) + 0x1c);
              event_index = DeathZone_GetEvent();
              type_handler = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)task_type + (event_index & 0xff) * 0x180];
              human_list = Human_GetList();
              (*type_handler)(*(uint32_t *)(human_list + scratch_int));
              target_object = target_object + 1;
              scratch_int = scratch_int + 4;
              human_count_ptr = (int32_t *)Human_GetList();
            } while (target_object < *human_count_ptr);
          }
        }
      }
    }
  }
  return;

}
