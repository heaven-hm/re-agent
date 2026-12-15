/*
 * Project I.G.I. (2000) - decompiled function 004A5BB0
 *
 * Name      : Unresolved_004A5BB0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A5BB0(uint32_t *parameter1,char *parameter2)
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

uint32_t * Unresolved_004A5BB0(uint32_t *parameter1,char *parameter2)
{
  char *codePointer1;
  char *codePointer2;
  char characterValue3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  char characterValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;

  characterValue3 = *parameter2;
  if (characterValue3 == '\0') {
    return parameter1;
  }
  if (parameter2[1] == '\0') {
    while (((uint32_t)parameter1 & 3) != 0) {
      unsignedValue5 = *parameter1;
      if ((char)unsignedValue5 == characterValue3) {
        return parameter1;
      }
      parameter1 = (uint32_t *)((int32_t)parameter1 + 1);
      if ((char)unsignedValue5 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        unsignedValue5 = *parameter1;
        unsignedValue9 = unsignedValue5 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(characterValue3) << 8) | ((uint64_t)(characterValue3) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(characterValue3) << 8) | ((uint64_t)(characterValue3) & 0xFFULL)))) & 0xFFFFULL)));
        unsignedValue7 = unsignedValue5 ^ 0xffffffff ^ unsignedValue5 + 0x7efefeff;
        unsignedPointer10 = parameter1 + 1;
        if (((unsignedValue9 ^ 0xffffffff ^ unsignedValue9 + 0x7efefeff) & 0x81010100) != 0) break;
        parameter1 = unsignedPointer10;
        if ((unsignedValue7 & 0x81010100) != 0) {
          if ((unsignedValue7 & 0x1010100) != 0) {
            return (uint32_t *)0x0;
          }
          if ((unsignedValue5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint32_t *)0x0;
          }
        }
      }
      unsignedValue5 = *parameter1;
      if ((char)unsignedValue5 == characterValue3) {
        return parameter1;
      }
      if ((char)unsignedValue5 == '\0') {
        return (uint32_t *)0x0;
      }
      characterValue6 = (char)(unsignedValue5 >> 8);
      if (characterValue6 == characterValue3) {
        return (uint32_t *)((int32_t)parameter1 + 1);
      }
      if (characterValue6 == '\0') {
        return (uint32_t *)0x0;
      }
      characterValue6 = (char)(unsignedValue5 >> 0x10);
      if (characterValue6 == characterValue3) {
        return (uint32_t *)((int32_t)parameter1 + 2);
      }
      if (characterValue6 == '\0') break;
      characterValue6 = (char)(unsignedValue5 >> 0x18);
      if (characterValue6 == characterValue3) {
        return (uint32_t *)((int32_t)parameter1 + 3);
      }
      parameter1 = unsignedPointer10;
      if (characterValue6 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    return (uint32_t *)0x0;
  }
  do {
    characterValue6 = (char)*parameter1;
    do {
      while (unsignedPointer10 = parameter1, parameter1 = (uint32_t *)((int32_t)unsignedPointer10 + 1), characterValue6 != characterValue3) {
        if (characterValue6 == '\0') {
          return (uint32_t *)0x0;
        }
        characterValue6 = *(char *)parameter1;
      }
      characterValue6 = *(char *)parameter1;
      codePointer8 = parameter2;
      unsignedPointer4 = unsignedPointer10;
    } while (characterValue6 != parameter2[1]);
    do {
      if (codePointer8[2] == '\0') {
        return unsignedPointer10;
      }
      if (*(char *)((int32_t)unsignedPointer4 + 2) != codePointer8[2]) break;
      codePointer1 = codePointer8 + 3;
      if (*codePointer1 == '\0') {
        return unsignedPointer10;
      }
      codePointer2 = (char *)((int32_t)unsignedPointer4 + 3);
      codePointer8 = codePointer8 + 2;
      unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 2);
    } while (*codePointer1 == *codePointer2);
  } while( true );
}
