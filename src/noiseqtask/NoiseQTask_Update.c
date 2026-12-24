/*
 * Project I.G.I. (2000) - decompiled function 00520400
 *
 * Name      : NoiseQTask_Update
 * Module    : noiseqtask
 * Signature : void NoiseQTask_Update(NoiseQTask * noiseQTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

void NoiseQTask_Update(NoiseQTask * noiseQTask)
{
  int32_t noise_object = (int32_t)igi_guest_addr((const void *)(noiseQTask));
  int32_t * child_task;
  double frame_delta;
  char has_expression;
  uint32_t live_task;
  int32_t random_offset;
  uint32_t * next_task;
  long double evaluated_value;

  next_task = *(uint32_t **)(noise_object + 8);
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
  has_expression = VarString_HasExpr((VarString *)(uintptr_t)(noise_object + 0xd8));
  if (has_expression == '\0') {
    *(uint32_t *)(noise_object + 0x60) = *(uint32_t *)(noise_object + 0x88);
    *(uint32_t *)(noise_object + 100) = *(uint32_t *)(noise_object + 0x8c);
  }
  else {
    evaluated_value = (long double)VarString_EvalReal((VarString *)(uintptr_t)(noise_object + 0xd8), (Task *)(uintptr_t)(noise_object));
    *(double *)(noise_object + 0x60) = (double)evaluated_value;
  }
  if (*(double *)(noise_object + 0x60) <= *(double *)(noise_object + 0x70)) {
    if ((*(double *)(noise_object + 0x60) < *(double *)(noise_object + 0x70)) &&
       (frame_delta = *(double *)(noise_object + 0x70) - *(double *)(noise_object + 0xa0),
       *(double *)(noise_object + 0x70) = frame_delta, frame_delta < *(double *)(noise_object + 0x60))) {
      *(uint32_t *)(noise_object + 0x70) = *(uint32_t *)(noise_object + 0x60);
      *(uint32_t *)(noise_object + 0x74) = *(uint32_t *)(noise_object + 100);
    }
  }
  else {
    frame_delta = *(double *)(noise_object + 0x98) + *(double *)(noise_object + 0x70);
    *(double *)(noise_object + 0x70) = frame_delta;
    if (*(double *)(noise_object + 0x60) < frame_delta) {
      *(uint32_t *)(noise_object + 0x70) = *(uint32_t *)(noise_object + 0x60);
      *(uint32_t *)(noise_object + 0x74) = *(uint32_t *)(noise_object + 100);
    }
  }
  if (*(int32_t *)(noise_object + 0x80) < 1) {
    frame_delta = *(double *)(noise_object + 0xb0) - *(double *)(noise_object + 0xa8);
    random_offset = *(int32_t *)(noise_object + 0xbc) - *(int32_t *)(noise_object + 0xb8);
    *(int32_t *)(noise_object + 0x80) = *(int32_t *)(noise_object + 0xb8);
    if (random_offset != 0) {
      random_offset = Random_Int(&globalData_00a83840,random_offset + 1);
      *(int32_t *)(noise_object + 0x80) = *(int32_t *)(noise_object + 0x80) + random_offset;
    }
    *(uint32_t *)(noise_object + 0x78) = *(uint32_t *)(noise_object + 0xa8);
    *(uint32_t *)(noise_object + 0x7c) = *(uint32_t *)(noise_object + 0xac);
    if (0.0 < frame_delta) {
      evaluated_value = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a83840));
      *(double *)(noise_object + 0x78) =
           (double)(evaluated_value * (long double)frame_delta + (long double)*(double *)(noise_object + 0x78));
    }
  }
  else {
    *(int32_t *)(noise_object + 0x80) = *(int32_t *)(noise_object + 0x80) + -1;
  }
  *(uint32_t *)(noise_object + 0x68) = *(uint32_t *)(noise_object + 0x70);
  *(uint32_t *)(noise_object + 0x6c) = *(uint32_t *)(noise_object + 0x74);
  has_expression = ScreenGrab_IsActive();
  if (has_expression != '\0') {
    *(double *)(noise_object + 0x68) = *(double *)(noise_object + 0x78) + *(double *)(noise_object + 0x68);
  }
  if (*(double *)(noise_object + 0xd0) != 0.0) {
    *(double *)(noise_object + 0x68) =
         (double)(int32_t)(int64_t)ROUND(*(double *)(noise_object + 0x68) / *(double *)(noise_object + 0xd0)) *
         *(double *)(noise_object + 0xd0);
  }
  if (*(double *)(noise_object + 0xc0) <= *(double *)(noise_object + 0x68)) {
    if (*(double *)(noise_object + 200) < *(double *)(noise_object + 0x68)) {
      *(uint64_t *)(noise_object + 0x68) = *(uint64_t *)(noise_object + 200);
    }
    return;
  }
  *(uint64_t *)(noise_object + 0x68) = *(uint64_t *)(noise_object + 0xc0);
  return;

}
