/*
 * Project I.G.I. (2000) - decompiled function 00531250
 *
 * Name      : PointLightObj_Delete
 * Module    : misc
 * Signature : void PointLightObj_Delete(void * dataPtr, PointLightObj * pointLightObj)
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

void PointLightObj_Delete(void * dataPtr, PointLightObj * pointLightObj)
{
  rt_native_method_enter(0x00531250u, "PointLightObj_Delete", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pointLightObj))))));
  uint32_t world = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pointLightObj)))));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  DynCube_Remove(world,length);
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((length + 0x78)))) + globalData_00afa814))));
  globalData_00afa808 = globalData_00afa808 + -1;
  if (intValue1 != globalData_00afa808) {
    intValue4 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00afa804 + globalData_00afa808 * 4)))) * globalData_00afa810 + globalData_00afa800;
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00afa804 + intValue1 * 4))));
    intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00afa814 + intValue4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00afa804 + intValue1 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00afa804 + intValue3 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00afa804 + intValue3 * 4)))) = uintValue2;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00afa814 + intValue4)))) = intValue1;
  }
  Task_Delete(((Task *)igi_ptr((uintptr_t)((length)))));
  return;

}
