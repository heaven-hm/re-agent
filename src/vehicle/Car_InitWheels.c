/*
 * Project I.G.I. (2000) - decompiled function 0042F7C0
 *
 * Name      : Car_InitWheels
 * Module    : vehicle
 * Signature : void Car_InitWheels(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_InitWheels(Car * car)
{
  rt_native_method_enter(0x0042F7C0u, "Car_InitWheels", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(car)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  int32_t intValue1;
  int32_t intValue2;
  char * charPtr3;
  int32_t intValue4;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((count + 0x1b4)))) + 0x2d4))));
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x758)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x754)))) = 0;
  if (*((char *)igi_ptr((uintptr_t)((intValue1 + 0x260)))) == '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0x750)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x118))));
  }
  intValue4 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x118))))) {
    intValue2 = count + 0x75c;
    charPtr3 = ((char *)igi_ptr((uintptr_t)((intValue1 + 0x11c))));
    do {
      if (charPtr3[1] != '\0') {
        *((int32_t *)igi_ptr((uintptr_t)((count + 0x758)))) = *((int32_t *)igi_ptr((uintptr_t)((count + 0x758)))) + 1;
      }
      if (*charPtr3 != '\0') {
        *((int32_t *)igi_ptr((uintptr_t)((count + 0x754)))) = *((int32_t *)igi_ptr((uintptr_t)((count + 0x754)))) + 1;
      }
      *((bool *)igi_ptr((uintptr_t)(intValue2))) = *((char *)igi_ptr((uintptr_t)((intValue1 + 0x260)))) == '\0';
      intValue4 = intValue4 + 1;
      charPtr3 = charPtr3 + 0x14;
      intValue2 = intValue2 + 0x1c;
    } while (intValue4 < *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x118)))));
  }
  return;

}
