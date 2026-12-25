/*
 * Project I.G.I. (2000) - decompiled function 004260C0
 *
 * Name      : CarAI_IsNear
 * Module    : vehicle
 * Signature : int CarAI_IsNear(CarAI * carAI, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int CarAI_IsNear(CarAI * carAI, int intValue)
{
  rt_native_method_enter(0x004260C0u, "CarAI_IsNear", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(carAI)), (uint64_t)(uint32_t)(intValue));
  uint8_t * self = (uint8_t *)igi_ptr((uintptr_t)carAI);
  uint8_t * nodePos = ((uint8_t *)igi_ptr((uintptr_t)(igi_guest_ptr(scratch_alloc(0x18u, 8u)))));
  uint32_t node;
  uint8_t * carPos;
  __typeof__(1.0) offsetX;
  __typeof__(1.0) offsetY;
  __typeof__(1.0) offsetZ;
  __typeof__(1.0) distanceSq;

  node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Graph_GetNode((Graph *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(self + 0x2c))))), intValue)))));
  Graph_GetNodePos(((Vec3d *)igi_ptr((uintptr_t)(nodePos))), (GraphNode *)igi_ptr((uintptr_t)node));
  carPos = (uint8_t *)igi_ptr((uintptr_t)CarAI_GetCarPos((CarAI *)igi_ptr((uintptr_t)self)));
  offsetX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodePos + 0x00))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(carPos + 0x00)));
  offsetY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodePos + 0x08))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(carPos + 0x08)));
  offsetZ = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodePos + 0x10))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(carPos + 0x10)));
  distanceSq = offsetZ * offsetZ + offsetY * offsetY;
  distanceSq = offsetX * offsetX + distanceSq;
  if (!(distanceSq >= 150994944.0)) {
    return 1;
  }
  return 0;
}
