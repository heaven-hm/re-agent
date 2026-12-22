/*
 * Project I.G.I. (2000) - decompiled function 00508290
 *
 * Name      : EditCamera_Create
 * Module    : editcamera
 * Signature : void EditCamera_Create(EditCamera * editCamera)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Create(EditCamera * editCamera)
{
  int32_t errorCode = (int32_t)igi_guest_addr((const void *)(editCamera));
  int32_t intValue1;
  char * charPtr2;
  uint32_t * uintPtr3;

  *((uint8_t *)igi_ptr((uintptr_t)((errorCode + 0x94)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x8c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x90)))) = 0xffffffff;
  *((uint8_t *)igi_ptr((uintptr_t)((errorCode + 0x95)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((errorCode + 0x96)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x34)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((errorCode + 0xa8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x88)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x98)))) = 0xbf800000;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0x9c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xa0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xa4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xd0)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xd4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xd8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xdc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xe0)))) = 0;
  charPtr2 = string_CAMERAFILTER_TYPE_NONE_00543e38;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xa9))));
  for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *((uint32_t *)igi_ptr((uintptr_t)(charPtr2)));
    charPtr2 = charPtr2 + 4;
    uintPtr3 = uintPtr3 + 1;
  }
  *((uint16_t *)igi_ptr((uintptr_t)(uintPtr3))) = *((uint16_t *)igi_ptr((uintptr_t)(charPtr2)));
  *(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 2)) = charPtr2[2];
  *((uint32_t *)igi_ptr((uintptr_t)((errorCode + 0xcc)))) = 0;
  return;

}
