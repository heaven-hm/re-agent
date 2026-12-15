/*
 * Project I.G.I. (2000) - decompiled function 005031F0
 *
 * Name      : Vehicle_ParseConfig
 * Module    : vehicle
 * Signature : void Vehicle_ParseConfig(float *parameter1,float *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_ParseConfig(float *parameter1,float *parameter2,uint32_t parameter3)
{
  int32_t *pointerValue1;
  float floatValue2;
  int32_t integerValue3;
  long double floatValue4;

  pointerValue1 = (int32_t *)parameter2;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  *parameter1 = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[1] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[2] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[3] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[4] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[5] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[6] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[7] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[8] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[9] = (float)floatValue4;
  integerValue3 = (int32_t)*parameter2;
  *parameter2 = (float)(integerValue3 + 1);
  floatValue2 = (float)Script_GetArgInt(parameter3,integerValue3);
  integerValue3 = 0;
  parameter1[10] = floatValue2;
  if (0 < (int32_t)floatValue2) {
    parameter2 = parameter1 + 0xb;
    do {
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 6);
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 5,(float)floatValue4);
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 4,(float)floatValue4);
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 3,(float)floatValue4);
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 2,(float)(floatValue4 * (long double)4096.0));
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1 + 1,(float)(floatValue4 * (long double)4096.0));
      floatValue4 = (long double)Script_GetArgReal(parameter3,*pointerValue1,(float)(floatValue4 * (long double)4096.0));
      AeroPart_Init(parameter2,(float)floatValue4);
      *pointerValue1 = *pointerValue1 + 7;
      integerValue3 = integerValue3 + 1;
      parameter2 = parameter2 + 7;
    } while (integerValue3 < (int32_t)parameter1[10]);
  }
  integerValue3 = *pointerValue1;
  *pointerValue1 = integerValue3 + 1;
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[0x43] = (float)(floatValue4 * (long double)4096.0);
  integerValue3 = *pointerValue1;
  *pointerValue1 = integerValue3 + 1;
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[0x44] = (float)(floatValue4 * (long double)0.5 * (long double)0.017453292);
  integerValue3 = *pointerValue1;
  *pointerValue1 = integerValue3 + 1;
  floatValue4 = (long double)Script_GetArgReal(parameter3,integerValue3);
  parameter1[0x45] = (float)(floatValue4 * (long double)0.5 * (long double)0.017453292);
  return;
}
