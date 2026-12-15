/*
 * Project I.G.I. (2000) - decompiled function 004B5F00
 *
 * Name      : Resource_Load
 * Module    : core
 * Signature : uint32_t Resource_Load(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_Load(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t localValue_4;

  integerValue1 = parameter1;
  integerValue2 = Is_ResourceLoaded(parameter1,&parameter1);
  if (integerValue2 != 0) {
    if (parameter2 != (uint32_t *)0x0) {
      *parameter2 = *(uint32_t *)(parameter1 + 0x28);
    }
    *(uint32_t *)(parameter1 + 0x2c) = 1;
    return *(uint32_t *)(parameter1 + 0x34);
  }
  integerValue2 = Resource_PackUnpack(integerValue1,&localValue_4);
  if (integerValue2 == 0) {
    Error_Show(string_Failed_to_load_resource_s_005470d0,integerValue1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = localValue_4;
  }
  unsignedValue3 = File_GetExpandedPath(integerValue2,localValue_4);
  unsignedValue3 = Sys_Resource(unsignedValue3);
  return unsignedValue3;
}
