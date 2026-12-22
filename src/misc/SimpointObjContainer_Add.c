/*
 * Project I.G.I. (2000) - decompiled function 00503CC0
 *
 * Name      : SimpointObjContainer_Add
 * Module    : misc
 * Signature : SimpointObj * SimpointObjContainer_Add(SimpointObjContainer * simpointObjContainer, uint16_t uint16Value, Vec3d * pos, Matrix * matrix2, Vec3f * vel)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

SimpointObj * SimpointObjContainer_Add(SimpointObjContainer * simpointObjContainer, uint16_t uint16Value, Vec3d * pos, Matrix * matrix2, Vec3f * vel)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(simpointObjContainer));
  uint32_t type = (uint32_t)(uint16Value);
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  uint32_t * velocity = (uint32_t *)igi_ptr((uintptr_t)(vel));
  int32_t intValue1;
  int32_t find;
  uint32_t * uintPtr3;

  intValue1 = Task_New(count,type,0);
  find = VirModel_Find((const char *)(uintptr_t)(count + 0x24));
  if (find == 0) {
    Error_Show((const char *)(uintptr_t)(string_VirModel_is_null_0054033c));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(intValue1), (void **)(uintptr_t)(find));
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20))));
  for (find = 6; find != 0; find = find + -1) {
    *uintPtr3 = *position;
    position = position + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x70))));
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr3 = *matrix;
    matrix = matrix + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0xf0)))) = *velocity;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0xf4)))) = velocity[1];
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0xf8)))) = velocity[2];
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0xfc)))) = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x20))));
  return (SimpointObj *)igi_guest_ptr((uint32_t)(intValue1));

}
