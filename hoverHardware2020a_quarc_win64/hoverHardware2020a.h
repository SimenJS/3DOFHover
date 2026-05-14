/*
 * hoverHardware2020a.h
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

#ifndef RTW_HEADER_hoverHardware2020a_h_
#define RTW_HEADER_hoverHardware2020a_h_
#include <math.h>
#include <string.h>
#include <float.h>
#ifndef hoverHardware2020a_COMMON_INCLUDES_
#define hoverHardware2020a_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_extmode.h"
#include "sysran_types.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "dt_info.h"
#include "ext_work.h"
#include "hil.h"
#include "quanser_messages.h"
#include "quanser_extern.h"
#endif                                 /* hoverHardware2020a_COMMON_INCLUDES_ */

#include "hoverHardware2020a_types.h"

/* Shared type includes */
#include "multiword_types.h"
#include "rtGetInf.h"
#include "rt_nonfinite.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetContStateDisabled
#define rtmGetContStateDisabled(rtm)   ((rtm)->contStateDisabled)
#endif

#ifndef rtmSetContStateDisabled
#define rtmSetContStateDisabled(rtm, val) ((rtm)->contStateDisabled = (val))
#endif

#ifndef rtmGetContStates
#define rtmGetContStates(rtm)          ((rtm)->contStates)
#endif

#ifndef rtmSetContStates
#define rtmSetContStates(rtm, val)     ((rtm)->contStates = (val))
#endif

#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
#define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
#define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetIntgData
#define rtmGetIntgData(rtm)            ((rtm)->intgData)
#endif

#ifndef rtmSetIntgData
#define rtmSetIntgData(rtm, val)       ((rtm)->intgData = (val))
#endif

#ifndef rtmGetOdeF
#define rtmGetOdeF(rtm)                ((rtm)->odeF)
#endif

#ifndef rtmSetOdeF
#define rtmSetOdeF(rtm, val)           ((rtm)->odeF = (val))
#endif

#ifndef rtmGetPeriodicContStateIndices
#define rtmGetPeriodicContStateIndices(rtm) ((rtm)->periodicContStateIndices)
#endif

#ifndef rtmSetPeriodicContStateIndices
#define rtmSetPeriodicContStateIndices(rtm, val) ((rtm)->periodicContStateIndices = (val))
#endif

#ifndef rtmGetPeriodicContStateRanges
#define rtmGetPeriodicContStateRanges(rtm) ((rtm)->periodicContStateRanges)
#endif

#ifndef rtmSetPeriodicContStateRanges
#define rtmSetPeriodicContStateRanges(rtm, val) ((rtm)->periodicContStateRanges = (val))
#endif

#ifndef rtmGetRTWExtModeInfo
#define rtmGetRTWExtModeInfo(rtm)      ((rtm)->extModeInfo)
#endif

#ifndef rtmGetZCCacheNeedsReset
#define rtmGetZCCacheNeedsReset(rtm)   ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
#define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGetdX
#define rtmGetdX(rtm)                  ((rtm)->derivs)
#endif

#ifndef rtmSetdX
#define rtmSetdX(rtm, val)             ((rtm)->derivs = (val))
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
#endif

/* Block signals (default storage) */
typedef struct {
  real_T dv[32660];
  real_T dv1[1420];
  real_T pitch;                        /* '<S1>/Encoder Resolution: Pitch' */
  real_T roll;                         /* '<S1>/Encoder Resolution: Roll ' */
  real_T yaw;                          /* '<S1>/Encoder Resolution: Yaw' */
  real_T moorxConversion[6];           /* '<S9>/mo or x Conversion' */
  real_T LimitRateofDesiredAngle[3];   /* '<S2>/Limit Rate of Desired Angle' */
  real_T ManualSwitch[6];              /* '<Root>/Manual Switch' */
  real_T CableGain[4];                 /* '<S1>/Cable Gain' */
  real_T Gain[6];                      /* '<S31>/Gain' */
  real_T Gain_d[6];                    /* '<S32>/Gain' */
  real_T IAE[3];                       /* '<S4>/Integrator' */
  real_T ITAE[3];                      /* '<S4>/Integrator1' */
  real_T ISE[3];                       /* '<S4>/Integrator2' */
  real_T ISCI[4];                      /* '<S4>/Integrator3' */
  real_T performanceIndices[13];
  real_T errorSignals[3];              /* '<S4>/Sum' */
  real_T Clock;                        /* '<S4>/Clock' */
  real_T absErrors[3];                 /* '<S4>/Abs' */
  real_T Product[3];                   /* '<S4>/Product' */
  real_T Square[3];                    /* '<S4>/Square' */
  real_T Square1[4];                   /* '<S4>/Square1' */
  real_T u[4];                         /* '<S29>/optimizer' */
  real_T xest[6];                      /* '<S29>/optimizer' */
  boolean_T iAout[460];                /* '<S29>/optimizer' */
} B_hoverHardware2020a_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T last_mv_DSTATE[4];            /* '<S9>/last_mv' */
  real_T HILInitialize_AOVoltages[8];  /* '<S1>/HIL Initialize' */
  real_T HILInitialize_POValues[8];    /* '<S1>/HIL Initialize' */
  real_T PrevY[3];                     /* '<S2>/Limit Rate of Desired Angle' */
  real_T LastMajorTime;                /* '<S2>/Limit Rate of Desired Angle' */
  t_card HILInitialize_Card;           /* '<S1>/HIL Initialize' */
  t_task HILReadEncoderTimebase_Task;  /* '<S1>/HIL Read Encoder Timebase' */
  void *HILWriteAnalog_PWORK;          /* '<S1>/HIL Write Analog' */
  struct {
    void *LoggedData;
  } Scope_PWORK;                       /* '<S3>/Scope' */

  struct {
    void *LoggedData[8];
  } Scope_PWORK_l;                     /* '<Root>/Scope' */

  struct {
    void *LoggedData;
  } ToWorkspace_PWORK;                 /* '<S4>/To Workspace' */

  struct {
    void *LoggedData;
  } ToWorkspace1_PWORK;                /* '<S4>/To Workspace1' */

  struct {
    void *LoggedData;
  } ToWorkspace2_PWORK;                /* '<S4>/To Workspace2' */

  struct {
    void *LoggedData;
  } ToWorkspace3_PWORK;                /* '<S4>/To Workspace3' */

  struct {
    void *LoggedData;
  } ToWorkspace4_PWORK;                /* '<S4>/To Workspace4' */

  struct {
    void *LoggedData;
  } ToWorkspace5_PWORK;                /* '<S4>/To Workspace5' */

  int32_T HILReadEncoderTimebase_Buffer[3];/* '<S1>/HIL Read Encoder Timebase' */
  boolean_T HILInitialize_DOBits[4];   /* '<S1>/HIL Initialize' */
  boolean_T Memory_PreviousInput[460]; /* '<S9>/Memory' */
} DW_hoverHardware2020a_T;

/* Continuous states (default storage) */
typedef struct {
  real_T DerivativeFilterPitch_CSTATE[2];/* '<S1>/Derivative Filter: Pitch' */
  real_T DerivativeFilterRoll_CSTATE[2];/* '<S1>/Derivative Filter: Roll' */
  real_T DerivativeFilterYaw_CSTATE[2];/* '<S1>/Derivative Filter: Yaw' */
  real_T Integrator_CSTATE[3];         /* '<S4>/Integrator' */
  real_T Integrator1_CSTATE[3];        /* '<S4>/Integrator1' */
  real_T Integrator2_CSTATE[3];        /* '<S4>/Integrator2' */
  real_T Integrator3_CSTATE[4];        /* '<S4>/Integrator3' */
} X_hoverHardware2020a_T;

/* State derivatives (default storage) */
typedef struct {
  real_T DerivativeFilterPitch_CSTATE[2];/* '<S1>/Derivative Filter: Pitch' */
  real_T DerivativeFilterRoll_CSTATE[2];/* '<S1>/Derivative Filter: Roll' */
  real_T DerivativeFilterYaw_CSTATE[2];/* '<S1>/Derivative Filter: Yaw' */
  real_T Integrator_CSTATE[3];         /* '<S4>/Integrator' */
  real_T Integrator1_CSTATE[3];        /* '<S4>/Integrator1' */
  real_T Integrator2_CSTATE[3];        /* '<S4>/Integrator2' */
  real_T Integrator3_CSTATE[4];        /* '<S4>/Integrator3' */
} XDot_hoverHardware2020a_T;

/* State disabled  */
typedef struct {
  boolean_T DerivativeFilterPitch_CSTATE[2];/* '<S1>/Derivative Filter: Pitch' */
  boolean_T DerivativeFilterRoll_CSTATE[2];/* '<S1>/Derivative Filter: Roll' */
  boolean_T DerivativeFilterYaw_CSTATE[2];/* '<S1>/Derivative Filter: Yaw' */
  boolean_T Integrator_CSTATE[3];      /* '<S4>/Integrator' */
  boolean_T Integrator1_CSTATE[3];     /* '<S4>/Integrator1' */
  boolean_T Integrator2_CSTATE[3];     /* '<S4>/Integrator2' */
  boolean_T Integrator3_CSTATE[4];     /* '<S4>/Integrator3' */
} XDis_hoverHardware2020a_T;

#ifndef ODE1_INTG
#define ODE1_INTG

/* ODE1 Integration Data */
typedef struct {
  real_T *f[1];                        /* derivatives */
} ODE1_IntgData;

#endif

/* Parameters (default storage) */
struct P_hoverHardware2020a_T_ {
  real_T CMD_RATE_LIMIT;               /* Variable: CMD_RATE_LIMIT
                                        * Referenced by: '<S2>/Limit Rate of Desired Angle'
                                        */
  real_T K_AMP;                        /* Variable: K_AMP
                                        * Referenced by:
                                        *   '<S1>/Cable Gain'
                                        *   '<S1>/Cable Gain Pre-Compensation'
                                        */
  real_T K_EC_P;                       /* Variable: K_EC_P
                                        * Referenced by: '<S1>/Encoder Resolution: Pitch'
                                        */
  real_T K_EC_R;                       /* Variable: K_EC_R
                                        * Referenced by: '<S1>/Encoder Resolution: Roll '
                                        */
  real_T K_EC_Y;                       /* Variable: K_EC_Y
                                        * Referenced by: '<S1>/Encoder Resolution: Yaw'
                                        */
  real_T VMAX_AMP;                     /* Variable: VMAX_AMP
                                        * Referenced by: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
                                        */
  real_T V_bias;                       /* Variable: V_bias
                                        * Referenced by: '<S3>/Bias Voltage1'
                                        */
  uint32_T HILWriteAnalog_channels[4];/* Mask Parameter: HILWriteAnalog_channels
                                       * Referenced by: '<S1>/HIL Write Analog'
                                       */
  real_T ConverttoStatewith6Elements_Gai[18];
                      /* Expression: [1 0 0; 0 1 0; 0 0 1; 0 0 0; 0 0 0; 0 0 0];
                       * Referenced by: '<S2>/Convert to State with 6 Elements'
                       */
  real_T HILInitialize_OOTerminate;/* Expression: set_other_outputs_at_terminate
                                    * Referenced by: '<S1>/HIL Initialize'
                                    */
  real_T HILInitialize_OOExit;    /* Expression: set_other_outputs_at_switch_out
                                   * Referenced by: '<S1>/HIL Initialize'
                                   */
  real_T HILInitialize_AOFinal;        /* Expression: final_analog_outputs
                                        * Referenced by: '<S1>/HIL Initialize'
                                        */
  real_T HILInitialize_POFinal;        /* Expression: final_pwm_outputs
                                        * Referenced by: '<S1>/HIL Initialize'
                                        */
  real_T DerivativeFilterPitch_A[2];
                                  /* Computed Parameter: DerivativeFilterPitch_A
                                   * Referenced by: '<S1>/Derivative Filter: Pitch'
                                   */
  real_T DerivativeFilterPitch_C[2];
                                  /* Computed Parameter: DerivativeFilterPitch_C
                                   * Referenced by: '<S1>/Derivative Filter: Pitch'
                                   */
  real_T DerivativeFilterRoll_A[2];/* Computed Parameter: DerivativeFilterRoll_A
                                    * Referenced by: '<S1>/Derivative Filter: Roll'
                                    */
  real_T DerivativeFilterRoll_C[2];/* Computed Parameter: DerivativeFilterRoll_C
                                    * Referenced by: '<S1>/Derivative Filter: Roll'
                                    */
  real_T DerivativeFilterYaw_A[2];  /* Computed Parameter: DerivativeFilterYaw_A
                                     * Referenced by: '<S1>/Derivative Filter: Yaw'
                                     */
  real_T DerivativeFilterYaw_C[2];  /* Computed Parameter: DerivativeFilterYaw_C
                                     * Referenced by: '<S1>/Derivative Filter: Yaw'
                                     */
  real_T last_mv_InitialCondition[4];  /* Expression: lastu+uoff
                                        * Referenced by: '<S9>/last_mv'
                                        */
  real_T ym_zero_Value[3];             /* Expression: zeros(nym,1)
                                        * Referenced by: '<S9>/ym_zero'
                                        */
  real_T SignalGeneratorYaw_Amplitude; /* Expression: 1
                                        * Referenced by: '<S2>/Signal Generator: Yaw'
                                        */
  real_T SignalGeneratorYaw_Frequency; /* Expression: 0.04
                                        * Referenced by: '<S2>/Signal Generator: Yaw'
                                        */
  real_T AmplitudeYawdeg_Gain;         /* Expression: 15
                                        * Referenced by: '<S2>/Amplitude: Yaw (deg)'
                                        */
  real_T ConstantYawdeg_Value;         /* Expression: 0
                                        * Referenced by: '<S2>/Constant: Yaw (deg)'
                                        */
  real_T Gain1_Gain;                   /* Expression: pi/180
                                        * Referenced by: '<S7>/Gain1'
                                        */
  real_T SignalGeneratorPitch_Amplitude;/* Expression: 1
                                         * Referenced by: '<S2>/Signal Generator: Pitch'
                                         */
  real_T SignalGeneratorPitch_Frequency;/* Expression: 0.1
                                         * Referenced by: '<S2>/Signal Generator: Pitch'
                                         */
  real_T AmplitudePitchdeg_Gain;       /* Expression: 7
                                        * Referenced by: '<S2>/Amplitude: Pitch (deg)'
                                        */
  real_T ConstantPitchdeg_Value;       /* Expression: 0
                                        * Referenced by: '<S2>/Constant: Pitch (deg)'
                                        */
  real_T Gain1_Gain_c;                 /* Expression: pi/180
                                        * Referenced by: '<S5>/Gain1'
                                        */
  real_T SignalGeneratorRoll_Amplitude;/* Expression: 1
                                        * Referenced by: '<S2>/Signal Generator: Roll'
                                        */
  real_T SignalGeneratorRoll_Frequency;/* Expression: 0.08
                                        * Referenced by: '<S2>/Signal Generator: Roll'
                                        */
  real_T AmplitudeRolldeg_Gain;        /* Expression: 7
                                        * Referenced by: '<S2>/Amplitude: Roll (deg)'
                                        */
  real_T ConstantRolldeg_Value;        /* Expression: 0
                                        * Referenced by: '<S2>/Constant: Roll (deg)'
                                        */
  real_T Gain1_Gain_d;                 /* Expression: pi/180
                                        * Referenced by: '<S6>/Gain1'
                                        */
  real_T md_zero_Value;                /* Expression: zeros(1,1)
                                        * Referenced by: '<S8>/md_zero'
                                        */
  real_T umin_zero_Value[4];           /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/umin_zero'
                                        */
  real_T umax_zero_Value[4];           /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/umax_zero'
                                        */
  real_T ymin_zero_Value[3];           /* Expression: zeros(3,1)
                                        * Referenced by: '<S8>/ymin_zero'
                                        */
  real_T ymax_zero_Value[3];           /* Expression: zeros(3,1)
                                        * Referenced by: '<S8>/ymax_zero'
                                        */
  real_T E_zero_Value[4];              /* Expression: zeros(1,4)
                                        * Referenced by: '<S8>/E_zero'
                                        */
  real_T umin_scale4_Gain[4];      /* Expression: MVscale(:,ones(1,max(nCC,1)))'
                                    * Referenced by: '<S9>/umin_scale4'
                                    */
  real_T F_zero_Value[3];              /* Expression: zeros(1,3)
                                        * Referenced by: '<S8>/F_zero'
                                        */
  real_T ymin_scale1_Gain[3];       /* Expression: Yscale(:,ones(1,max(nCC,1)))'
                                     * Referenced by: '<S9>/ymin_scale1'
                                     */
  real_T G_zero_Value;                 /* Expression: zeros(1,1)
                                        * Referenced by: '<S8>/G_zero'
                                        */
  real_T S_zero_Value;                 /* Expression: zeros(1,1)
                                        * Referenced by: '<S8>/S_zero'
                                        */
  real_T ymin_scale2_Gain;         /* Expression: MDscale(:,ones(1,max(nCC,1)))'
                                    * Referenced by: '<S9>/ymin_scale2'
                                    */
  real_T switch_zero_Value;            /* Expression: zeros(1,1)
                                        * Referenced by: '<S8>/switch_zero'
                                        */
  real_T extmv_zero_Value[4];          /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/ext.mv_zero'
                                        */
  real_T extmv_scale_Gain[4];          /* Expression: RMVscale
                                        * Referenced by: '<S9>/ext.mv_scale'
                                        */
  real_T mvtarget_zero_Value[4];       /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/mv.target_zero'
                                        */
  real_T extmv_scale1_Gain[4];         /* Expression: RMVscale
                                        * Referenced by: '<S9>/ext.mv_scale1'
                                        */
  real_T ywt_zero_Value[3];            /* Expression: zeros(3,1)
                                        * Referenced by: '<S8>/y.wt_zero'
                                        */
  real_T uwt_zero_Value[4];            /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/u.wt_zero'
                                        */
  real_T duwt_zero_Value[4];           /* Expression: zeros(4,1)
                                        * Referenced by: '<S8>/du.wt_zero'
                                        */
  real_T ecrwt_zero_Value;             /* Expression: zeros(1,1)
                                        * Referenced by: '<S8>/ecr.wt_zero'
                                        */
  real_T umin_scale1_Gain[4];          /* Expression: MVscale
                                        * Referenced by: '<S9>/umin_scale1'
                                        */
  real_T UPMVoltageLimit0toVMAX_AMP_Lowe;/* Expression: 0
                                          * Referenced by: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
                                          */
  real_T Gain_Gain;                    /* Expression: 180/pi
                                        * Referenced by: '<S31>/Gain'
                                        */
  real_T Gain_Gain_e;                  /* Expression: 180/pi
                                        * Referenced by: '<S32>/Gain'
                                        */
  real_T Integrator_IC;                /* Expression: 0
                                        * Referenced by: '<S4>/Integrator'
                                        */
  real_T Integrator1_IC;               /* Expression: 0
                                        * Referenced by: '<S4>/Integrator1'
                                        */
  real_T Integrator2_IC;               /* Expression: 0
                                        * Referenced by: '<S4>/Integrator2'
                                        */
  real_T Integrator3_IC;               /* Expression: 0
                                        * Referenced by: '<S4>/Integrator3'
                                        */
  int32_T HILReadEncoderTimebase_Clock;
                             /* Computed Parameter: HILReadEncoderTimebase_Clock
                              * Referenced by: '<S1>/HIL Read Encoder Timebase'
                              */
  uint32_T HILReadEncoderTimebase_Channels[3];
                          /* Computed Parameter: HILReadEncoderTimebase_Channels
                           * Referenced by: '<S1>/HIL Read Encoder Timebase'
                           */
  uint32_T HILReadEncoderTimebase_SamplesI;
                          /* Computed Parameter: HILReadEncoderTimebase_SamplesI
                           * Referenced by: '<S1>/HIL Read Encoder Timebase'
                           */
  boolean_T HILInitialize_Active;    /* Computed Parameter: HILInitialize_Active
                                      * Referenced by: '<S1>/HIL Initialize'
                                      */
  boolean_T HILInitialize_AOTerminate;
                                /* Computed Parameter: HILInitialize_AOTerminate
                                 * Referenced by: '<S1>/HIL Initialize'
                                 */
  boolean_T HILInitialize_AOExit;    /* Computed Parameter: HILInitialize_AOExit
                                      * Referenced by: '<S1>/HIL Initialize'
                                      */
  boolean_T HILInitialize_DOTerminate;
                                /* Computed Parameter: HILInitialize_DOTerminate
                                 * Referenced by: '<S1>/HIL Initialize'
                                 */
  boolean_T HILInitialize_DOExit;    /* Computed Parameter: HILInitialize_DOExit
                                      * Referenced by: '<S1>/HIL Initialize'
                                      */
  boolean_T HILInitialize_POTerminate;
                                /* Computed Parameter: HILInitialize_POTerminate
                                 * Referenced by: '<S1>/HIL Initialize'
                                 */
  boolean_T HILInitialize_POExit;    /* Computed Parameter: HILInitialize_POExit
                                      * Referenced by: '<S1>/HIL Initialize'
                                      */
  boolean_T HILInitialize_DOFinal;  /* Computed Parameter: HILInitialize_DOFinal
                                     * Referenced by: '<S1>/HIL Initialize'
                                     */
  boolean_T HILReadEncoderTimebase_Active;
                            /* Computed Parameter: HILReadEncoderTimebase_Active
                             * Referenced by: '<S1>/HIL Read Encoder Timebase'
                             */
  boolean_T Memory_InitialCondition[460];/* Expression: iA
                                          * Referenced by: '<S9>/Memory'
                                          */
  boolean_T HILWriteAnalog_Active;  /* Computed Parameter: HILWriteAnalog_Active
                                     * Referenced by: '<S1>/HIL Write Analog'
                                     */
  uint8_T HILReadEncoderTimebase_Overflow;
                          /* Computed Parameter: HILReadEncoderTimebase_Overflow
                           * Referenced by: '<S1>/HIL Read Encoder Timebase'
                           */
  uint8_T ManualSwitch_CurrentSetting;
                              /* Computed Parameter: ManualSwitch_CurrentSetting
                               * Referenced by: '<Root>/Manual Switch'
                               */
};

/* Real-time Model Data Structure */
struct tag_RTM_hoverHardware2020a_T {
  const char_T *errorStatus;
  RTWExtModeInfo *extModeInfo;
  RTWSolverInfo solverInfo;
  X_hoverHardware2020a_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  boolean_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T odeF[1][19];
  ODE1_IntgData intgData;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    uint32_T checksums[4];
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numSampTimes;
  } Sizes;

  /*
   * SpecialInfo:
   * The following substructure contains special information
   * related to other components that are dependent on RTW.
   */
  struct {
    const void *mappingInfo;
  } SpecialInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    uint32_T clockTick2;
    uint32_T clockTickH2;
    struct {
      uint8_T TID[3];
    } TaskCounters;

    time_T tFinal;
    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *t;
    time_T tArray[3];
  } Timing;
};

/* Block parameters (default storage) */
extern P_hoverHardware2020a_T hoverHardware2020a_P;

/* Block signals (default storage) */
extern B_hoverHardware2020a_T hoverHardware2020a_B;

/* Continuous states (default storage) */
extern X_hoverHardware2020a_T hoverHardware2020a_X;

/* Block states (default storage) */
extern DW_hoverHardware2020a_T hoverHardware2020a_DW;

/* Model entry point functions */
extern void hoverHardware2020a_initialize(void);
extern void hoverHardware2020a_step(void);
extern void hoverHardware2020a_terminate(void);

/* Real-time Model object */
extern RT_MODEL_hoverHardware2020a_T *const hoverHardware2020a_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'hoverHardware2020a'
 * '<S1>'   : 'hoverHardware2020a/3-DOF Hover Plant'
 * '<S2>'   : 'hoverHardware2020a/Desired Angle from Program'
 * '<S3>'   : 'hoverHardware2020a/MPC'
 * '<S4>'   : 'hoverHardware2020a/Signal routing'
 * '<S5>'   : 'hoverHardware2020a/Desired Angle from Program/Pitch: deg to rad'
 * '<S6>'   : 'hoverHardware2020a/Desired Angle from Program/Roll: deg to rad'
 * '<S7>'   : 'hoverHardware2020a/Desired Angle from Program/Yaw: deg to rad'
 * '<S8>'   : 'hoverHardware2020a/MPC/MPC Controller'
 * '<S9>'   : 'hoverHardware2020a/MPC/MPC Controller/MPC'
 * '<S10>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Matrix Signal Check'
 * '<S11>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Matrix Signal Check1'
 * '<S12>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Matrix Signal Check2'
 * '<S13>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check'
 * '<S14>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check1'
 * '<S15>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check2'
 * '<S16>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check3'
 * '<S17>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check4'
 * '<S18>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check5'
 * '<S19>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check6'
 * '<S20>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check7'
 * '<S21>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Preview Signal Check8'
 * '<S22>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Scalar Signal Check'
 * '<S23>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Scalar Signal Check1'
 * '<S24>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Scalar Signal Check2'
 * '<S25>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Vector Signal Check'
 * '<S26>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Vector Signal Check1'
 * '<S27>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Vector Signal Check11'
 * '<S28>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/MPC Vector Signal Check6'
 * '<S29>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/optimizer'
 * '<S30>'  : 'hoverHardware2020a/MPC/MPC Controller/MPC/optimizer/optimizer'
 * '<S31>'  : 'hoverHardware2020a/Signal routing/Radians to Degrees - Des. States'
 * '<S32>'  : 'hoverHardware2020a/Signal routing/Radians to Degrees - Sim States'
 */
#endif                                 /* RTW_HEADER_hoverHardware2020a_h_ */
