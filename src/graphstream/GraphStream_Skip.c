/*
 * Project I.G.I. (2000) - decompiled function 004FA3B0
 *
 * Name      : GraphStream_Skip
 * Module    : graphstream
 * Signature : void GraphStream_Skip(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_Skip(uint32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t inputRegister;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t localValue_4;

  unsignedValue1 = parameter1;
  localValue_4 = inputRegister;
  unsignedValue3 = parameter2;
  do {
    if (unsignedValue3 == 0) {
      return;
    }
    unsignedValue3 = unsignedValue3 - 1;
    integerValue2 = File_Eof(*(uint32_t *)(unsignedValue1 + 4));
    if (integerValue2 != 0) {
      return;
    }
    File_Flush(*(uint32_t *)(unsignedValue1 + 4));
    Resource_Unpack(*(uint32_t *)(unsignedValue1 + 4),&parameter2,1);
    switch(parameter2 & 0xff) {
    case 0:
    case 1:
      unsignedValue4 = 1;
      break;
    case 2:
    case 3:
      unsignedValue4 = 2;
      break;
    case 4:
    case 5:
    case 6:
      unsignedValue4 = 4;
      break;
    case 7:
      unsignedValue4 = 8;
      break;
    case 8:
      unsignedValue4 = 0x18;
      break;
    case 9:
      File_Flush(*(uint32_t *)(unsignedValue1 + 4));
      Resource_Unpack(*(uint32_t *)(unsignedValue1 + 4),&parameter1,1);
      unsignedValue4 = parameter1 & 0xff;
      goto label_004fa47b;
    case 10:
      File_Flush(*(uint32_t *)(unsignedValue1 + 4));
      Resource_Unpack(*(uint32_t *)(unsignedValue1 + 4),&localValue_4,4);
      unsignedValue4 = localValue_4;
label_004fa47b:
      if (unsignedValue4 != 0) break;
    default:
      goto switchTable_004fa409_default;
    }
    File_Flush(*(uint32_t *)(unsignedValue1 + 4));
    File_Seek(*(uint32_t *)(unsignedValue1 + 4),unsignedValue4,1);
switchTable_004fa409_default:
  } while( true );
}
