/*
 * Project I.G.I. (2000) - decompiled function 004EE8E0
 *
 * Name      : Tga_WriteHeader
 * Module    : core
 * Signature : void Tga_WriteHeader(void * dataPtr, TgaHeader * tgaHeader, uint16_t uint16Value, uint16_t uint16Value2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Tga_WriteHeader(void * dataPtr, TgaHeader * tgaHeader, uint16_t uint16Value, uint16_t uint16Value2)
{
  rt_native_method_enter(0x004EE8E0u, "Tga_WriteHeader", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((tgaHeader))))), (uint64_t)(uint32_t)(uint16Value), (uint64_t)(uint32_t)(uint16Value2));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint8_t * handle = (uint8_t *)igi_ptr((uintptr_t)(tgaHeader));
  uint32_t width = (uint32_t)(uint16Value);
  uint32_t height = (uint32_t)(uint16Value2);
  *((uint16_t *)igi_ptr((uintptr_t)((handle + 0xc)))) = width;
  *((uint16_t *)igi_ptr((uintptr_t)((handle + 0xe)))) = height;
  *handle = 0;
  handle[1] = 0;
  handle[2] = 2;
  handle[3] = 0;
  handle[4] = 0;
  handle[5] = 0;
  handle[6] = 0;
  handle[7] = 0;
  *((uint16_t *)igi_ptr((uintptr_t)((handle + 8)))) = 0;
  *((uint16_t *)igi_ptr((uintptr_t)((handle + 10)))) = 0;
  handle[0x10] = 0x18;
  handle[0x11] = 0x20;
  if (filePtr != 0) {
    File_Write(((void *)igi_ptr((uintptr_t)(filePtr))),handle,0x12);
  }
  return;

}
