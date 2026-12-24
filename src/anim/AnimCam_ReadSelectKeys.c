/*
 * Project I.G.I. (2000) - decompiled function 00529AE0
 *
 * Name      : AnimCam_ReadSelectKeys
 * Module    : anim
 * Signature : void AnimCam_ReadSelectKeys(void * dataPtr, AnimCam * animCam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_ReadSelectKeys(void * dataPtr, AnimCam * animCam)
{
  rt_native_method_enter(0x00529AE0u, "AnimCam_ReadSelectKeys", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animCam)));
  uint32_t unused = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animCam)))));
  uint32_t * uintPtr1;

  *((uint8_t *)igi_ptr((uintptr_t)((count + 0xd4)))) = 1;
  if (((globalData_00c28c7f & 0x80) != 0) || ((globalData_00c28cff & 0x80) != 0)) {
    uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((count + 0x1b8))));
    if (((globalData_00c28c8c & 0x80) != 0) || ((globalData_00c28c98 & 0x80) != 0)) {
      uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((count + 0x1bc))));
    }
    if ((globalData_00c28c6d & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xd8))));
    }
    if ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C64u))))) & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xdc))));
    }
    if ((*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x00C28C65u))))) & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xe0))));
    }
    if ((globalData_00c28c66 & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xe4))));
    }
    if ((globalData_00c28c67 & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xe8))));
    }
    if ((globalData_00c28c68 & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xec))));
    }
    if ((globalData_00c28c69 & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xf0))));
    }
    if ((globalData_00c28c6a & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xf4))));
    }
    if ((globalData_00c28c6b & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xf8))));
    }
    if ((globalData_00c28c6c & 0x80) != 0) {
      *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((count + 0xfc))));
    }
  }
  if ((globalData_00c28c6c & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1f0)))) = 0;
  }
  if (((globalData_00c28c91 & 0x80) != 0) && ((globalData_00c28d91 & 0x80) == 0)) {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x214)))) = *((uint8_t *)igi_ptr((uintptr_t)((count + 0x214)))) ^ 1;
  }
  if (((globalData_00c28c92 & 0x80) != 0) && ((globalData_00c28d92 & 0x80) == 0)) {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x215)))) = *((uint8_t *)igi_ptr((uintptr_t)((count + 0x215)))) ^ 1;
  }
  if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
    *((uint8_t *)igi_ptr((uintptr_t)((count + 0x216)))) = *((uint8_t *)igi_ptr((uintptr_t)((count + 0x216)))) ^ 1;
  }
  return;

}
