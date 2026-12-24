/*
 * Project I.G.I. (2000) - decompiled function 004755A0
 *
 * Name      : ProxMine_Use
 * Module    : proxmine
 * Signature : void ProxMine_Use(Gun * gun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Use(Gun * gun, WeaponUseMsg * msg)
{
  int32_t mine_object = (int32_t)igi_guest_addr((const void *)(gun));
  char * use_message = (char *)igi_ptr((uintptr_t)(msg));
  float * floatPtr1;
  float * floatPtr2;
  float * floatPtr3;
  float scratch_float;
  float offset_z;
  float world_scale;
  bool is_human;
  bool is_passenger;
  bool is_breakable;
  char type_matches;
  int16_t type;
  uint32_t event7;
  int32_t word_count;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint32_t * source_word;
  uint32_t * target_word;
  double * doublePtr16;
  float stackFloat_e8;
  int32_t stackInt_e4;
  uint32_t stackUint_e0;
  uint32_t stackUint_dc;
  uint32_t stackUint_d8;
  int32_t stackInt_d4;
  int64_t lStack_d0;
  int32_t aiStack_c8 [2];
  uint8_t stackBytes_c0 [48];
  float stackFloat_90;
  float stackFloat_8c;
  float stackFloat_88;
  int32_t stackInt_70;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint8_t stackBytes_28 [40];

  stackInt_d4 = *(int32_t *)(mine_object + 0x128);
  lStack_d0 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_d0), 4)) << 32) | ((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)((stackInt_d4 + 0x6e4))) & 0xFFFFFFFFULL)));
  if (*(uint32_t **)(use_message + 4) != (uint32_t *)0x0) {
    source_word = *(uint32_t **)(use_message + 4);
    target_word = (uint32_t *)(mine_object + 0x150);
    for (word_count = 6; word_count != 0; word_count = word_count + -1) {
      *target_word = *source_word;
      source_word = source_word + 1;
      target_word = target_word + 1;
    }
  }
  if (*(int32_t *)(use_message + 8) == 0) {
    *(uint32_t *)(mine_object + 0x168) = *(uint32_t *)(mine_object + 0x74);
    *(uint32_t *)(mine_object + 0x16c) = *(uint32_t *)(mine_object + 0x80);
    *(uint32_t *)(mine_object + 0x170) = *(uint32_t *)(mine_object + 0x8c);
  }
  else {
    *(uint32_t *)(mine_object + 0x168) = *(uint32_t *)(*(int32_t *)(use_message + 8) + 4);
    *(uint32_t *)(mine_object + 0x16c) = *(uint32_t *)(*(int32_t *)(use_message + 8) + 0x10);
    *(uint32_t *)(mine_object + 0x170) = *(uint32_t *)(*(int32_t *)(use_message + 8) + 0x1c);
  }
  if ((*use_message == '\0') || (*(char *)(mine_object + 0x134) != '\0')) goto label_004758dd;
  world_scale = *(float *)(stackInt_d4 + 0x650) * 4096.0;
  scratch_float = *(float *)(mine_object + 0x16c);
  offset_z = *(float *)(mine_object + 0x170);
  stackFloat_e8 = world_scale * *(float *)(mine_object + 0x168);
  stackUint_e0 = *(uint32_t *)(mine_object + 0x14);
  source_word = (uint32_t *)(mine_object + 0x150);
  doublePtr16 = &stackDouble_58;
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *(uint32_t *)doublePtr16 = *source_word;
    source_word = source_word + 1;
    doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
  }
  stackDouble_40 = (double)(stackFloat_e8 + (float)stackDouble_58);
  stackInt_e4 = mine_object;
  stackUint_dc = 0;
  stackUint_d8 = 0x3f800000;
  stackDouble_38 = (double)(world_scale * scratch_float + (float)stackDouble_50);
  stackDouble_30 = (double)(world_scale * offset_z + (float)stackDouble_48);
  event7 = Game_GetEvent7(&stackFloat_e8,0xffffffff);
  event7 = Game_GetWorld(aiStack_c8,&stackDouble_58,&stackDouble_40,1,event7);
  Coll_Lines(event7);
  if (stackInt_70 == 0) goto label_004758dd;
  if (aiStack_c8[0] == 0) {
label_00475751:
    is_human = false;
  }
  else {
    event7 = Human_GetType();
    type_matches = TaskType_IsA
                       ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL)))), (uint16_t)(event7));
    if (type_matches == '\0') goto label_00475751;
    is_human = true;
  }
  if ((aiStack_c8[0] == 0) || (*(int32_t *)(aiStack_c8[0] + 0x14) == 0)) {
label_00475787:
    is_passenger = false;
  }
  else {
    event7 = Human_GetType();
    type_matches = TaskType_IsA
                       ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(aiStack_c8[0] + 0x14) + 0x1c)) & 0xFFFFULL)))), (uint16_t)(event7));
    if (type_matches == '\0') goto label_00475787;
    is_passenger = true;
  }
  if (aiStack_c8[0] == 0) {
label_004757d1:
    is_breakable = false;
  }
  else {
    type = Glass_GetType();
    if (*(int16_t *)(aiStack_c8[0] + 0x1c) != type) {
      type = Door_GetType();
      if (*(int16_t *)(aiStack_c8[0] + 0x1c) != type) {
        event7 = Vehicle_GetType();
        type_matches = TaskType_IsA
                           ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL)))), (uint16_t)(event7));
        if (type_matches == '\0') goto label_004757d1;
      }
    }
    is_breakable = true;
  }
  if (((!is_human) && (!is_passenger)) && (!is_breakable)) {
    if (((stackFloat_90 != 0.0) || (stackFloat_8c != 0.0)) || (stackFloat_88 != 0.0)) {
      scratch_float = 1.0 / SQRT(stackFloat_88 * stackFloat_88 + stackFloat_8c * stackFloat_8c + stackFloat_90 * stackFloat_90);
      stackFloat_90 = stackFloat_90 * scratch_float;
      stackFloat_8c = stackFloat_8c * scratch_float;
      stackFloat_88 = stackFloat_88 * scratch_float;
    }
    Matrix_SetYAxis((float *)(uintptr_t)(stackBytes_28), (const Vec3f *)(uintptr_t)(&stackFloat_90));
    floatPtr1 = (float *)lStack_d0 + 3;
    floatPtr2 = (float *)lStack_d0 + 2;
    floatPtr3 = (float *)lStack_d0 + 1;
    lStack_d0 = (int64_t)ROUND(*(float *)lStack_d0 * 30.0);
    event7 = Level_GetDynamic(stackBytes_c0,stackBytes_28,stackInt_d4 + 0x61c,(float *)lStack_d0,*floatPtr3,
                                 *floatPtr2,*floatPtr1,use_message[0x18]);
    Mine_New(event7);
    if (0 < *(int32_t *)(mine_object + 0x144)) {
      *(int32_t *)(mine_object + 0x144) = *(int32_t *)(mine_object + 0x144) + -1;
    }
    use_message[1] = '\x01';
  }
label_004758dd:
  *(char *)(mine_object + 0x134) = *use_message;
  return;

}
