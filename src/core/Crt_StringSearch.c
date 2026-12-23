/*
 * Project I.G.I. (2000) - decompiled function 004A5BB0
 *
 * Name      : Crt_StringSearch
 * Module    : core
 * Signature : uint32_t * Crt_StringSearch(uint32_t * param1, char * param2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * Crt_StringSearch(uint32_t * param1, char * param2)
{
  char * charPtr1;
  char * charPtr2;
  char charValue3;
  uint32_t * uintPtr4;
  uint32_t uintValue5;
  char charValue6;
  uint32_t uintValue7;
  char * charPtr8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;

  charValue3 = *param2;
  if (charValue3 == '\0') {
    return param1;
  }
  if (param2[1] == '\0') {
    while (((uint32_t)param1 & 3) != 0) {
      uintValue5 = *param1;
      if ((char)uintValue5 == charValue3) {
        return param1;
      }
      param1 = (uint32_t *)((int32_t)param1 + 1);
      if ((char)uintValue5 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uintValue5 = *param1;
        uintValue9 = uintValue5 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(charValue3) << 8) | ((uint64_t)(charValue3) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(charValue3) << 8) | ((uint64_t)(charValue3) & 0xFFULL)))) & 0xFFFFULL)));
        uintValue7 = uintValue5 ^ 0xffffffff ^ uintValue5 + 0x7efefeff;
        uintPtr10 = param1 + 1;
        if (((uintValue9 ^ 0xffffffff ^ uintValue9 + 0x7efefeff) & 0x81010100) != 0) break;
        param1 = uintPtr10;
        if ((uintValue7 & 0x81010100) != 0) {
          if ((uintValue7 & 0x1010100) != 0) {
            return (uint32_t *)0x0;
          }
          if ((uintValue5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint32_t *)0x0;
          }
        }
      }
      uintValue5 = *param1;
      if ((char)uintValue5 == charValue3) {
        return param1;
      }
      if ((char)uintValue5 == '\0') {
        return (uint32_t *)0x0;
      }
      charValue6 = (char)(uintValue5 >> 8);
      if (charValue6 == charValue3) {
        return (uint32_t *)((int32_t)param1 + 1);
      }
      if (charValue6 == '\0') {
        return (uint32_t *)0x0;
      }
      charValue6 = (char)(uintValue5 >> 0x10);
      if (charValue6 == charValue3) {
        return (uint32_t *)((int32_t)param1 + 2);
      }
      if (charValue6 == '\0') break;
      charValue6 = (char)(uintValue5 >> 0x18);
      if (charValue6 == charValue3) {
        return (uint32_t *)((int32_t)param1 + 3);
      }
      param1 = uintPtr10;
      if (charValue6 == '\0') {
        return (uint32_t *)0x0;
      }
    }
    return (uint32_t *)0x0;
  }
  do {
    charValue6 = (char)*param1;
    do {
      while (uintPtr10 = param1, param1 = (uint32_t *)((int32_t)uintPtr10 + 1), charValue6 != charValue3) {
        if (charValue6 == '\0') {
          return (uint32_t *)0x0;
        }
        charValue6 = *(char *)param1;
      }
      charValue6 = *(char *)param1;
      charPtr8 = param2;
      uintPtr4 = uintPtr10;
    } while (charValue6 != param2[1]);
    do {
      if (charPtr8[2] == '\0') {
        return uintPtr10;
      }
      if (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr4 + 2)) != charPtr8[2]) break;
      charPtr1 = charPtr8 + 3;
      if (*charPtr1 == '\0') {
        return uintPtr10;
      }
      charPtr2 = (char *)((int32_t)uintPtr4 + 3);
      charPtr8 = charPtr8 + 2;
      uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 2);
    } while (*charPtr1 == *charPtr2);
  } while( true );
}
