/*
 * Project I.G.I. (2000) - decompiled function 004AA730
 *
 * Name      : Crt_StringLength
 * Module    : core
 * Signature : size_t Crt_StringLength(char * _Str)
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

size_t Crt_StringLength(char * _Str)
{
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr2 = (uint32_t *)_Str;
  do {
    if (((uint32_t)uintPtr2 & 3) == 0) goto label_004aa750;
    uintValue1 = *uintPtr2;
    uintPtr2 = (uint32_t *)((int32_t)uintPtr2 + 1);
  } while ((char)uintValue1 != '\0');
label_004aa783:
  return (size_t)((int32_t)uintPtr2 + (-1 - (int32_t)_Str));
label_004aa750:
  do {
    do {
      uintPtr3 = uintPtr2;
      uintPtr2 = uintPtr3 + 1;
    } while (((*uintPtr3 ^ 0xffffffff ^ *uintPtr3 + 0x7efefeff) & 0x81010100) == 0);
    uintValue1 = *uintPtr3;
    if ((char)uintValue1 == '\0') {
      return (int32_t)uintPtr3 - (int32_t)_Str;
    }
    if ((char)(uintValue1 >> 8) == '\0') {
      return (size_t)((int32_t)uintPtr3 + (1 - (int32_t)_Str));
    }
    if ((uintValue1 & 0xff0000) == 0) {
      return (size_t)((int32_t)uintPtr3 + (2 - (int32_t)_Str));
    }
  } while ((uintValue1 & 0xff000000) != 0);
  goto label_004aa783;
}
