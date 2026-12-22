/*
 * Project I.G.I. (2000) - decompiled function 00476040
 *
 * Name      : Mine_New
 * Module    : object
 * Signature : int32_t Mine_New(uint32_t parent, uint32_t * position, uint32_t * matrix, char * sound, uint32_t armDelay, uint32_t delay, uint32_t radius, uint32_t power, uint32_t remote)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

int32_t Mine_New(uint32_t parent, uint32_t * position, uint32_t * matrix, char * sound, uint32_t armDelay, uint32_t delay, uint32_t radius, uint32_t power, uint32_t remote)
{
  char charValue1;
  uint16_t extraOutVar;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;

  Mem_PushMode(1);
  intValue2 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),0);
  uintPtr7 = (uint32_t *)(intValue2 + 0xf0);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *position;
    position = position + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr7 = (uint32_t *)(intValue2 + 0x108);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *matrix;
    matrix = matrix + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintValue4 = 0xffffffff;
  do {
    charPtr6 = sound;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr6 = sound + 1;
    charValue1 = *sound;
    sound = charPtr6;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr6 = charPtr6 + -uintValue4;
  charPtr8 = (char *)(intValue2 + 0x170);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  *(uint32_t *)(intValue2 + 0x240) = delay;
  *(uint32_t *)(intValue2 + 0x238) = armDelay;
  *(uint32_t *)(intValue2 + 0x244) = radius;
  *(uint8_t *)(intValue2 + 0x249) = remote;
  ExplodeObject_Setup(intValue2,0x3f800000,power,0,0x3f800000,0,5,1,string_explo_proxy_0054063c);
  Mine_ParamChangedHandler((Mine *)(uintptr_t)(intValue2), (void *)(uintptr_t)(0));
  Mem_PopMode();
  return intValue2;
}
