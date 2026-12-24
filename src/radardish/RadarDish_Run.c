/*
 * Project I.G.I. (2000) - decompiled function 00448E30
 *
 * Name      : RadarDish_Run
 * Module    : radardish
 * Signature : void RadarDish_Run(RadarDish * radarDish)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Run(RadarDish * radarDish)
{
  int32_t dish_object = (int32_t)igi_guest_addr((const void *)(radarDish));
  int32_t * child_task;
  int32_t rotor_object;
  float angle_step;
  uint32_t live_task;
  uint32_t * next_task;
  int32_t word_count;
  float * matrix_source;
  float * matrix_target;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  next_task = *(uint32_t **)(dish_object + 8);
  if ((*next_task != 0) && (next_task != (uint32_t *)0x0)) {
    do {
      child_task = (int32_t *)*next_task;
      if (child_task == (int32_t *)0x0) {
        live_task = 0;
      }
      else {
        live_task = -(uint32_t)(*child_task != 0) & (uint32_t)child_task;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = live_task;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)next_task[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)next_task[7] * 4))(next_task);
      }
      next_task = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (next_task != (uint32_t *)0x0);
  }
  if (*(float *)(dish_object + 0x140) != *(float *)(dish_object + 0x13c)) {
    if (*(float *)(dish_object + 0x13c) <= *(float *)(dish_object + 0x140)) {
      if ((*(float *)(dish_object + 0x13c) < *(float *)(dish_object + 0x140)) &&
         (angle_step = *(float *)(dish_object + 0x140) -
                  *(float *)(*(int32_t *)(dish_object + 0x138) + 0x24) * 0.033333335,
         *(float *)(dish_object + 0x140) = angle_step, angle_step < *(float *)(dish_object + 0x13c))) {
        *(uint32_t *)(dish_object + 0x140) = *(uint32_t *)(dish_object + 0x13c);
      }
    }
    else {
      angle_step = *(float *)(*(int32_t *)(dish_object + 0x138) + 0x24) * 0.033333335 +
              *(float *)(dish_object + 0x140);
      *(float *)(dish_object + 0x140) = angle_step;
      if (*(float *)(dish_object + 0x13c) < angle_step) {
        *(uint32_t *)(dish_object + 0x140) = *(uint32_t *)(dish_object + 0x13c);
      }
    }
  }
  angle_step = *(float *)(dish_object + 0x140) * 0.033333335 + *(float *)(dish_object + 0x144);
  *(float *)(dish_object + 0x144) = angle_step;
  while (360.0 <= angle_step) {
    angle_step = *(float *)(dish_object + 0x144) - 360.0;
    *(float *)(dish_object + 0x144) = angle_step;
  }
  Matrix_SetRotZ((Matrix *)(uintptr_t)(&stackFloat_50), (float)(*(float *)(dish_object + 0x144) * 0.017453292));
  afStack_28[0] =
       stackFloat_50 * *(float *)(dish_object + 0x148) +
       stackFloat_38 * *(float *)(dish_object + 0x150) + stackFloat_44 * *(float *)(dish_object + 0x14c);
  afStack_28[1] =
       stackFloat_4c * *(float *)(dish_object + 0x148) +
       stackFloat_34 * *(float *)(dish_object + 0x150) + stackFloat_40 * *(float *)(dish_object + 0x14c);
  afStack_28[2] =
       stackFloat_48 * *(float *)(dish_object + 0x148) +
       stackFloat_30 * *(float *)(dish_object + 0x150) + stackFloat_3c * *(float *)(dish_object + 0x14c);
  afStack_28[3] =
       stackFloat_44 * *(float *)(dish_object + 0x158) +
       stackFloat_50 * *(float *)(dish_object + 0x154) + stackFloat_38 * *(float *)(dish_object + 0x15c);
  stackFloat_18 = stackFloat_40 * *(float *)(dish_object + 0x158) +
              stackFloat_4c * *(float *)(dish_object + 0x154) + stackFloat_34 * *(float *)(dish_object + 0x15c);
  stackFloat_14 = stackFloat_3c * *(float *)(dish_object + 0x158) +
              stackFloat_48 * *(float *)(dish_object + 0x154) + stackFloat_30 * *(float *)(dish_object + 0x15c);
  stackFloat_10 = stackFloat_50 * *(float *)(dish_object + 0x160) +
              stackFloat_38 * *(float *)(dish_object + 0x168) + stackFloat_44 * *(float *)(dish_object + 0x164);
  rotor_object = *(int32_t *)(dish_object + 0x178);
  stackInt_4 = *(int32_t *)(dish_object + 0x16c) + 1 + stackInt_2c;
  stackFloat_c = stackFloat_4c * *(float *)(dish_object + 0x160) +
             stackFloat_34 * *(float *)(dish_object + 0x168) + stackFloat_40 * *(float *)(dish_object + 0x164);
  stackFloat_8 = stackFloat_48 * *(float *)(dish_object + 0x160) +
             stackFloat_30 * *(float *)(dish_object + 0x168) + stackFloat_3c * *(float *)(dish_object + 0x164);
  matrix_source = afStack_28;
  matrix_target = (float *)(dish_object + 0x70);
  for (word_count = 10; word_count != 0; word_count = word_count + -1) {
    *matrix_target = *matrix_source;
    matrix_source = matrix_source + 1;
    matrix_target = matrix_target + 1;
  }
  if (rotor_object != 0) {
    *(float *)(rotor_object + 4) =
         *(float *)(dish_object + 0x140) / *(float *)(*(int32_t *)(dish_object + 0x138) + 0x20);
    rotor_object = *(int32_t *)(dish_object + 0x178);
    if (*(float *)(rotor_object + 4) < 0.0) {
      *(uint32_t *)(rotor_object + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(rotor_object + 4)) {
      *(uint32_t *)(rotor_object + 4) = 0x3f800000;
    }
  }
  return;

}
