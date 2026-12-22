/*
 * Project I.G.I. (2000) - decompiled function 005169B0
 *
 * Name      : crt_strncat
 * Module    : core
 * Signature : char * crt_strncat(char * destination, char * source, size_t num)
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

char * crt_strncat(char * destination, char * source, size_t num)
{
  uint8_t byteValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;

  uintPtr5 = ((uint32_t *)igi_ptr((uintptr_t)(destination)));
  if (num == 0) {
    return destination;
  }
  do {
    if (((uint32_t)uintPtr5 & 3) == 0) goto label_005169da;
    uintValue4 = *uintPtr5;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
  } while ((uint8_t)uintValue4 != 0);
  goto label_00516a0b;
  while( true ) {
    if ((uintValue4 & 0xff0000) == 0) {
      uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 2);
      goto label_00516a1b;
    }
    if ((uintValue4 & 0xff000000) == 0) break;
label_005169da:
    do {
      uintPtr6 = uintPtr5;
      uintPtr5 = uintPtr6 + 1;
    } while (((*uintPtr6 ^ 0xffffffff ^ *uintPtr6 + 0x7efefeff) & 0x81010100) == 0);
    uintValue4 = *uintPtr6;
    if ((char)uintValue4 == '\0') goto label_00516a1b;
    if ((char)(uintValue4 >> 8) == '\0') {
      uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
      goto label_00516a1b;
    }
  }
label_00516a0b:
  uintPtr6 = (uint32_t *)((int32_t)uintPtr5 + -1);
label_00516a1b:
  if (((uint32_t)source & 3) == 0) {
    uintValue3 = num >> 2;
  }
  else {
    do {
      byteValue1 = (uint8_t)*((uint32_t *)igi_ptr((uintptr_t)(source)));
      uintValue4 = (uint32_t)byteValue1;
      source = (char *)((int32_t)source + 1);
      if (byteValue1 == 0) goto label_00516a6a;
      *((uint8_t *)igi_ptr((uintptr_t)(uintPtr6))) = byteValue1;
      uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
      num = num - 1;
      if (num == 0) goto label_00516a60;
    } while (((uint32_t)source & 3) != 0);
    uintValue3 = num >> 2;
  }
  do {
    if (uintValue3 == 0) {
      for (uintValue4 = num & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)(source)));
        source = (char *)((int32_t)source + 1);
        *((uint8_t *)igi_ptr((uintptr_t)(uintPtr6))) = (uint8_t)uintValue3;
        uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
        if ((uint8_t)uintValue3 == 0) {
          return destination;
        }
      }
label_00516a60:
      *((uint8_t *)igi_ptr((uintptr_t)(uintPtr6))) = 0;
      return destination;
    }
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)(source)));
    uintValue4 = *((uint32_t *)igi_ptr((uintptr_t)(source)));
    source = (char *)((int32_t)source + 4);
    if (((uintValue2 ^ 0xffffffff ^ uintValue2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uintValue4 == '\0') {
label_00516a6a:
        *((uint8_t *)igi_ptr((uintptr_t)(uintPtr6))) = (uint8_t)uintValue4;
        return destination;
      }
      if ((char)(uintValue4 >> 8) == '\0') {
        *((int16_t *)igi_ptr((uintptr_t)(uintPtr6))) = (int16_t)uintValue4;
        return destination;
      }
      if ((uintValue4 & 0xff0000) == 0) {
        *((int16_t *)igi_ptr((uintptr_t)(uintPtr6))) = (int16_t)uintValue4;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 2)) = 0;
        return destination;
      }
      if ((uintValue4 & 0xff000000) == 0) {
        *uintPtr6 = uintValue4;
        return destination;
      }
    }
    *uintPtr6 = uintValue4;
    uintPtr6 = uintPtr6 + 1;
    uintValue3 = uintValue3 - 1;
  } while( true );
}
