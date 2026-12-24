/*
 * Project I.G.I. (2000) - decompiled function 00468690
 *
 * Name      : ComputerHilight_ParseIds
 * Module    : menu
 * Signature : void ComputerHilight_ParseIds(ComputerHilight * computerHilight)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerHilight_ParseIds(ComputerHilight * computerHilight)
{
  rt_native_method_enter(0x00468690u, "ComputerHilight_ParseIds", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerHilight))))));
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerHilight)))));
  char charValue1;
  bool byteValue2;
  int32_t entryOffset;
  int32_t intValue4;
  char * charPtr5;

  byteValue2 = false;
  charPtr5 = ((char *)igi_ptr((uintptr_t)((handle + 0x8c))));
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) = 0;
  do {
    charValue1 = *charPtr5;
    if (charValue1 == '\0') {
      return;
    }
    entryOffset = charValue1 + -0x20;
    switch(charValue1) {
    case ' ':
      break;
    default:
      byteValue2 = false;
      break;
    case '-':
      byteValue2 = true;
      break;
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      intValue4 = Crt_AsciiToInt(charPtr5);
      if ((byteValue2) && (*((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) != 0)) {
        entryOffset = *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c + *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) * 4))));
        while ((entryOffset = entryOffset + 1, entryOffset < intValue4 && (*((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) < 0x40))) {
          *((int32_t *)igi_ptr((uintptr_t)((handle + 400 + *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) * 4)))) = entryOffset;
          *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) = *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) + 1;
        }
        byteValue2 = false;
      }
      entryOffset = *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c))));
      *((int32_t *)igi_ptr((uintptr_t)((handle + 400 + entryOffset * 4)))) = intValue4;
      *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) = *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c)))) + 1;
      for (; intValue4 != 0; intValue4 = intValue4 / 10) {
        charPtr5 = charPtr5 + 1;
        entryOffset = intValue4 * 0x66666667;
      }
      goto label_00468756;
    }
    charPtr5 = charPtr5 + 1;
label_00468756:
    if (0x3f < *((int32_t *)igi_ptr((uintptr_t)((handle + 0x18c))))) {
      (void)(entryOffset); return;
    }
  } while( true );

}
