/*
 * Project I.G.I. (2000) - decompiled function 0047D320
 *
 * Name      : BulletHole_Delete
 * Module    : fx
 * Signature : void BulletHole_Delete(BulletHole * bulletHole)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Delete(BulletHole * bulletHole)
{
  rt_native_method_enter(0x0047D320u, "BulletHole_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bulletHole))))));
  int32_t behavior = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bulletHole)))));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  globalData_005c1110 = globalData_005c1110 + -1;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((behavior + 0xe134)))) + globalData_005c111c))));
  if (intValue1 != globalData_005c1110) {
    intValue4 = *((int32_t *)igi_ptr((uintptr_t)((((uint32_t *)(((uint8_t *)igi_ptr((uintptr_t)((globalData_005c110c)))) + (globalData_005c1110 * 4))))))) * globalData_005c1118 + globalData_005c1108;
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((((uint32_t *)(((uint8_t *)igi_ptr((uintptr_t)((globalData_005c110c)))) + (intValue1 * 4)))))));
    intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_005c111c + intValue4))));
    *((uint32_t *)igi_ptr((uintptr_t)((((uint32_t *)(((uint8_t *)igi_ptr((uintptr_t)((globalData_005c110c)))) + (intValue1 * 4))))))) = *((uint32_t *)igi_ptr((uintptr_t)((((uint32_t *)(((uint8_t *)igi_ptr((uintptr_t)((globalData_005c110c)))) + (intValue3 * 4)))))));
    *((uint32_t *)igi_ptr((uintptr_t)((((uint32_t *)(((uint8_t *)igi_ptr((uintptr_t)((globalData_005c110c)))) + (intValue3 * 4))))))) = uintValue2;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_005c111c + intValue4)))) = intValue1;
  }
  return;

}
