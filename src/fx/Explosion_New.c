/*
 * Project I.G.I. (2000) - decompiled function 004810A0
 *
 * Name      : Explosion_New
 * Module    : fx
 * Signature : int32_t Explosion_New(uint32_t * position, uint32_t count, uint32_t delay, uint32_t unk50, uint32_t radius, uint32_t unk58, uint32_t burnSize, uint32_t unk68, uint32_t unk6C, int32_t * burn, uint32_t sprite, char * sound, int32_t * noiseType, uint32_t noiseUnk8, uint32_t noiseRadius, float * direction, uint32_t angle, uint32_t speedMin, uint32_t speedMax, uint32_t unk84)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t Explosion_New(uint32_t * position, uint32_t count, uint32_t delay, uint32_t unk50, uint32_t radius, uint32_t unk58, uint32_t burnSize, uint32_t unk68, uint32_t unk6C, int32_t * burn, uint32_t sprite, char * sound, int32_t * noiseType, uint32_t noiseUnk8, uint32_t noiseRadius, float * direction, uint32_t angle, uint32_t speedMin, uint32_t speedMax, uint32_t unk84)
{
  float * floatPtr1;
  char charValue2;
  float floatValue3;
  uint32_t dynamic;
  int32_t intValue5;
  uint32_t event;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  char * charPtr10;
  uint32_t * uintPtr11;
  char * charPtr12;
  long double floatValue13;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  int32_t * localVar_1c;
  uint32_t localVar_18;
  int32_t localVar_14;
  uint32_t localVar_10;
  uint32_t * stackUintPtr_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  dynamic = Level_GetDynamic(globalData_005c1154,0);
  intValue5 = Task_New(dynamic);
  uintPtr9 = position;
  uintPtr11 = (uint32_t *)(intValue5 + 0x20);
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr11 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr11 = uintPtr11 + 1;
  }
  *(uint32_t *)(intValue5 + 0x3c) = delay;
  *(uint32_t *)(intValue5 + 0x38) = count;
  *(uint32_t *)(intValue5 + 0x40) = delay;
  *(uint32_t *)(intValue5 + 0x50) = unk50;
  *(uint32_t *)(intValue5 + 0x58) = unk58;
  floatPtr1 = (float *)(intValue5 + 0x44);
  *(uint32_t *)(intValue5 + 0x54) = radius;
  *floatPtr1 = *direction;
  *(float *)(intValue5 + 0x48) = direction[1];
  *(float *)(intValue5 + 0x4c) = direction[2];
  if (((*floatPtr1 != 0.0) || (*(float *)(intValue5 + 0x48) != 0.0)) || (*(float *)(intValue5 + 0x4c) != 0.0))
  {
    floatValue3 = 1.0 / SQRT(*(float *)(intValue5 + 0x4c) * *(float *)(intValue5 + 0x4c) +
                       *(float *)(intValue5 + 0x48) * *(float *)(intValue5 + 0x48) + *floatPtr1 * *floatPtr1);
    *floatPtr1 = *floatPtr1 * floatValue3;
    *(float *)(intValue5 + 0x48) = *(float *)(intValue5 + 0x48) * floatValue3;
    *(float *)(intValue5 + 0x4c) = *(float *)(intValue5 + 0x4c) * floatValue3;
  }
  *(uint32_t *)(intValue5 + 0x5c) = angle;
  *(uint32_t *)(intValue5 + 0x60) = speedMin;
  *(uint32_t *)(intValue5 + 100) = speedMax;
  *(uint32_t *)(intValue5 + 0x68) = unk68;
  *(uint32_t *)(intValue5 + 0x6c) = unk6C;
  if ((burn != (int32_t *)0x0) && (*burn != 0)) {
    event = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*burn + 0x1c)] != 0) {
      localVar_14 = globalData_005c1164 + 0x18;
      localVar_1c = burn;
      intValue7 = *burn;
      localVar_18 = 0;
      localVar_10 = burnSize;
      event = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)])
                (intValue7,&localVar_1c);
    }
  }
  event = 0xffffffff;
  do {
    charPtr10 = sound;
    if (event == 0) break;
    event = event - 1;
    charPtr10 = sound + 1;
    charValue2 = *sound;
    sound = charPtr10;
  } while (charValue2 != '\0');
  event = ~event;
  charPtr10 = charPtr10 + -event;
  charPtr12 = (char *)(intValue5 + 0x70);
  for (uintValue8 = event >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
    *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
    charPtr10 = charPtr10 + 4;
    charPtr12 = charPtr12 + 4;
  }
  for (event = event & 3; event != 0; event = event - 1) {
    *charPtr12 = *charPtr10;
    charPtr10 = charPtr10 + 1;
    charPtr12 = charPtr12 + 1;
  }
  dynamic = Game_GetRandom();
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(dynamic));
  stackFloat_28 = (float)(floatValue13 * (long double)0.62831855);
  dynamic = Game_GetRandom();
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(dynamic));
  stackFloat_24 = (float)(floatValue13 * (long double)0.62831855);
  dynamic = Game_GetRandom();
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(dynamic));
  stackFloat_20 = (float)(floatValue13 * (long double)0.62831855);
  dynamic = SimpointObjContainer_New
                    (0x2d,sprite,0,0x3f7ae148,0x3f19999a,0x4232674f,
                     *(float *)(intValue5 + 0x54) * 0.00021972656,&stackFloat_28,0);
  *(uint32_t *)(intValue5 + 0x80) = dynamic;
  if (noiseType == (int32_t *)0xffffffff) {
    *(uint32_t *)(intValue5 + 0x84) = unk84;
    return intValue5;
  }
  localVar_1c = noiseType;
  localVar_14 = noiseUnk8;
  localVar_18 = 1;
  stackUintPtr_c = position;
  localVar_10 = noiseRadius;
  stackUint_4 = 0;
  stackInt_8 = intValue5;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_1c));
  *(uint32_t *)(intValue5 + 0x84) = unk84;
  return intValue5;
}
