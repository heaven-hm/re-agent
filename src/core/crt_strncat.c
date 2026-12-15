/*
 * Project I.G.I. (2000) - decompiled function 005169B0
 *
 * Name      : crt_strncat
 * Module    : core
 * Signature : char * crt_strncat(char *_Dest,char *_Source,size_t _Count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * crt_strncat(char *_Dest,char *_Source,size_t _Count)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;

  unsignedPointer5 = (uint32_t *)_Dest;
  if (_Count == 0) {
    return _Dest;
  }
  do {
    if (((uint32_t)unsignedPointer5 & 3) == 0) goto label_005169da;
    unsignedValue4 = *unsignedPointer5;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
  } while ((uint8_t)unsignedValue4 != 0);
  goto label_00516a0b;
  while( true ) {
    if ((unsignedValue4 & 0xff0000) == 0) {
      unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 2);
      goto label_00516a1b;
    }
    if ((unsignedValue4 & 0xff000000) == 0) break;
label_005169da:
    do {
      unsignedPointer6 = unsignedPointer5;
      unsignedPointer5 = unsignedPointer6 + 1;
    } while (((*unsignedPointer6 ^ 0xffffffff ^ *unsignedPointer6 + 0x7efefeff) & 0x81010100) == 0);
    unsignedValue4 = *unsignedPointer6;
    if ((char)unsignedValue4 == '\0') goto label_00516a1b;
    if ((char)(unsignedValue4 >> 8) == '\0') {
      unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
      goto label_00516a1b;
    }
  }
label_00516a0b:
  unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer5 + -1);
label_00516a1b:
  if (((uint32_t)_Source & 3) == 0) {
    unsignedValue3 = _Count >> 2;
  }
  else {
    do {
      byteValue1 = (uint8_t)*(uint32_t *)_Source;
      unsignedValue4 = (uint32_t)byteValue1;
      _Source = (char *)((int32_t)_Source + 1);
      if (byteValue1 == 0) goto label_00516a6a;
      *(uint8_t *)unsignedPointer6 = byteValue1;
      unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto label_00516a60;
    } while (((uint32_t)_Source & 3) != 0);
    unsignedValue3 = _Count >> 2;
  }
  do {
    if (unsignedValue3 == 0) {
      for (unsignedValue4 = _Count & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        unsignedValue3 = *(uint32_t *)_Source;
        _Source = (char *)((int32_t)_Source + 1);
        *(uint8_t *)unsignedPointer6 = (uint8_t)unsignedValue3;
        unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
        if ((uint8_t)unsignedValue3 == 0) {
          return _Dest;
        }
      }
label_00516a60:
      *(uint8_t *)unsignedPointer6 = 0;
      return _Dest;
    }
    unsignedValue2 = *(uint32_t *)_Source;
    unsignedValue4 = *(uint32_t *)_Source;
    _Source = (char *)((int32_t)_Source + 4);
    if (((unsignedValue2 ^ 0xffffffff ^ unsignedValue2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)unsignedValue4 == '\0') {
label_00516a6a:
        *(uint8_t *)unsignedPointer6 = (uint8_t)unsignedValue4;
        return _Dest;
      }
      if ((char)(unsignedValue4 >> 8) == '\0') {
        *(int16_t *)unsignedPointer6 = (int16_t)unsignedValue4;
        return _Dest;
      }
      if ((unsignedValue4 & 0xff0000) == 0) {
        *(int16_t *)unsignedPointer6 = (int16_t)unsignedValue4;
        *(uint8_t *)((int32_t)unsignedPointer6 + 2) = 0;
        return _Dest;
      }
      if ((unsignedValue4 & 0xff000000) == 0) {
        *unsignedPointer6 = unsignedValue4;
        return _Dest;
      }
    }
    *unsignedPointer6 = unsignedValue4;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedValue3 = unsignedValue3 - 1;
  } while( true );
}
