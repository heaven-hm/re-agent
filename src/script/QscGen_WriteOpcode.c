/*
 * Project I.G.I. (2000) - decompiled function 004BBF40
 *
 * Name      : QscGen_WriteOpcode
 * Module    : script
 * Signature : void QscGen_WriteOpcode(int intValue, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

#define US_QSC_OPCODE_TABLE 0x00A43EE0u /* 5 uint32 fields per opcode record */
#define US_QSC_OPCODE_STRIDE 0x14
#define US_QSC_OPCODE_SIZE   0x13

void QscGen_WriteOpcode(int intValue, void * dataPtr)
{
  rt_native_method_enter(0x004BBF40u, "QscGen_WriteOpcode", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t opcode = (int32_t)(intValue);
  uint32_t filePtr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  File_Write(((void *)igi_ptr((uintptr_t)(filePtr))),
             ((void *)igi_ptr((uintptr_t)(US_QSC_OPCODE_TABLE + opcode * US_QSC_OPCODE_STRIDE))),
             US_QSC_OPCODE_SIZE);
  return;

}
