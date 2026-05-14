/*
 * hoverHardware2020a_dt.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "hoverHardware2020a".
 *
 * Model version              : 17.3
 * Simulink Coder version : 9.4 (R2020b) 29-Jul-2020
 * C source code generated on : Thu May  7 11:22:22 2026
 *
 * Target selection: quarc_win64.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: 32-bit Generic
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "ext_types.h"

/* data type size table */
static uint_T rtDataTypeSizes[] = {
  sizeof(real_T),
  sizeof(real32_T),
  sizeof(int8_T),
  sizeof(uint8_T),
  sizeof(int16_T),
  sizeof(uint16_T),
  sizeof(int32_T),
  sizeof(uint32_T),
  sizeof(boolean_T),
  sizeof(fcn_call_T),
  sizeof(int_T),
  sizeof(pointer_T),
  sizeof(action_T),
  2*sizeof(uint32_T),
  sizeof(struct_qYRJtcce7MM7XuQ3AAWdMD),
  sizeof(struct_SmvKLCDySlKdToNTroAGyF),
  sizeof(t_card),
  sizeof(t_task)
};

/* data type name table */
static const char_T * rtDataTypeNames[] = {
  "real_T",
  "real32_T",
  "int8_T",
  "uint8_T",
  "int16_T",
  "uint16_T",
  "int32_T",
  "uint32_T",
  "boolean_T",
  "fcn_call_T",
  "int_T",
  "pointer_T",
  "action_T",
  "timer_uint32_pair_T",
  "struct_qYRJtcce7MM7XuQ3AAWdMD",
  "struct_SmvKLCDySlKdToNTroAGyF",
  "t_card",
  "t_task"
};

/* data type transitions for block I/O structure */
static DataTypeTransition rtBTransitions[] = {
  { (char_T *)(&hoverHardware2020a_B.pitch), 0, 0, 87 },

  { (char_T *)(&hoverHardware2020a_B.iAout[0]), 8, 0, 460 }
  ,

  { (char_T *)(&hoverHardware2020a_DW.last_mv_DSTATE[0]), 0, 0, 24 },

  { (char_T *)(&hoverHardware2020a_DW.HILInitialize_Card), 16, 0, 1 },

  { (char_T *)(&hoverHardware2020a_DW.HILReadEncoderTimebase_Task), 17, 0, 1 },

  { (char_T *)(&hoverHardware2020a_DW.HILWriteAnalog_PWORK), 11, 0, 16 },

  { (char_T *)(&hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer[0]), 6, 0, 3
  },

  { (char_T *)(&hoverHardware2020a_DW.HILInitialize_DOBits[0]), 8, 0, 464 }
};

/* data type transition table for block I/O structure */
static DataTypeTransitionTable rtBTransTable = {
  8U,
  rtBTransitions
};

/* data type transitions for Parameters structure */
static DataTypeTransition rtPTransitions[] = {
  { (char_T *)(&hoverHardware2020a_P.CMD_RATE_LIMIT), 0, 0, 7 },

  { (char_T *)(&hoverHardware2020a_P.HILWriteAnalog_channels[0]), 7, 0, 4 },

  { (char_T *)(&hoverHardware2020a_P.ConverttoStatewith6Elements_Gai[0]), 0, 0,
    128 },

  { (char_T *)(&hoverHardware2020a_P.HILReadEncoderTimebase_Clock), 6, 0, 1 },

  { (char_T *)(&hoverHardware2020a_P.HILReadEncoderTimebase_Channels[0]), 7, 0,
    4 },

  { (char_T *)(&hoverHardware2020a_P.HILInitialize_Active), 8, 0, 470 },

  { (char_T *)(&hoverHardware2020a_P.HILReadEncoderTimebase_Overflow), 3, 0, 2 }
};

/* data type transition table for Parameters structure */
static DataTypeTransitionTable rtPTransTable = {
  7U,
  rtPTransitions
};

/* [EOF] hoverHardware2020a_dt.h */
