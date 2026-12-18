/*
 * Project I.G.I. (2000) - decompiled function 005031F0
 *
 * Name      : Vehicle_ParseConfig
 * Module    : vehicle
 * Signature : void Vehicle_ParseConfig(VehicleConfig * cfg, int * intPtr, void * dataPtr)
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

void Vehicle_ParseConfig(VehicleConfig * cfg, int * intPtr, void * dataPtr)
{
  float * config = (float *)igi_ptr((uintptr_t)(cfg));
  float * next = (float *)igi_ptr((uintptr_t)(intPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  float argInt;
  int32_t intValue3;
  long double argReal;

  ptrVal1 = (int32_t *)next;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  *config = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[1] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[2] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[3] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[4] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[5] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[6] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[7] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[8] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[9] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argInt = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  intValue3 = 0;
  config[10] = argInt;
  if (0 < (int32_t)argInt) {
    next = config + 0xb;
    do {
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(*ptrVal1 + 6));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1 + 5)));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1 + 4)));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1 + 3)));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1 + 2)));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1 + 1)));
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)((ScriptArgs *)(args)), (int)((int)(*ptrVal1)));
      AeroPart_Init((AeroPart *)(uintptr_t)((AeroPart *)(next)), (float)((float)((float)argReal)), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0));
      *ptrVal1 = *ptrVal1 + 7;
      intValue3 = intValue3 + 1;
      next = next + 7;
    } while (intValue3 < (int32_t)config[10]);
  }
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[0x43] = (float)(argReal * (long double)4096.0);
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[0x44] = (float)(argReal * (long double)0.5 * (long double)0.017453292);
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue3));
  config[0x45] = (float)(argReal * (long double)0.5 * (long double)0.017453292);
  return;

}
