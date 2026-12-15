/*
 * Project I.G.I. (2000) - decompiled function 004F0780
 *
 * Name      : Task_New_004F0780
 * Module    : qtask
 * Signature : void Task_New_004F0780(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified+disambiguated (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_New_004F0780(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  int32_t stackIntegerValue_cc;
  int32_t stackIntegerValue_c8;
  int32_t *piStack_c0;
  int32_t aiStack_bc [2];
  uint64_t stackUnsignedValue_b4;
  uint8_t *stackUnsignedPointer_ac;
  uint8_t stackArray_a4 [64];
  uint8_t stackArray_64 [100];

  if (globalData_0054dd16 == '\0') {
    Error_Show(string_Too_few_parameters_in_line_d_of_0054e03c,globalData_00a70c74,globalData_00a70c98);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  globalData_00a70c74 = Script_GetArgLine(parameter3,0);
  stackIntegerValue_c8 = Script_GetArg(parameter3,0);
  Script_GetArgString(parameter3,1,stackArray_64,100);
  stackIntegerValue_cc = 3;
  Script_GetArgString(parameter3,2,stackArray_a4,0x40);
  if (globalData_00a758bc == '\0') {
    unsignedValue2 = QTask_QtaskTypeSNotDefined(stackArray_64,0);
    integerValue3 = Object_Create(parameter2,unsignedValue2);
  }
  else {
    unsignedValue2 = QTask_QtaskTypeSNotDefined(stackArray_64,0);
    integerValue3 = QTask_RegisterEventCallback(parameter2,unsignedValue2);
    globalData_00a758bc = '\0';
  }
  if (globalData_00a758a8 == 0) {
    globalData_00a758a8 = integerValue3;
  }
  AnimSound_LoadParameters(integerValue3,stackArray_a4);
  if (-1 < stackIntegerValue_c8) {
    integerValue4 = Task_FindById(stackIntegerValue_c8);
    if (integerValue4 == 0) {
      Script_LevelqtaskidDAlready(stackIntegerValue_c8,integerValue3);
    }
    else {
      stackIntegerValue_c8 = -1;
    }
  }
  unsignedValue5 = Param_GetTableEvent();
  if ((&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] != 0) {
    unsignedValue5 = Param_GetTableEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
              (integerValue3,&piStack_c0);
    if (piStack_c0 != (int32_t *)0x0) {
      globalData_0054dd16 = 0;
      stackUnsignedValue_b4 = (double)((uint64_t)(((uint64_t)(globalData_00a70c74) << 32) | ((uint64_t)(globalData_00a70c98) & 0xFFFFFFFFULL)));
      aiStack_bc[0] = 3;
      aiStack_bc[1] = parameter3;
      stackIntegerValue_cc = 0;
      if (0 < *piStack_c0) {
        integerValue4 = 0;
        do {
          integerValue1 = piStack_c0[2];
          if ((*(uint8_t *)(integerValue1 + 0xc + integerValue4) & 1) != 0) {
            integerValue1 = *(int32_t *)(integerValue1 + integerValue4);
            unsignedValue2 = ParamOp_Parse(aiStack_bc);
            ParamType_Call(integerValue3 + integerValue1,*(uint32_t *)(piStack_c0[2] + 4 + integerValue4),unsignedValue2);
          }
          stackIntegerValue_cc = stackIntegerValue_cc + 1;
          integerValue4 = integerValue4 + 0x10;
        } while (stackIntegerValue_cc < *piStack_c0);
      }
      stackIntegerValue_cc = aiStack_bc[0];
    }
  }
  globalData_0054dd16 = 1;
  if (-1 < stackIntegerValue_c8) {
    integerValue4 = Level_GetActivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])(integerValue3);
    }
  }
  integerValue4 = Level_GetUnusedNewTaskEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])(integerValue3);
  }
  Script_SetSymbolContext(string_Task_New_00539abc,integerValue3);
  integerValue4 = Script_HasArg(parameter3,stackIntegerValue_cc);
  integerValue3 = stackIntegerValue_cc;
  if (integerValue4 != 0) {
    do {
      stackIntegerValue_cc = integerValue3 + 1;
      Script_GetArg(parameter3,integerValue3);
      integerValue4 = Script_HasArg(parameter3,stackIntegerValue_cc);
      integerValue3 = stackIntegerValue_cc;
    } while (integerValue4 != 0);
  }
  Script_SetSymbolContext(string_Task_New_00539abc,parameter2);
  stackUnsignedValue_b4 = (double)stackIntegerValue_cc;
  aiStack_bc[0] = stackIntegerValue_cc;
  stackUnsignedPointer_ac = &globalData_00567c74;
  pointerValue6 = aiStack_bc;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *pointerValue6;
    pointerValue6 = pointerValue6 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
