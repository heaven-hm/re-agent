/*
 * Project I.G.I. (2000) - decompiled function 0046ABE0
 *
 * Name      : ComputerMenu_Create
 * Module    : menu
 * Signature : void ComputerMenu_Create(ComputerMenu * computerMenu)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Create(ComputerMenu * computerMenu)
{
  rt_native_method_enter(0x0046ABE0u, "ComputerMenu_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerMenu)));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMenu)))));
  int32_t mode;
  int32_t mode2;

  mode = Display_GetMode();
  mode = *((int32_t *)igi_ptr((uintptr_t)((mode + 4))));
  mode2 = Display_GetMode();
  mode2 = *((int32_t *)igi_ptr((uintptr_t)((mode2 + 8))));
  globalData_005be2b0 = matrix;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x20)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((matrix + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x24)))) = igi_float_bits(igi_bits_float(igi_float_bits(mode)) * igi_bits_float(0x3f000000u));
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x28)))) = igi_float_bits(igi_bits_float(igi_float_bits(mode2)) * igi_bits_float(0x3f000000u));
  return;

}
