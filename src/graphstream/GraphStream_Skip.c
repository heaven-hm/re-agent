/*
 * Project I.G.I. (2000) - decompiled function 004FA3B0
 *
 * Name      : GraphStream_Skip
 * Module    : graphstream
 * Signature : void GraphStream_Skip(GraphStream * s, int arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_Skip(GraphStream * s, int arg2)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(s));
  uint32_t count = (uint32_t)(arg2);
  uint32_t uintValue1;
  int32_t intValue2;
  uint32_t inECX;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t localVar_4;

  uintValue1 = text;
  localVar_4 = inECX;
  uintValue3 = count;
  do {
    if (uintValue3 == 0) {
      return;
    }
    uintValue3 = uintValue3 - 1;
    intValue2 = File_Eof((File *)(uintptr_t)(*(uint32_t *)(uintValue1 + 4)));
    if (intValue2 != 0) {
      return;
    }
    File_Flush(*(uint32_t *)(uintValue1 + 4));
    File_Read((File *)(uintptr_t)(*(uint32_t *)(uintValue1 + 4)), (void *)(uintptr_t)(&count), (int)(1));
    switch(igi_float_bits(count & 0xff)) {
    case 0u:
    case 1065353216u:
      uintValue4 = 1;
      break;
    case 1073741824u:
    case 1077936128u:
      uintValue4 = 2;
      break;
    case 1082130432u:
    case 1084227584u:
    case 1086324736u:
      uintValue4 = 4;
      break;
    case 1088421888u:
      uintValue4 = 8;
      break;
    case 1090519040u:
      uintValue4 = 0x18;
      break;
    case 1091567616u:
      File_Flush(*(uint32_t *)(uintValue1 + 4));
      File_Read((File *)(uintptr_t)(*(uint32_t *)(uintValue1 + 4)), (void *)(uintptr_t)(&text), (int)(1));
      uintValue4 = text & 0xff;
      goto label_004fa47b;
    case 1092616192u:
      File_Flush(*(uint32_t *)(uintValue1 + 4));
      File_Read((File *)(uintptr_t)(*(uint32_t *)(uintValue1 + 4)), (void *)(uintptr_t)(&localVar_4), (int)(4));
      uintValue4 = localVar_4;
label_004fa47b:
      if (uintValue4 != 0) break;
    default:
      goto switchTable_004fa409_default;
    }
    File_Flush(*(uint32_t *)(uintValue1 + 4));
    File_Seek((File *)(uintptr_t)(*(uint32_t *)(uintValue1 + 4)), (int)(uintValue4), (int)(1));
switchTable_004fa409_default:
  } while( true );

}
