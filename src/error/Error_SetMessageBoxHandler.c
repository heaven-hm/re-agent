/*
 * Project I.G.I. (2000) - decompiled function 004AF890
 *
 * Name      : Error_SetMessageBoxHandler
 * Module    : error
 * Signature : uint32_t Error_SetMessageBoxHandler(uint32_t message_box_handler)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "error.h"

uint32_t Error_SetMessageBoxHandler(uint32_t message_box_handler)
{
  rt_native_method_enter(0x004AF890u, "Error_SetMessageBoxHandler", 1u, (uint64_t)(uint32_t)(message_box_handler));
  _globalData_0093625c = message_box_handler;
  return message_box_handler;
}
