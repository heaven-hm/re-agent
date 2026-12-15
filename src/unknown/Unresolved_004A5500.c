/*
 * Project I.G.I. (2000) - decompiled function 004A5500
 *
 * Name      : Unresolved_004A5500
 * Module    : unknown
 * Signature : char * Unresolved_004A5500(char *_Dest, char *_Source, size_t _Count)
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

char * Unresolved_004A5500(char *_Dest, char *_Source, size_t _Count)
{
  uint32_t uVal1;
  uint32_t uVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;

  if (_Count == 0) {
    return _Dest;
  }
  uPtr5 = (uint32_t *)_Dest;
  if (((uint32_t)_Source & 3) != 0) {
    while( true ) {
      uVal4 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 1);
      *(char *)uPtr5 = (char)uVal4;
      uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVal4 == '\0') break;
      if (((uint32_t)_Source & 3) == 0) {
        uVal4 = _Count >> 2;
        goto joined_r0x004a553e;
      }
    }
    do {
      if (((uint32_t)uPtr5 & 3) == 0) {
        uVal4 = _Count >> 2;
        cVal3 = '\0';
        if (uVal4 == 0) goto label_004a557b;
        goto label_004a55e9;
      }
      *(char *)uPtr5 = '\0';
      uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVal4 = _Count >> 2;
  if (uVal4 != 0) {
    do {
      uVal1 = *(uint32_t *)_Source;
      uVal2 = *(uint32_t *)_Source;
      _Source = (char *)((int32_t)_Source + 4);
      if (((uVal1 ^ 0xffffffff ^ uVal1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVal2 == '\0') {
          *uPtr5 = 0;
joined_r0x004a55e5:
          while( true ) {
            uVal4 = uVal4 - 1;
            uPtr5 = uPtr5 + 1;
            if (uVal4 == 0) break;
label_004a55e9:
            *uPtr5 = 0;
          }
          cVal3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto label_004a557b;
          return _Dest;
        }
        if ((char)(uVal2 >> 8) == '\0') {
          *uPtr5 = uVal2 & 0xff;
          goto joined_r0x004a55e5;
        }
        if ((uVal2 & 0xff0000) == 0) {
          *uPtr5 = uVal2 & 0xffff;
          goto joined_r0x004a55e5;
        }
        if ((uVal2 & 0xff000000) == 0) {
          *uPtr5 = uVal2;
          goto joined_r0x004a55e5;
        }
      }
      *uPtr5 = uVal2;
      uPtr5 = uPtr5 + 1;
      uVal4 = uVal4 - 1;
joined_r0x004a553e:
    } while (uVal4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVal3 = (char)*(uint32_t *)_Source;
    _Source = (char *)((int32_t)_Source + 1);
    *(char *)uPtr5 = cVal3;
    uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
    if (cVal3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
label_004a557b:
        *(char *)uPtr5 = cVal3;
        uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}
