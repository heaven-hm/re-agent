/*
 * Project I.G.I. (2000) - decompiled function 004A2430
 *
 * Name      : WideScreenFilter_New
 * Module    : misc
 * Signature : WideScreenFilter * WideScreenFilter_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

WideScreenFilter * WideScreenFilter_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t result = (uint32_t)(floatValue);
  uint32_t group = (uint32_t)(floatValue2);
  uint32_t valueB = (uint32_t)(floatValue3);
  uint32_t unk2C = (uint32_t)(floatValue4);
  uint32_t weight = (uint32_t)(floatValue5);
  uint32_t handle = (uint32_t)(floatValue6);
  uint32_t coordX = (uint32_t)(floatValue7);
  uint32_t coordY = (uint32_t)(floatValue8);
  uint32_t barHeight = (uint32_t)(floatValue9);
  int32_t intValue1;

  intValue1 = Task_New(parent,globalData_00543d4e,0);
  *(uint32_t *)(intValue1 + 0x20) = result;
  *(uint32_t *)(intValue1 + 0x24) = group;
  *(uint32_t *)(intValue1 + 0x28) = valueB;
  *(uint32_t *)(intValue1 + 0x2c) = unk2C;
  *(uint32_t *)(intValue1 + 0x30) = weight;
  *(uint32_t *)(intValue1 + 0x34) = handle;
  *(uint32_t *)(intValue1 + 0x38) = coordX;
  *(uint32_t *)(intValue1 + 0x3c) = coordY;
  *(uint32_t *)(intValue1 + 0x40) = barHeight;
  return (WideScreenFilter *)igi_guest_ptr((uint32_t)(0));

}
