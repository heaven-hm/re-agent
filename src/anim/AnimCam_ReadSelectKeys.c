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
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t count = (int32_t)igi_guest_addr((const void *)(animCam));
  uint32_t * uintPtr1;

  *(uint8_t *)(count + 0xd4) = 1;
  if (((globalData_00c28c7f & 0x80) != 0) || ((globalData_00c28cff & 0x80) != 0)) {
    uintPtr1 = (uint32_t *)(count + 0x1b8);
    if (((globalData_00c28c8c & 0x80) != 0) || ((globalData_00c28c98 & 0x80) != 0)) {
      uintPtr1 = (uint32_t *)(count + 0x1bc);
    }
    if ((globalData_00c28c6d & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xd8);
    }
    if ((igi_subpiece8((const void *)&(globalData_00c28c62), 2) & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xdc);
    }
    if ((igi_subpiece8((const void *)&(globalData_00c28c62), 3) & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xe0);
    }
    if ((globalData_00c28c66 & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xe4);
    }
    if ((globalData_00c28c67 & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xe8);
    }
    if ((globalData_00c28c68 & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xec);
    }
    if ((globalData_00c28c69 & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xf0);
    }
    if ((globalData_00c28c6a & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xf4);
    }
    if ((globalData_00c28c6b & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xf8);
    }
    if ((globalData_00c28c6c & 0x80) != 0) {
      *uintPtr1 = *(uint32_t *)(count + 0xfc);
    }
  }
  if ((globalData_00c28c6c & 0x80) != 0) {
    *(uint32_t *)(count + 0x1f0) = 0;
  }
  if (((globalData_00c28c91 & 0x80) != 0) && ((globalData_00c28d91 & 0x80) == 0)) {
    *(uint8_t *)(count + 0x214) = *(uint8_t *)(count + 0x214) ^ 1;
  }
  if (((globalData_00c28c92 & 0x80) != 0) && ((globalData_00c28d92 & 0x80) == 0)) {
    *(uint8_t *)(count + 0x215) = *(uint8_t *)(count + 0x215) ^ 1;
  }
  if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
    *(uint8_t *)(count + 0x216) = *(uint8_t *)(count + 0x216) ^ 1;
  }
  return;

}
