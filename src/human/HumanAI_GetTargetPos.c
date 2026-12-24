/*
 * Project I.G.I. (2000) - decompiled function 00451380
 *
 * Name      : HumanAI_GetTargetPos
 * Module    : human
 * Signature : void HumanAI_GetTargetPos(Vec3d * vec3D, HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_GetTargetPos(Vec3d * vec3D, HumanAI * humanAI)
{
  rt_native_method_enter(0x00451380u, "HumanAI_GetTargetPos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  uint8_t * aiState = (uint8_t *)igi_ptr((uintptr_t)humanAI);
  uint32_t aiBlock;
  uint32_t cubeList;
  uint32_t cube;
  uint32_t position;
  char crouching;
  int index;
  union { __typeof__(1.0) value; uint64_t bits; } height;

  aiBlock = *((uint32_t *)igi_ptr((uintptr_t)(aiState + 0x3aa8)));
  cubeList = *((uint32_t *)igi_ptr((uintptr_t)(aiBlock + 0x0c)));
  cube = *((uint32_t *)igi_ptr((uintptr_t)cubeList));
  position = (uint32_t)DynCubeObj_GetPosition((int32_t)cube);
  for (index = 0; index < 6; index++) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + index * 4))) =
        *((uint32_t *)igi_ptr((uintptr_t)(position + index * 4)));
  }
  crouching = Human_IsCrouching(((Human *)igi_ptr((uintptr_t)(cube))));
  height.bits = *((uint64_t *)igi_ptr((uintptr_t)(out + 0x10)));
  if (crouching == '\0') {
    height.value = height.value + 2048.0;
  } else {
    height.value = height.value + 1024.0;
  }
  *((uint64_t *)igi_ptr((uintptr_t)(out + 0x10))) = height.bits;
  return;

}
