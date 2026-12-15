/*
 * Project I.G.I. (2000) - decompiled function 005169B0
 *
 * Name      : crt_strncat
 * Module    : core
 * Signature : char * crt_strncat(char *_Dest, char *_Source, size_t _Count)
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

char * crt_strncat(char *_Dest, char *_Source, size_t _Count)
{
  uint8_t bVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;

  uPtr5 = (uint32_t *)_Dest;
  if (_Count == 0) {
    return _Dest;
  }
  do {
    if (((uint32_t)uPtr5 & 3) == 0) goto label_005169da;
    uVal4 = *uPtr5;
    uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
  } while ((uint8_t)uVal4 != 0);
  goto label_00516a0b;
  while( true ) {
    if ((uVal4 & 0xff0000) == 0) {
      uPtr6 = (uint32_t *)((int32_t)uPtr6 + 2);
      goto label_00516a1b;
    }
    if ((uVal4 & 0xff000000) == 0) break;
label_005169da:
    do {
      uPtr6 = uPtr5;
      uPtr5 = uPtr6 + 1;
    } while (((*uPtr6 ^ 0xffffffff ^ *uPtr6 + 0x7efefeff) & 0x81010100) == 0);
    uVal4 = *uPtr6;
    if ((char)uVal4 == '\0') goto label_00516a1b;
    if ((char)(uVal4 >> 8) == '\0') {
      uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
      goto label_00516a1b;
    }
  }
label_00516a0b:
  uPtr6 = (uint32_t *)((int32_t)uPtr5 + -1);
label_00516a1b:
  if (((uint32_t)_Source & 3) == 0) {
    uVal3 = _Count >> 2;
  }
  else {
    do {
      bVal1 = (uint8_t)*(uint32_t *)_Source;
      uVal4 = (uint32_t)bVal1;
      _Source = (char *)((int32_t)_Source + 1);
      if (bVal1 == 0) goto label_00516a6a;
      *(uint8_t *)uPtr6 = bVal1;
      uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto label_00516a60;
    } while (((uint32_t)_Source & 3) != 0);
    uVal3 = _Count >> 2;
  }
  do {
    if (uVal3 == 0) {
      for (uVal4 = _Count & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        uVal3 = *(uint32_t *)_Source;
        _Source = (char *)((int32_t)_Source + 1);
        *(uint8_t *)uPtr6 = (uint8_t)uVal3;
        uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
        if ((uint8_t)uVal3 == 0) {
          return _Dest;
        }
      }
label_00516a60:
      *(uint8_t *)uPtr6 = 0;
      return _Dest;
    }
    uVal2 = *(uint32_t *)_Source;
    uVal4 = *(uint32_t *)_Source;
    _Source = (char *)((int32_t)_Source + 4);
    if (((uVal2 ^ 0xffffffff ^ uVal2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVal4 == '\0') {
label_00516a6a:
        *(uint8_t *)uPtr6 = (uint8_t)uVal4;
        return _Dest;
      }
      if ((char)(uVal4 >> 8) == '\0') {
        *(int16_t *)uPtr6 = (int16_t)uVal4;
        return _Dest;
      }
      if ((uVal4 & 0xff0000) == 0) {
        *(int16_t *)uPtr6 = (int16_t)uVal4;
        *(uint8_t *)((int32_t)uPtr6 + 2) = 0;
        return _Dest;
      }
      if ((uVal4 & 0xff000000) == 0) {
        *uPtr6 = uVal4;
        return _Dest;
      }
    }
    *uPtr6 = uVal4;
    uPtr6 = uPtr6 + 1;
    uVal3 = uVal3 - 1;
  } while( true );
}
