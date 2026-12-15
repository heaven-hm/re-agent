/*
 * Project I.G.I. (2000) - decompiled function 004A5500
 *
 * Name      : Unresolved_004A5500
 * Module    : unknown
 * Signature : char * Unresolved_004A5500(char *_Dest,char *_Source,size_t _Count)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

char * Unresolved_004A5500(char *_Dest,char *_Source,size_t _Count)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;

  if (_Count == 0) {
    return _Dest;
  }
  unsignedPointer5 = (uint32_t *)_Dest;
  if (((uint32_t)_Source & 3) != 0) {
    while( true ) {
      unsignedValue4 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 1);
      *(char *)unsignedPointer5 = (char)unsignedValue4;
      unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)unsignedValue4 == '\0') break;
      if (((uint32_t)_Source & 3) == 0) {
        unsignedValue4 = _Count >> 2;
        goto joined_r0x004a553e;
      }
    }
    do {
      if (((uint32_t)unsignedPointer5 & 3) == 0) {
        unsignedValue4 = _Count >> 2;
        characterValue3 = '\0';
        if (unsignedValue4 == 0) goto label_004a557b;
        goto label_004a55e9;
      }
      *(char *)unsignedPointer5 = '\0';
      unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  unsignedValue4 = _Count >> 2;
  if (unsignedValue4 != 0) {
    do {
      unsignedValue1 = *(uint32_t *)_Source;
      unsignedValue2 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 4);
      if (((unsignedValue1 ^ 0xffffffff ^ unsignedValue1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)unsignedValue2 == '\0') {
          *unsignedPointer5 = 0;
joined_r0x004a55e5:
          while( true ) {
            unsignedValue4 = unsignedValue4 - 1;
            unsignedPointer5 = unsignedPointer5 + 1;
            if (unsignedValue4 == 0) break;
label_004a55e9:
            *unsignedPointer5 = 0;
          }
          characterValue3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto label_004a557b;
          return _Dest;
        }
        if ((char)(unsignedValue2 >> 8) == '\0') {
          *unsignedPointer5 = unsignedValue2 & 0xff;
          goto joined_r0x004a55e5;
        }
        if ((unsignedValue2 & 0xff0000) == 0) {
          *unsignedPointer5 = unsignedValue2 & 0xffff;
          goto joined_r0x004a55e5;
        }
        if ((unsignedValue2 & 0xff000000) == 0) {
          *unsignedPointer5 = unsignedValue2;
          goto joined_r0x004a55e5;
        }
      }
      *unsignedPointer5 = unsignedValue2;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedValue4 = unsignedValue4 - 1;
joined_r0x004a553e:
    } while (unsignedValue4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    characterValue3 = (char)*(uint32_t *)_Source;
    _Source = (char *)((int32_t)_Source + 1);
    *(char *)unsignedPointer5 = characterValue3;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
    if (characterValue3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
label_004a557b:
        *(char *)unsignedPointer5 = characterValue3;
        unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}
