/*
 * Project I.G.I. (2000) - decompiled function 00477D10
 *
 * Name      : GunCasing_New
 * Module    : weapon
 * Signature : int32_t GunCasing_New(uint32_t parent, uint32_t * position, uint32_t * velocity, uint32_t * matrix, uint32_t model)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunCasing_New(uint32_t parent, uint32_t * position, uint32_t * velocity, uint32_t * matrix, uint32_t model)
{
  int32_t intValue1;
  uint32_t find;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;

  intValue1 = Task_New(parent,globalData_005be3c4,0);
  find = VirModel_Find((const char *)(uintptr_t)(model));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(intValue1), (void **)(uintptr_t)(find));
  uintPtr7 = (uint32_t *)(intValue1 + 0x20);
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr7 = *position;
    position = position + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(intValue1 + 0x11c) = *velocity;
  *(uint32_t *)(intValue1 + 0x120) = velocity[1];
  *(uint32_t *)(intValue1 + 0x124) = velocity[2];
  uintPtr7 = (uint32_t *)(intValue1 + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr7 = *matrix;
    matrix = matrix + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(intValue1 + 0xf0) = 0x13;
  find = Game_GetRandom();
  uintValue3 = Random_Int(find);
  find = Game_GetRandom();
  uintValue4 = Random_Int(find);
  find = Game_GetRandom();
  uintValue5 = Random_Int(find);
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(intValue1 + 0xf4), (float)((float)uintValue3 * 0.017453292), (float)((float)uintValue4 * 0.017453292), (float)((float)uintValue5 * 0.017453292));
  return intValue1;
}
