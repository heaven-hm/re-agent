/*
 * Project I.G.I. (2000) - decompiled function 004A5500
 *
 * Name      : Crt_StringCopyBounded
 * Module    : core
 * Signature : char * Crt_StringCopyBounded(char * _Dest, char * _Source, size_t _Count)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * Crt_StringCopyBounded(char * _Dest, char * _Source, size_t _Count)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  char charValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;

  if (_Count == 0) {
    return _Dest;
  }
  uintPtr5 = (uint32_t *)_Dest;
  if (((uint32_t)_Source & 3) != 0) {
    while( true ) {
      uintValue4 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 1);
      *(char *)uintPtr5 = (char)uintValue4;
      uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uintValue4 == '\0') break;
      if (((uint32_t)_Source & 3) == 0) {
        uintValue4 = _Count >> 2;
        goto joined_r0x004a553e;
      }
    }
    do {
      if (((uint32_t)uintPtr5 & 3) == 0) {
        uintValue4 = _Count >> 2;
        charValue3 = '\0';
        if (uintValue4 == 0) goto label_004a557b;
        goto label_004a55e9;
      }
      *(char *)uintPtr5 = '\0';
      uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uintValue4 = _Count >> 2;
  if (uintValue4 != 0) {
    do {
      uintValue1 = *(uint32_t *)_Source;
      uintValue2 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 4);
      if (((uintValue1 ^ 0xffffffff ^ uintValue1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uintValue2 == '\0') {
          *uintPtr5 = 0;
joined_r0x004a55e5:
          while( true ) {
            uintValue4 = uintValue4 - 1;
            uintPtr5 = uintPtr5 + 1;
            if (uintValue4 == 0) break;
label_004a55e9:
            *uintPtr5 = 0;
          }
          charValue3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto label_004a557b;
          return _Dest;
        }
        if ((char)(uintValue2 >> 8) == '\0') {
          *uintPtr5 = uintValue2 & 0xff;
          goto joined_r0x004a55e5;
        }
        if ((uintValue2 & 0xff0000) == 0) {
          *uintPtr5 = uintValue2 & 0xffff;
          goto joined_r0x004a55e5;
        }
        if ((uintValue2 & 0xff000000) == 0) {
          *uintPtr5 = uintValue2;
          goto joined_r0x004a55e5;
        }
      }
      *uintPtr5 = uintValue2;
      uintPtr5 = uintPtr5 + 1;
      uintValue4 = uintValue4 - 1;
joined_r0x004a553e:
    } while (uintValue4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    charValue3 = (char)*(uint32_t *)_Source;
    _Source = (char *)((int32_t)_Source + 1);
    *(char *)uintPtr5 = charValue3;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
    if (charValue3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
label_004a557b:
        *(char *)uintPtr5 = charValue3;
        uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}
