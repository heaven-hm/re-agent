/*
 * Project I.G.I. (2000) - decompiled function 0042DB00
 *
 * Name      : Car_ParseDef
 * Module    : vehicle
 * Signature : void Car_ParseDef(void * dataPtr, DefParseArg * defParseArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_ParseDef(void * dataPtr, DefParseArg * defParseArg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(defParseArg));
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint8_t argInt;
  uint32_t parseEvent;
  uint32_t type;
  int32_t argInt2;
  uint32_t argInt3;
  uint8_t * uintPtr9;
  int32_t intValue10;
  long double argReal;

  ptrVal3 = valueA;
  intValue1 = *valueA;
  intValue2 = valueA[1];
  parseEvent = PhysicsObjType_GetParseEvent();
  type = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(parseEvent & 0xff) * 0x180 + (type & 0xffff)])(task,valueA);
  argInt2 = valueA[2];
  valueA[2] = argInt2 + 1;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
  *(int32_t *)(intValue1 + 0x118) = argInt2;
  valueA = (int32_t *)0x0;
  if (0 < argInt2) {
    uintPtr9 = (uint8_t *)(intValue1 + 0x11d);
    do {
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      uintPtr9[-1] = argInt;
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      *uintPtr9 = argInt;
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      *(float *)(uintPtr9 + 3) = (float)argReal;
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      *(uint32_t *)(uintPtr9 + 7) = argInt3;
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      *(float *)(uintPtr9 + 0xb) = (float)(argReal * (long double)4096.0);
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      *(float *)(uintPtr9 + 0xf) = (float)argReal;
      valueA = (int32_t *)((int32_t)valueA + 1);
      uintPtr9 = uintPtr9 + 0x14;
    } while ((int32_t)valueA < *(int32_t *)(intValue1 + 0x118));
  }
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
  *(float *)(intValue1 + 0x25c) = (float)(argReal * (long double)4096.0);
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
  *(uint8_t *)(intValue1 + 0x260) = argInt;
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
  *(uint8_t *)(intValue1 + 0x261) = argInt;
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  Script_GetArgString(intValue2,argInt2,intValue1 + 0x262,0x20);
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
  intValue10 = 0;
  *(int32_t *)(intValue1 + 0x2ac) = argInt2;
  if (0 < argInt2) {
    valueA = (int32_t *)(intValue1 + 0x284);
    do {
      argInt2 = ptrVal3[2];
      ptrVal3[2] = argInt2 + 1;
      argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(argInt2));
      intValue10 = intValue10 + 1;
      *valueA = argInt3;
      valueA = valueA + 1;
    } while (intValue10 < *(int32_t *)(intValue1 + 0x2ac));
  }
  argInt2 = ptrVal3[2];
  ptrVal3[2] = argInt2 + 1;
  Script_GetArgString(intValue2,argInt2,intValue1 + 0x2b0,0x10);
  return;

}
