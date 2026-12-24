/*
 * Project I.G.I. (2000) - decompiled function 004D9480
 *
 * Name      : BoneDynCubeObj_GetInfo
 * Module    : anim
 * Signature : void BoneDynCubeObj_GetInfo(BoneDynCubeObj * boneDynCubeObj, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_GetInfo(BoneDynCubeObj * boneDynCubeObj, ObjInfo * objInfo)
{
  rt_native_method_enter(0x004D9480u, "BoneDynCubeObj_GetInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneDynCubeObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(objInfo)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((boneDynCubeObj)))));
  uint32_t info = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((objInfo)))));
  int32_t intValue1;
  uint32_t source;
  uint32_t destination;

  source = (uint32_t)(object + 0x20);
  destination = info;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)destination)) = *((uint32_t *)igi_ptr((uintptr_t)source));
    source = source + 4;
    destination = destination + 4;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(info + 0x18))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(info + 0x1c))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(info + 0x20))) = 0;
  source = (uint32_t)(object + 0x78);
  destination = (uint32_t)(info + 0x24);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)destination)) = *((uint32_t *)igi_ptr((uintptr_t)source));
    source = source + 4;
    destination = destination + 4;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(info + 0x4c))) = *((uint32_t *)igi_ptr((uintptr_t)(object + 0xa0)));
  source = *((uint32_t *)igi_ptr((uintptr_t)(info + 0x50)));
  if (source != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)source)) = globalData_0054862c;
    *((uint32_t *)igi_ptr((uintptr_t)(source + 4))) = globalData_00548630;
    *((uint32_t *)igi_ptr((uintptr_t)(source + 8))) = globalPointer_globalData_00548634;
  }
  return;

}
