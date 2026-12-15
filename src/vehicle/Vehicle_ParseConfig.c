/*
 * Project I.G.I. (2000) - decompiled function 005031F0
 *
 * Name      : Vehicle_ParseConfig
 * Module    : vehicle
 * Signature : uint32_t Vehicle_ParseConfig(float * config, float * next, uint32_t args)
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

uint32_t Vehicle_ParseConfig(float * config, float * next, uint32_t args)
{
  int32_t * ptrVal1;
  float argInt;
  int32_t intValue3;
  long double argReal;

  ptrVal1 = (int32_t *)next;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  *config = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[1] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[2] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[3] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[4] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[5] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[6] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[7] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[8] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[9] = (float)argReal;
  intValue3 = (int32_t)*next;
  *next = (float)(intValue3 + 1);
  argInt = (float)Script_GetArgInt(args,intValue3);
  intValue3 = 0;
  config[10] = argInt;
  if (0 < (int32_t)argInt) {
    next = config + 0xb;
    do {
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 6);
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 5,(float)argReal);
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 4,(float)argReal);
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 3,(float)argReal);
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 2,(float)(argReal * (long double)4096.0));
      argReal = (long double)Script_GetArgReal(args,*ptrVal1 + 1,(float)(argReal * (long double)4096.0));
      argReal = (long double)Script_GetArgReal(args,*ptrVal1,(float)(argReal * (long double)4096.0));
      AeroPart_Init(next,(float)argReal);
      *ptrVal1 = *ptrVal1 + 7;
      intValue3 = intValue3 + 1;
      next = next + 7;
    } while (intValue3 < (int32_t)config[10]);
  }
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[0x43] = (float)(argReal * (long double)4096.0);
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[0x44] = (float)(argReal * (long double)0.5 * (long double)0.017453292);
  intValue3 = *ptrVal1;
  *ptrVal1 = intValue3 + 1;
  argReal = (long double)Script_GetArgReal(args,intValue3);
  config[0x45] = (float)(argReal * (long double)0.5 * (long double)0.017453292);
  return 0;
}
