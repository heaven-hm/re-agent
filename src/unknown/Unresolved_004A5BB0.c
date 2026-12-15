/*
 * Project I.G.I. (2000) - decompiled function 004A5BB0
 *
 * Name      : Unresolved_004A5BB0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A5BB0(uint32_t *arg1, char *arg2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004A5BB0(uint32_t *arg1, char *arg2)
{
  char * cPtr1;
  char * cPtr2;
  char cVal3;
  uint32_t * uPtr4;
  uint32_t uVal5;
  char cVal6;
  uint32_t uVal7;
  char * cPtr8;
  uint32_t uVal9;
  uint32_t * uPtr10;

  cVal3 = *arg2;
  if (cVal3 == '\0') {
    return arg1;
  }
  if (arg2[1] == '\0') {
    while (((uint32_t)arg1 & 3) != 0) {
      uVal5 = *arg1;
      if ((char)uVal5 == cVal3) {
        return arg1;
      }
      arg1 = (uint32_t *)((int32_t)arg1 + 1);
      if ((char)uVal5 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVal5 = *arg1;
        uVal9 = uVal5 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(cVal3) << 8) | ((uint64_t)(cVal3) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(cVal3) << 8) | ((uint64_t)(cVal3) & 0xFFULL)))) & 0xFFFFULL)));
        uVal7 = uVal5 ^ 0xffffffff ^ uVal5 + 0x7efefeff;
        uPtr10 = arg1 + 1;
        if (((uVal9 ^ 0xffffffff ^ uVal9 + 0x7efefeff) & 0x81010100) != 0) break;
        arg1 = uPtr10;
        if ((uVal7 & 0x81010100) != 0) {
          if ((uVal7 & 0x1010100) != 0) {
            return (uint32_t *)0x0;
          }
          if ((uVal5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint32_t *)0x0;
          }
        }
      }
      uVal5 = *arg1;
      if ((char)uVal5 == cVal3) {
        return arg1;
      }
      if ((char)uVal5 == '\0') {
        return (uint32_t *)0x0;
      }
      cVal6 = (char)(uVal5 >> 8);
      if (cVal6 == cVal3) {
        return (uint32_t *)((int32_t)arg1 + 1);
      }
      if (cVal6 == '\0') {
        return (uint32_t *)0x0;
      }
      cVal6 = (char)(uVal5 >> 0x10);
      if (cVal6 == cVal3) {
        return (uint32_t *)((int32_t)arg1 + 2);
      }
      if (cVal6 == '\0') break;
      cVal6 = (char)(uVal5 >> 0x18);
      if (cVal6 == cVal3) {
        return (uint32_t *)((int32_t)arg1 + 3);
      }
      arg1 = uPtr10;
      if (cVal6 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    return (uint32_t *)0x0;
  }
  do {
    cVal6 = (char)*arg1;
    do {
      while (uPtr10 = arg1, arg1 = (uint32_t *)((int32_t)uPtr10 + 1), cVal6 != cVal3) {
        if (cVal6 == '\0') {
          return (uint32_t *)0x0;
        }
        cVal6 = *(char *)arg1;
      }
      cVal6 = *(char *)arg1;
      cPtr8 = arg2;
      uPtr4 = uPtr10;
    } while (cVal6 != arg2[1]);
    do {
      if (cPtr8[2] == '\0') {
        return uPtr10;
      }
      if (*(char *)((int32_t)uPtr4 + 2) != cPtr8[2]) break;
      cPtr1 = cPtr8 + 3;
      if (*cPtr1 == '\0') {
        return uPtr10;
      }
      cPtr2 = (char *)((int32_t)uPtr4 + 3);
      cPtr8 = cPtr8 + 2;
      uPtr4 = (uint32_t *)((int32_t)uPtr4 + 2);
    } while (*cPtr1 == *cPtr2);
  } while( true );
}
