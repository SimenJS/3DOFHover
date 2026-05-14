/*
 * hoverHardware2020a.c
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

#include "hoverHardware2020a.h"
#include "hoverHardware2020a_private.h"
#include "hoverHardware2020a_dt.h"

/* Named constants for MATLAB Function: '<S29>/optimizer' */
#define hoverHardware2020a_ny          (3.0)

/* Block signals (default storage) */
B_hoverHardware2020a_T hoverHardware2020a_B;

/* Continuous states */
X_hoverHardware2020a_T hoverHardware2020a_X;

/* Block states (default storage) */
DW_hoverHardware2020a_T hoverHardware2020a_DW;

/* Real-time model */
static RT_MODEL_hoverHardware2020a_T hoverHardware2020a_M_;
RT_MODEL_hoverHardware2020a_T *const hoverHardware2020a_M =
  &hoverHardware2020a_M_;

/* Forward declaration for local functions */
static void hoverHardware2020_Unconstrained(const real_T b_Hinv[441], const
  real_T f[21], real_T x[21], int16_T n);
static real_T hoverHardware2020a_norm(const real_T x[21]);
static void hoverHardware2020a_abs(const real_T x[21], real_T y[21]);
static real_T hoverHardware2020a_maximum(const real_T x[21]);
static void hoverHardware2020a_abs_h(const real_T x[460], real_T y[460]);
static void hoverHardware2020a_maximum2(const real_T x[460], real_T y, real_T
  ex[460]);
static real_T hoverHardware2020a_xnrm2(int32_T n, const real_T x[441], int32_T
  ix0);
static void hoverHardware2020a_xgemv(int32_T b_m, int32_T n, const real_T b_A
  [441], int32_T ia0, const real_T x[441], int32_T ix0, real_T y[21]);
static void hoverHardware2020a_xgerc(int32_T b_m, int32_T n, real_T alpha1,
  int32_T ix0, const real_T y[21], real_T b_A[441], int32_T ia0);
static void hoverHardware2020a_xzlarf(int32_T b_m, int32_T n, int32_T iv0,
  real_T tau, real_T b_C[441], int32_T ic0, real_T work[21]);
static void hoverHardware2020a_qrf(real_T b_A[441], int32_T ia0, int32_T b_m,
  int32_T n, int32_T nfxd, real_T tau[21]);
static void hoverHardware2020a_xgeqrf(real_T b_A[441], real_T tau[21]);
static void hoverHardware2020a_xorgqr(int32_T b_m, int32_T n, int32_T k, real_T
  b_A[441], int32_T ia0, const real_T tau[21], int32_T itau0);
static void hoverHardware2020a_qr(const real_T b_A[441], real_T Q[441], real_T
  R[441]);
static real_T hoverHardware2020a_KWIKfactor(const real_T b_Ac[9660], const
  int16_T iC[460], int16_T nA, const real_T b_Linv[441], real_T RLinv[441],
  real_T D[441], real_T b_H[441], int16_T n);
static real_T hoverHardware2020a_mtimes(const real_T b_A[21], const real_T B[21]);
static void hoverHardware202_DropConstraint(int16_T kDrop, int16_T iA[460],
  int16_T *nA, int16_T iC[460]);
static void hoverHardware2020a_qpkwik(const real_T b_Linv[441], const real_T
  b_Hinv[441], const real_T f[21], const real_T b_Ac[9660], const real_T b[460],
  int16_T iA[460], int16_T maxiter, real_T FeasTol, real_T x[21], real_T lambda
  [460], real_T *status);
static void hoverHardware2020a_mpc_solveQP(const real_T xQP[6], const real_T
  b_Kx[120], const real_T b_Kr[4200], const real_T rseq[210], const real_T
  b_Ku1[80], const real_T old_u[4], const real_T b_Kv[1420], const real_T vseq
  [71], const real_T b_Kut[5600], const real_T b_utarget[280], const real_T
  b_Linv[441], const real_T b_Hinv[441], const real_T b_Ac[9660], const real_T
  Bc[460], boolean_T iA[460], real_T zopt[21], real_T f[21], real_T *status);
static void hoverHardw_mpcblock_optimizer_m(const real_T rseq[210], const real_T
  vseq[71], const real_T x[6], const real_T old_u[4], boolean_T iA[460], const
  real_T b_Hinv[441], const real_T b_Kx[120], const real_T b_Ku1[80], const
  real_T b_Kut[5600], const real_T b_Kr[4200], const real_T b_Kv[1420], const
  real_T b_Mlim[460], const real_T b_Mx[2760], const real_T b_Mu1[1840], const
  real_T b_Mv[32660], const real_T b_utarget[280], const real_T b_uoff[4], const
  real_T b_Linv[441], const real_T b_Ac[9660], real_T u[4], real_T *status);
static void rate_scheduler(void);

/*
 *   This function updates active task flag for each subrate.
 * The function is called at model base rate, hence the
 * generated code self-manages all its subrates.
 */
static void rate_scheduler(void)
{
  /* Compute which subrates run during the next base time step.  Subrates
   * are an integer multiple of the base rate counter.  Therefore, the subtask
   * counter is reset when it reaches its limit (zero means run).
   */
  (hoverHardware2020a_M->Timing.TaskCounters.TID[2])++;
  if ((hoverHardware2020a_M->Timing.TaskCounters.TID[2]) > 9) {/* Sample time: [0.02s, 0.0s] */
    hoverHardware2020a_M->Timing.TaskCounters.TID[2] = 0;
  }
}

/*
 * This function updates continuous states using the ODE1 fixed-step
 * solver algorithm
 */
static void rt_ertODEUpdateContinuousStates(RTWSolverInfo *si )
{
  time_T tnew = rtsiGetSolverStopTime(si);
  time_T h = rtsiGetStepSize(si);
  real_T *x = rtsiGetContStates(si);
  ODE1_IntgData *id = (ODE1_IntgData *)rtsiGetSolverData(si);
  real_T *f0 = id->f[0];
  int_T i;
  int_T nXc = 19;
  rtsiSetSimTimeStep(si,MINOR_TIME_STEP);
  rtsiSetdX(si, f0);
  hoverHardware2020a_derivatives();
  rtsiSetT(si, tnew);
  for (i = 0; i < nXc; ++i) {
    x[i] += h * f0[i];
  }

  rtsiSetSimTimeStep(si,MAJOR_TIME_STEP);
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020_Unconstrained(const real_T b_Hinv[441], const
  real_T f[21], real_T x[21], int16_T n)
{
  real_T b_Hinv_0;
  int32_T i;
  int32_T i_0;
  for (i = 1; i - 1 < n; i++) {
    b_Hinv_0 = 0.0;
    for (i_0 = 0; i_0 < 21; i_0++) {
      b_Hinv_0 += -b_Hinv[(21 * i_0 + (int16_T)i) - 1] * f[i_0];
    }

    x[(int16_T)i - 1] = b_Hinv_0;
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static real_T hoverHardware2020a_norm(const real_T x[21])
{
  real_T absxk;
  real_T scale;
  real_T t;
  real_T y;
  int32_T k;
  y = 0.0;
  scale = 3.3121686421112381E-170;
  for (k = 0; k < 21; k++) {
    absxk = fabs(x[k]);
    if (absxk > scale) {
      t = scale / absxk;
      y = y * t * t + 1.0;
      scale = absxk;
    } else {
      t = absxk / scale;
      y += t * t;
    }
  }

  return scale * sqrt(y);
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_abs(const real_T x[21], real_T y[21])
{
  int32_T k;
  for (k = 0; k < 21; k++) {
    y[k] = fabs(x[k]);
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static real_T hoverHardware2020a_maximum(const real_T x[21])
{
  real_T ex;
  int32_T idx;
  int32_T k;
  boolean_T exitg1;
  if (!rtIsNaN(x[0])) {
    idx = 1;
  } else {
    idx = 0;
    k = 2;
    exitg1 = false;
    while ((!exitg1) && (k < 22)) {
      if (!rtIsNaN(x[k - 1])) {
        idx = k;
        exitg1 = true;
      } else {
        k++;
      }
    }
  }

  if (idx == 0) {
    ex = x[0];
  } else {
    ex = x[idx - 1];
    while (idx + 1 <= 21) {
      if (ex < x[idx]) {
        ex = x[idx];
      }

      idx++;
    }
  }

  return ex;
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_abs_h(const real_T x[460], real_T y[460])
{
  int32_T k;
  for (k = 0; k < 460; k++) {
    y[k] = fabs(x[k]);
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_maximum2(const real_T x[460], real_T y, real_T
  ex[460])
{
  real_T u0;
  int32_T k;
  for (k = 0; k < 460; k++) {
    u0 = x[k];
    if ((u0 > y) || rtIsNaN(y)) {
      ex[k] = u0;
    } else {
      ex[k] = y;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static real_T hoverHardware2020a_xnrm2(int32_T n, const real_T x[441], int32_T
  ix0)
{
  real_T absxk;
  real_T scale;
  real_T t;
  real_T y;
  int32_T k;
  int32_T kend;
  y = 0.0;
  if (n >= 1) {
    if (n == 1) {
      y = fabs(x[ix0 - 1]);
    } else {
      scale = 3.3121686421112381E-170;
      kend = (ix0 + n) - 1;
      for (k = ix0; k <= kend; k++) {
        absxk = fabs(x[k - 1]);
        if (absxk > scale) {
          t = scale / absxk;
          y = y * t * t + 1.0;
          scale = absxk;
        } else {
          t = absxk / scale;
          y += t * t;
        }
      }

      y = scale * sqrt(y);
    }
  }

  return y;
}

real_T rt_hypotd_snf(real_T u0, real_T u1)
{
  real_T a;
  real_T y;
  a = fabs(u0);
  y = fabs(u1);
  if (a < y) {
    a /= y;
    y *= sqrt(a * a + 1.0);
  } else if (a > y) {
    y /= a;
    y = sqrt(y * y + 1.0) * a;
  } else {
    if (!rtIsNaN(y)) {
      y = a * 1.4142135623730951;
    }
  }

  return y;
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_xgemv(int32_T b_m, int32_T n, const real_T b_A
  [441], int32_T ia0, const real_T x[441], int32_T ix0, real_T y[21])
{
  real_T c;
  int32_T b;
  int32_T b_iy;
  int32_T d;
  int32_T ia;
  int32_T iac;
  int32_T ix;
  if ((b_m != 0) && (n != 0)) {
    for (b_iy = 0; b_iy < n; b_iy++) {
      y[b_iy] = 0.0;
    }

    b_iy = 0;
    b = (n - 1) * 21 + ia0;
    for (iac = ia0; iac <= b; iac += 21) {
      ix = ix0;
      c = 0.0;
      d = (iac + b_m) - 1;
      for (ia = iac; ia <= d; ia++) {
        c += b_A[ia - 1] * x[ix - 1];
        ix++;
      }

      y[b_iy] += c;
      b_iy++;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_xgerc(int32_T b_m, int32_T n, real_T alpha1,
  int32_T ix0, const real_T y[21], real_T b_A[441], int32_T ia0)
{
  real_T temp;
  int32_T b;
  int32_T ijA;
  int32_T ix;
  int32_T j;
  int32_T jA;
  int32_T jy;
  if (!(alpha1 == 0.0)) {
    jA = ia0 - 1;
    jy = 0;
    for (j = 0; j < n; j++) {
      if (y[jy] != 0.0) {
        temp = y[jy] * alpha1;
        ix = ix0;
        b = b_m + jA;
        for (ijA = jA; ijA < b; ijA++) {
          b_A[ijA] += b_A[ix - 1] * temp;
          ix++;
        }
      }

      jy++;
      jA += 21;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_xzlarf(int32_T b_m, int32_T n, int32_T iv0,
  real_T tau, real_T b_C[441], int32_T ic0, real_T work[21])
{
  int32_T coltop;
  int32_T exitg1;
  int32_T ia;
  int32_T lastc;
  int32_T lastv;
  boolean_T exitg2;
  if (tau != 0.0) {
    lastv = b_m;
    lastc = iv0 + b_m;
    while ((lastv > 0) && (b_C[lastc - 2] == 0.0)) {
      lastv--;
      lastc--;
    }

    lastc = n;
    exitg2 = false;
    while ((!exitg2) && (lastc > 0)) {
      coltop = (lastc - 1) * 21 + ic0;
      ia = coltop;
      do {
        exitg1 = 0;
        if (ia <= (coltop + lastv) - 1) {
          if (b_C[ia - 1] != 0.0) {
            exitg1 = 1;
          } else {
            ia++;
          }
        } else {
          lastc--;
          exitg1 = 2;
        }
      } while (exitg1 == 0);

      if (exitg1 == 1) {
        exitg2 = true;
      }
    }
  } else {
    lastv = 0;
    lastc = 0;
  }

  if (lastv > 0) {
    hoverHardware2020a_xgemv(lastv, lastc, b_C, ic0, b_C, iv0, work);
    hoverHardware2020a_xgerc(lastv, lastc, -tau, iv0, work, b_C, ic0);
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_qrf(real_T b_A[441], int32_T ia0, int32_T b_m,
  int32_T n, int32_T nfxd, real_T tau[21])
{
  real_T work[21];
  real_T b_atmp;
  real_T beta1;
  int32_T b_k;
  int32_T i;
  int32_T ii;
  int32_T knt;
  int32_T mmi_tmp;
  int32_T mmip1;
  for (i = 0; i < 21; i++) {
    work[i] = 0.0;
  }

  for (i = 0; i < nfxd; i++) {
    ii = ((i * 21 + ia0) + i) - 1;
    mmi_tmp = b_m - i;
    if (i + 1 < b_m) {
      b_atmp = b_A[ii];
      tau[i] = 0.0;
      if (mmi_tmp > 0) {
        beta1 = hoverHardware2020a_xnrm2(mmi_tmp - 1, b_A, ii + 2);
        if (beta1 != 0.0) {
          beta1 = rt_hypotd_snf(b_A[ii], beta1);
          if (b_A[ii] >= 0.0) {
            beta1 = -beta1;
          }

          if (fabs(beta1) < 1.0020841800044864E-292) {
            knt = -1;
            mmip1 = ii + mmi_tmp;
            do {
              knt++;
              for (b_k = ii + 1; b_k < mmip1; b_k++) {
                b_A[b_k] *= 9.9792015476736E+291;
              }

              beta1 *= 9.9792015476736E+291;
              b_atmp *= 9.9792015476736E+291;
            } while (!(fabs(beta1) >= 1.0020841800044864E-292));

            beta1 = rt_hypotd_snf(b_atmp, hoverHardware2020a_xnrm2(mmi_tmp - 1,
              b_A, ii + 2));
            if (b_atmp >= 0.0) {
              beta1 = -beta1;
            }

            tau[i] = (beta1 - b_atmp) / beta1;
            b_atmp = 1.0 / (b_atmp - beta1);
            for (b_k = ii + 1; b_k < mmip1; b_k++) {
              b_A[b_k] *= b_atmp;
            }

            for (mmip1 = 0; mmip1 <= knt; mmip1++) {
              beta1 *= 1.0020841800044864E-292;
            }

            b_atmp = beta1;
          } else {
            tau[i] = (beta1 - b_A[ii]) / beta1;
            b_atmp = 1.0 / (b_A[ii] - beta1);
            knt = ii + mmi_tmp;
            for (mmip1 = ii + 1; mmip1 < knt; mmip1++) {
              b_A[mmip1] *= b_atmp;
            }

            b_atmp = beta1;
          }
        }
      }

      b_A[ii] = b_atmp;
    } else {
      tau[i] = 0.0;
    }

    if (i + 1 < n) {
      b_atmp = b_A[ii];
      b_A[ii] = 1.0;
      hoverHardware2020a_xzlarf(mmi_tmp, (n - i) - 1, ii + 1, tau[i], b_A, ii +
        22, work);
      b_A[ii] = b_atmp;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_xgeqrf(real_T b_A[441], real_T tau[21])
{
  int32_T i;
  for (i = 0; i < 21; i++) {
    tau[i] = 0.0;
  }

  hoverHardware2020a_qrf(b_A, 1, 21, 21, 21, tau);
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_xorgqr(int32_T b_m, int32_T n, int32_T k, real_T
  b_A[441], int32_T ia0, const real_T tau[21], int32_T itau0)
{
  real_T work[21];
  int32_T b;
  int32_T b_k;
  int32_T i;
  int32_T iaii;
  int32_T itau;
  if (n >= 1) {
    for (itau = k; itau < n; itau++) {
      i = (itau * 21 + ia0) - 1;
      for (iaii = 0; iaii < b_m; iaii++) {
        b_A[i + iaii] = 0.0;
      }

      b_A[i + itau] = 1.0;
    }

    itau = (itau0 + k) - 2;
    for (i = 0; i < 21; i++) {
      work[i] = 0.0;
    }

    for (i = k; i >= 1; i--) {
      iaii = (((i - 1) * 21 + ia0) + i) - 1;
      if (i < n) {
        b_A[iaii - 1] = 1.0;
        hoverHardware2020a_xzlarf((b_m - i) + 1, n - i, iaii, tau[itau], b_A,
          iaii + 21, work);
      }

      if (i < b_m) {
        b = (iaii + b_m) - i;
        for (b_k = iaii; b_k < b; b_k++) {
          b_A[b_k] *= -tau[itau];
        }
      }

      b_A[iaii - 1] = 1.0 - tau[itau];
      for (b = 0; b <= i - 2; b++) {
        b_A[(iaii - b) - 2] = 0.0;
      }

      itau--;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_qr(const real_T b_A[441], real_T Q[441], real_T
  R[441])
{
  real_T c_A[441];
  real_T tau[21];
  int32_T i;
  int32_T j;
  memcpy(&c_A[0], &b_A[0], 441U * sizeof(real_T));
  hoverHardware2020a_xgeqrf(c_A, tau);
  for (j = 0; j < 21; j++) {
    for (i = 0; i <= j; i++) {
      R[i + 21 * j] = c_A[21 * j + i];
    }

    for (i = j + 1; i + 1 < 22; i++) {
      R[i + 21 * j] = 0.0;
    }
  }

  hoverHardware2020a_xorgqr(21, 21, 21, c_A, 1, tau, 1);
  for (j = 0; j < 21; j++) {
    memcpy(&Q[j * 21], &c_A[j * 21], 21U * sizeof(real_T));
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static real_T hoverHardware2020a_KWIKfactor(const real_T b_Ac[9660], const
  int16_T iC[460], int16_T nA, const real_T b_Linv[441], real_T RLinv[441],
  real_T D[441], real_T b_H[441], int16_T n)
{
  real_T QQ[441];
  real_T RR[441];
  real_T TL[441];
  real_T Status;
  real_T b_Linv_0;
  int32_T exitg1;
  int32_T f_i;
  int32_T i;
  int32_T iC_0;
  int32_T i_0;
  int32_T tmp;
  int16_T b_j;
  int16_T c_k;
  Status = 1.0;
  for (i_0 = 0; i_0 < 441; i_0++) {
    RLinv[i_0] = 0.0;
  }

  for (i = 1; i - 1 < nA; i++) {
    iC_0 = iC[(int16_T)i - 1];
    for (i_0 = 0; i_0 < 21; i_0++) {
      tmp = i_0 + 21 * ((int16_T)i - 1);
      RLinv[tmp] = 0.0;
      for (f_i = 0; f_i < 21; f_i++) {
        RLinv[tmp] += b_Ac[(460 * f_i + iC_0) - 1] * b_Linv[21 * f_i + i_0];
      }
    }
  }

  hoverHardware2020a_qr(RLinv, QQ, RR);
  i = 1;
  do {
    exitg1 = 0;
    if (i - 1 <= nA - 1) {
      if (fabs(RR[(((int16_T)i - 1) * 21 + (int16_T)i) - 1]) < 1.0E-12) {
        Status = -2.0;
        exitg1 = 1;
      } else {
        i++;
      }
    } else {
      for (i = 1; i - 1 < n; i++) {
        for (f_i = 1; f_i - 1 < n; f_i++) {
          b_Linv_0 = 0.0;
          for (i_0 = 0; i_0 < 21; i_0++) {
            b_Linv_0 += b_Linv[((int16_T)i - 1) * 21 + i_0] * QQ[((int16_T)f_i -
              1) * 21 + i_0];
          }

          TL[((int16_T)i + 21 * ((int16_T)f_i - 1)) - 1] = b_Linv_0;
        }
      }

      for (i_0 = 0; i_0 < 441; i_0++) {
        RLinv[i_0] = 0.0;
      }

      for (b_j = nA; b_j > 0; b_j--) {
        i_0 = 21 * (b_j - 1);
        tmp = (b_j + i_0) - 1;
        RLinv[tmp] = 1.0;
        for (c_k = b_j; c_k <= nA; c_k++) {
          f_i = ((c_k - 1) * 21 + b_j) - 1;
          RLinv[f_i] /= RR[tmp];
        }

        if (b_j > 1) {
          for (i = 1; i - 1 <= b_j - 2; i++) {
            for (c_k = b_j; c_k <= nA; c_k++) {
              tmp = (c_k - 1) * 21;
              f_i = (tmp + (int16_T)i) - 1;
              RLinv[f_i] -= RR[(i_0 + (int16_T)i) - 1] * RLinv[(tmp + b_j) - 1];
            }
          }
        }
      }

      for (i = 1; i - 1 < n; i++) {
        for (b_j = (int16_T)i; b_j <= n; b_j++) {
          i_0 = ((int16_T)i + 21 * (b_j - 1)) - 1;
          b_H[i_0] = 0.0;
          tmp = nA + 1;
          if (nA + 1 > 32767) {
            tmp = 32767;
          }

          for (c_k = (int16_T)tmp; c_k <= n; c_k++) {
            tmp = (c_k - 1) * 21;
            b_H[i_0] -= TL[(tmp + (int16_T)i) - 1] * TL[(tmp + b_j) - 1];
          }

          b_H[(b_j + 21 * ((int16_T)i - 1)) - 1] = b_H[i_0];
        }
      }

      for (i = 1; i - 1 < nA; i++) {
        for (f_i = 1; f_i - 1 < n; f_i++) {
          i_0 = ((int16_T)f_i + 21 * ((int16_T)i - 1)) - 1;
          D[i_0] = 0.0;
          for (b_j = (int16_T)i; b_j <= nA; b_j++) {
            tmp = (b_j - 1) * 21;
            D[i_0] += TL[(tmp + (int16_T)f_i) - 1] * RLinv[(tmp + (int16_T)i) -
              1];
          }
        }
      }

      exitg1 = 1;
    }
  } while (exitg1 == 0);

  return Status;
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static real_T hoverHardware2020a_mtimes(const real_T b_A[21], const real_T B[21])
{
  real_T b_C;
  int32_T k;
  b_C = 0.0;
  for (k = 0; k < 21; k++) {
    b_C += b_A[k] * B[k];
  }

  return b_C;
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware202_DropConstraint(int16_T kDrop, int16_T iA[460],
  int16_T *nA, int16_T iC[460])
{
  int32_T tmp;
  int16_T i;
  iA[iC[kDrop - 1] - 1] = 0;
  if (kDrop < *nA) {
    tmp = *nA - 1;
    if (*nA - 1 < -32768) {
      tmp = -32768;
    }

    for (i = kDrop; i <= (int16_T)tmp; i++) {
      iC[i - 1] = iC[i];
    }
  }

  iC[*nA - 1] = 0;
  tmp = *nA - 1;
  if (*nA - 1 < -32768) {
    tmp = -32768;
  }

  *nA = (int16_T)tmp;
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_qpkwik(const real_T b_Linv[441], const real_T
  b_Hinv[441], const real_T f[21], const real_T b_Ac[9660], const real_T b[460],
  int16_T iA[460], int16_T maxiter, real_T FeasTol, real_T x[21], real_T lambda
  [460], real_T *status)
{
  real_T cTol[460];
  real_T tmp_2[460];
  real_T D[441];
  real_T RLinv[441];
  real_T U[441];
  real_T b_H[441];
  real_T Opt[42];
  real_T Rhs[42];
  real_T b_Ac_0[21];
  real_T r[21];
  real_T z[21];
  real_T Xnorm0;
  real_T b_Ac_1;
  real_T cMin;
  real_T cVal;
  real_T rMin;
  real_T t;
  int32_T U_tmp;
  int32_T U_tmp_0;
  int32_T exitg1;
  int32_T exitg3;
  int32_T i;
  int32_T lambda_tmp_tmp;
  int32_T tmp;
  int16_T iC[460];
  int16_T kDrop;
  int16_T kNext;
  int16_T nA;
  int16_T tmp_0;
  int16_T tmp_1;
  uint16_T b_x;
  uint16_T q;
  boolean_T ColdReset;
  boolean_T DualFeasible;
  boolean_T cTolComputed;
  boolean_T exitg2;
  boolean_T exitg4;
  boolean_T guard1 = false;
  boolean_T guard2 = false;
  *status = 1.0;
  for (i = 0; i < 460; i++) {
    lambda[i] = 0.0;
  }

  for (i = 0; i < 21; i++) {
    x[i] = 0.0;
    r[i] = 0.0;
  }

  rMin = 0.0;
  cTolComputed = false;
  for (i = 0; i < 460; i++) {
    cTol[i] = 1.0;
    iC[i] = 0;
  }

  nA = 0;
  for (i = 0; i < 460; i++) {
    if (iA[i] == 1) {
      U_tmp = nA + 1;
      if (nA + 1 > 32767) {
        U_tmp = 32767;
      }

      nA = (int16_T)U_tmp;
      iC[(int16_T)U_tmp - 1] = (int16_T)(i + 1);
    }
  }

  guard1 = false;
  if (nA > 0) {
    for (i = 0; i < 42; i++) {
      Opt[i] = 0.0;
    }

    for (i = 0; i < 21; i++) {
      Rhs[i] = f[i];
      Rhs[i + 21] = 0.0;
    }

    DualFeasible = false;
    U_tmp = 3 * nA;
    if (U_tmp > 32767) {
      U_tmp = 32767;
    }

    if ((int16_T)U_tmp > 50) {
      kNext = (int16_T)U_tmp;
    } else {
      kNext = 50;
    }

    q = (uint16_T)(kNext / 10U);
    b_x = (uint16_T)((uint32_T)kNext - q * 10);
    if ((b_x > 0) && (b_x >= 5)) {
      q++;
    }

    ColdReset = false;
    do {
      exitg3 = 0;
      if ((!DualFeasible) && (nA > 0) && ((int32_T)*status <= maxiter)) {
        Xnorm0 = hoverHardware2020a_KWIKfactor(b_Ac, iC, nA, b_Linv, RLinv, D,
          b_H, 21);
        if (Xnorm0 < 0.0) {
          if (ColdReset) {
            *status = -2.0;
            exitg3 = 2;
          } else {
            nA = 0;
            memset(&iA[0], 0, 460U * sizeof(int16_T));
            memset(&iC[0], 0, 460U * sizeof(int16_T));
            ColdReset = true;
          }
        } else {
          for (i = 1; i - 1 < nA; i++) {
            U_tmp = (int16_T)i + 21;
            if ((int16_T)i + 21 > 32767) {
              U_tmp = 32767;
            }

            Rhs[U_tmp - 1] = b[iC[(int16_T)i - 1] - 1];
            for (kNext = (int16_T)i; kNext <= nA; kNext++) {
              U_tmp = (kNext + 21 * ((int16_T)i - 1)) - 1;
              U[U_tmp] = 0.0;
              for (lambda_tmp_tmp = 1; lambda_tmp_tmp - 1 < nA; lambda_tmp_tmp++)
              {
                U_tmp_0 = ((int16_T)lambda_tmp_tmp - 1) * 21;
                U[U_tmp] += RLinv[(U_tmp_0 + kNext) - 1] * RLinv[(U_tmp_0 +
                  (int16_T)i) - 1];
              }

              U[((int16_T)i + 21 * (kNext - 1)) - 1] = U[U_tmp];
            }
          }

          for (i = 0; i < 21; i++) {
            Xnorm0 = 0.0;
            for (U_tmp = 0; U_tmp < 21; U_tmp++) {
              Xnorm0 += b_H[i + 21 * U_tmp] * Rhs[U_tmp];
            }

            Opt[i] = Xnorm0;
            for (lambda_tmp_tmp = 1; lambda_tmp_tmp - 1 < nA; lambda_tmp_tmp++)
            {
              U_tmp = (int16_T)lambda_tmp_tmp + 21;
              if ((int16_T)lambda_tmp_tmp + 21 > 32767) {
                U_tmp = 32767;
              }

              Opt[i] += D[((int16_T)lambda_tmp_tmp - 1) * 21 + i] * Rhs[U_tmp -
                1];
            }
          }

          for (i = 1; i - 1 < nA; i++) {
            Xnorm0 = 0.0;
            for (U_tmp = 0; U_tmp < 21; U_tmp++) {
              Xnorm0 += D[((int16_T)i - 1) * 21 + U_tmp] * Rhs[U_tmp];
            }

            U_tmp = (int16_T)i + 21;
            if ((int16_T)i + 21 > 32767) {
              U_tmp = 32767;
            }

            Opt[U_tmp - 1] = Xnorm0;
            for (lambda_tmp_tmp = 1; lambda_tmp_tmp - 1 < nA; lambda_tmp_tmp++)
            {
              U_tmp = (int16_T)i + 21;
              if ((int16_T)i + 21 > 32767) {
                U_tmp = 32767;
              }

              U_tmp_0 = (int16_T)i + 21;
              if ((int16_T)i + 21 > 32767) {
                U_tmp_0 = 32767;
              }

              tmp = (int16_T)lambda_tmp_tmp + 21;
              if ((int16_T)lambda_tmp_tmp + 21 > 32767) {
                tmp = 32767;
              }

              Opt[U_tmp - 1] = U[(((int16_T)lambda_tmp_tmp - 1) * 21 + (int16_T)
                                  i) - 1] * Rhs[tmp - 1] + Opt[U_tmp_0 - 1];
            }
          }

          Xnorm0 = -1.0E-12;
          kDrop = 0;
          for (i = 1; i - 1 < nA; i++) {
            U_tmp = (int16_T)i + 21;
            if ((int16_T)i + 21 > 32767) {
              U_tmp = 32767;
            }

            lambda[iC[(int16_T)i - 1] - 1] = Opt[U_tmp - 1];
            U_tmp = (int16_T)i + 21;
            if ((int16_T)i + 21 > 32767) {
              U_tmp = 32767;
            }

            if ((Opt[U_tmp - 1] < Xnorm0) && ((int16_T)i <= nA)) {
              kDrop = (int16_T)i;
              U_tmp = (int16_T)i + 21;
              if ((int16_T)i + 21 > 32767) {
                U_tmp = 32767;
              }

              Xnorm0 = Opt[U_tmp - 1];
            }
          }

          if (kDrop <= 0) {
            DualFeasible = true;
            memcpy(&x[0], &Opt[0], 21U * sizeof(real_T));
          } else {
            (*status)++;
            if ((int32_T)*status > q) {
              nA = 0;
              memset(&iA[0], 0, 460U * sizeof(int16_T));
              memset(&iC[0], 0, 460U * sizeof(int16_T));
              ColdReset = true;
            } else {
              lambda[iC[kDrop - 1] - 1] = 0.0;
              hoverHardware202_DropConstraint(kDrop, iA, &nA, iC);
            }
          }
        }
      } else {
        if (nA <= 0) {
          for (i = 0; i < 460; i++) {
            lambda[i] = 0.0;
          }

          hoverHardware2020_Unconstrained(b_Hinv, f, x, 21);
        }

        exitg3 = 1;
      }
    } while (exitg3 == 0);

    if (exitg3 == 1) {
      guard1 = true;
    }
  } else {
    hoverHardware2020_Unconstrained(b_Hinv, f, x, 21);
    guard1 = true;
  }

  if (guard1) {
    Xnorm0 = hoverHardware2020a_norm(x);
    exitg2 = false;
    while ((!exitg2) && ((int32_T)*status <= maxiter)) {
      cMin = -FeasTol;
      kNext = 0;
      for (i = 0; i < 460; i++) {
        t = cTol[i];
        if (!cTolComputed) {
          for (U_tmp = 0; U_tmp < 21; U_tmp++) {
            b_Ac_0[U_tmp] = b_Ac[i + 460 * U_tmp] * x[U_tmp];
          }

          hoverHardware2020a_abs(b_Ac_0, z);
          cVal = hoverHardware2020a_maximum(z);
          if ((!(t > cVal)) && (!rtIsNaN(cVal))) {
            t = cVal;
          }
        }

        if (iA[i] == 0) {
          b_Ac_1 = 0.0;
          for (U_tmp = 0; U_tmp < 21; U_tmp++) {
            b_Ac_1 += b_Ac[i + 460 * U_tmp] * x[U_tmp];
          }

          cVal = (b_Ac_1 - b[i]) / t;
          if (cVal < cMin) {
            cMin = cVal;
            kNext = (int16_T)(i + 1);
          }
        }

        cTol[i] = t;
      }

      cTolComputed = true;
      if (kNext <= 0) {
        exitg2 = true;
      } else if ((int32_T)*status == maxiter) {
        *status = 0.0;
        exitg2 = true;
      } else {
        do {
          exitg1 = 0;
          if ((kNext > 0) && ((int32_T)*status <= maxiter)) {
            guard2 = false;
            if (nA == 0) {
              for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                z[U_tmp] = 0.0;
                for (U_tmp_0 = 0; U_tmp_0 < 21; U_tmp_0++) {
                  z[U_tmp] += b_Ac[(460 * U_tmp_0 + kNext) - 1] * b_Hinv[21 *
                    U_tmp_0 + U_tmp];
                }
              }

              guard2 = true;
            } else {
              cMin = hoverHardware2020a_KWIKfactor(b_Ac, iC, nA, b_Linv, RLinv,
                D, b_H, 21);
              if (cMin <= 0.0) {
                *status = -2.0;
                exitg1 = 1;
              } else {
                for (U_tmp = 0; U_tmp < 441; U_tmp++) {
                  U[U_tmp] = -b_H[U_tmp];
                }

                for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                  z[U_tmp] = 0.0;
                  for (U_tmp_0 = 0; U_tmp_0 < 21; U_tmp_0++) {
                    z[U_tmp] += b_Ac[(460 * U_tmp_0 + kNext) - 1] * U[21 *
                      U_tmp_0 + U_tmp];
                  }
                }

                for (i = 1; i - 1 < nA; i++) {
                  b_Ac_1 = 0.0;
                  for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                    b_Ac_1 += b_Ac[(460 * U_tmp + kNext) - 1] * D[((int16_T)i -
                      1) * 21 + U_tmp];
                  }

                  r[(int16_T)i - 1] = b_Ac_1;
                }

                guard2 = true;
              }
            }

            if (guard2) {
              kDrop = 0;
              cMin = 0.0;
              DualFeasible = true;
              ColdReset = true;
              if (nA > 0) {
                i = 0;
                exitg4 = false;
                while ((!exitg4) && (i <= nA - 1)) {
                  if (r[i] >= 1.0E-12) {
                    ColdReset = false;
                    exitg4 = true;
                  } else {
                    i++;
                  }
                }
              }

              if ((nA != 0) && (!ColdReset)) {
                for (i = 1; i - 1 < nA; i++) {
                  t = r[(int16_T)i - 1];
                  if (t > 1.0E-12) {
                    cVal = lambda[iC[(int16_T)i - 1] - 1] / t;
                    if ((kDrop == 0) || (cVal < rMin)) {
                      rMin = cVal;
                      kDrop = (int16_T)i;
                    }
                  }
                }

                if (kDrop > 0) {
                  cMin = rMin;
                  DualFeasible = false;
                }
              }

              for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                b_Ac_0[U_tmp] = b_Ac[(460 * U_tmp + kNext) - 1];
              }

              cVal = hoverHardware2020a_mtimes(z, b_Ac_0);
              if (cVal <= 0.0) {
                cVal = 0.0;
                ColdReset = true;
              } else {
                b_Ac_1 = 0.0;
                for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                  b_Ac_1 += b_Ac[(460 * U_tmp + kNext) - 1] * x[U_tmp];
                }

                cVal = (b[kNext - 1] - b_Ac_1) / cVal;
                ColdReset = false;
              }

              if (DualFeasible && ColdReset) {
                *status = -1.0;
                exitg1 = 1;
              } else {
                if (ColdReset) {
                  t = cMin;
                } else if (DualFeasible) {
                  t = cVal;
                } else if ((cMin < cVal) || rtIsNaN(cVal)) {
                  t = cMin;
                } else {
                  t = cVal;
                }

                for (i = 1; i - 1 < nA; i++) {
                  lambda_tmp_tmp = iC[(int16_T)i - 1];
                  lambda[lambda_tmp_tmp - 1] -= r[(int16_T)i - 1] * t;
                  if ((lambda_tmp_tmp <= 460) && (lambda[lambda_tmp_tmp - 1] <
                       0.0)) {
                    lambda[lambda_tmp_tmp - 1] = 0.0;
                  }
                }

                lambda[kNext - 1] += t;
                if (t == cMin) {
                  hoverHardware202_DropConstraint(kDrop, iA, &nA, iC);
                }

                if (!ColdReset) {
                  for (U_tmp = 0; U_tmp < 21; U_tmp++) {
                    x[U_tmp] += t * z[U_tmp];
                  }

                  if (t == cVal) {
                    if (nA == 21) {
                      *status = -1.0;
                      exitg1 = 1;
                    } else {
                      U_tmp = nA + 1;
                      if (nA + 1 > 32767) {
                        U_tmp = 32767;
                      }

                      nA = (int16_T)U_tmp;
                      iC[(int16_T)U_tmp - 1] = kNext;
                      kDrop = (int16_T)U_tmp;
                      exitg4 = false;
                      while ((!exitg4) && (kDrop > 1)) {
                        tmp_0 = iC[kDrop - 1];
                        tmp_1 = iC[kDrop - 2];
                        if (tmp_0 > tmp_1) {
                          exitg4 = true;
                        } else {
                          iC[kDrop - 1] = tmp_1;
                          iC[kDrop - 2] = tmp_0;
                          kDrop--;
                        }
                      }

                      iA[kNext - 1] = 1;
                      kNext = 0;
                      (*status)++;
                    }
                  } else {
                    (*status)++;
                  }
                } else {
                  (*status)++;
                }
              }
            }
          } else {
            cMin = hoverHardware2020a_norm(x);
            if (fabs(cMin - Xnorm0) > 0.001) {
              Xnorm0 = cMin;
              hoverHardware2020a_abs_h(b, tmp_2);
              hoverHardware2020a_maximum2(tmp_2, 1.0, cTol);
              cTolComputed = false;
            }

            exitg1 = 2;
          }
        } while (exitg1 == 0);

        if (exitg1 == 1) {
          exitg2 = true;
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardware2020a_mpc_solveQP(const real_T xQP[6], const real_T
  b_Kx[120], const real_T b_Kr[4200], const real_T rseq[210], const real_T
  b_Ku1[80], const real_T old_u[4], const real_T b_Kv[1420], const real_T vseq
  [71], const real_T b_Kut[5600], const real_T b_utarget[280], const real_T
  b_Linv[441], const real_T b_Hinv[441], const real_T b_Ac[9660], const real_T
  Bc[460], boolean_T iA[460], real_T zopt[21], real_T f[21], real_T *status)
{
  real_T unusedU0[460];
  real_T b_Kr_0;
  real_T b_Kut_0;
  real_T b_Kv_0;
  real_T b_Kx_0;
  int32_T f_tmp;
  int32_T i;
  int16_T iAnew[460];
  for (i = 0; i < 21; i++) {
    f[i] = 0.0;
  }

  for (i = 0; i < 20; i++) {
    b_Kx_0 = 0.0;
    for (f_tmp = 0; f_tmp < 6; f_tmp++) {
      b_Kx_0 += b_Kx[6 * i + f_tmp] * xQP[f_tmp];
    }

    b_Kr_0 = 0.0;
    for (f_tmp = 0; f_tmp < 210; f_tmp++) {
      b_Kr_0 += b_Kr[210 * i + f_tmp] * rseq[f_tmp];
    }

    b_Kv_0 = 0.0;
    for (f_tmp = 0; f_tmp < 71; f_tmp++) {
      b_Kv_0 += b_Kv[71 * i + f_tmp] * vseq[f_tmp];
    }

    b_Kut_0 = 0.0;
    for (f_tmp = 0; f_tmp < 280; f_tmp++) {
      b_Kut_0 += b_Kut[280 * i + f_tmp] * b_utarget[f_tmp];
    }

    f_tmp = i << 2;
    f[i] = (((((b_Ku1[f_tmp + 1] * old_u[1] + b_Ku1[f_tmp] * old_u[0]) +
               b_Ku1[f_tmp + 2] * old_u[2]) + b_Ku1[f_tmp + 3] * old_u[3]) +
             (b_Kx_0 + b_Kr_0)) + b_Kv_0) + b_Kut_0;
  }

  for (i = 0; i < 460; i++) {
    iAnew[i] = iA[i];
  }

  hoverHardware2020a_qpkwik(b_Linv, b_Hinv, f, b_Ac, Bc, iAnew, 1924, 1.0E-6,
    zopt, unusedU0, status);
  for (i = 0; i < 460; i++) {
    iA[i] = (iAnew[i] != 0);
  }

  if ((*status < 0.0) || (*status == 0.0)) {
    for (i = 0; i < 21; i++) {
      zopt[i] = 0.0;
    }
  }
}

/* Function for MATLAB Function: '<S29>/optimizer' */
static void hoverHardw_mpcblock_optimizer_m(const real_T rseq[210], const real_T
  vseq[71], const real_T x[6], const real_T old_u[4], boolean_T iA[460], const
  real_T b_Hinv[441], const real_T b_Kx[120], const real_T b_Ku1[80], const
  real_T b_Kut[5600], const real_T b_Kr[4200], const real_T b_Kv[1420], const
  real_T b_Mlim[460], const real_T b_Mx[2760], const real_T b_Mu1[1840], const
  real_T b_Mv[32660], const real_T b_utarget[280], const real_T b_uoff[4], const
  real_T b_Linv[441], const real_T b_Ac[9660], real_T u[4], real_T *status)
{
  real_T b_Mlim_0[460];
  real_T f[21];
  real_T zopt[21];
  real_T b_Mu1_0;
  real_T tmp;
  real_T tmp_0;
  int32_T i;
  int32_T i_0;
  for (i = 0; i < 460; i++) {
    tmp = 0.0;
    for (i_0 = 0; i_0 < 6; i_0++) {
      tmp += b_Mx[460 * i_0 + i] * x[i_0];
    }

    b_Mu1_0 = b_Mu1[i + 1380] * old_u[3] + (b_Mu1[i + 920] * old_u[2] + (b_Mu1[i
      + 460] * old_u[1] + b_Mu1[i] * old_u[0]));
    tmp_0 = 0.0;
    for (i_0 = 0; i_0 < 71; i_0++) {
      tmp_0 += b_Mv[460 * i_0 + i] * vseq[i_0];
    }

    b_Mlim_0[i] = -(((b_Mlim[i] + tmp) + b_Mu1_0) + tmp_0);
  }

  hoverHardware2020a_mpc_solveQP(x, b_Kx, b_Kr, rseq, b_Ku1, old_u, b_Kv, vseq,
    b_Kut, b_utarget, b_Linv, b_Hinv, b_Ac, b_Mlim_0, iA, zopt, f, status);
  u[0] = (old_u[0] + zopt[0]) + b_uoff[0];
  u[1] = (old_u[1] + zopt[1]) + b_uoff[1];
  u[2] = (old_u[2] + zopt[2]) + b_uoff[2];
  u[3] = (old_u[3] + zopt[3]) + b_uoff[3];
}

/* Model step function */
void hoverHardware2020a_step(void)
{
  /* local block i/o variables */
  real_T rtb_HILReadEncoderTimebase_o1;
  real_T rtb_HILReadEncoderTimebase_o2;
  real_T rtb_HILReadEncoderTimebase_o3;
  real_T rtb_CableGainPreCompensation[4];
  static const real_T n[9660] = { 6.51908666966485E-6, -8.4696625920952713E-5,
    -0.0, 2.60763466786594E-5, -0.00033878650368381085, -0.0,
    5.8671780026983659E-5, -0.00076226963328857446, -0.0, 0.00010430538671463762,
    -0.0013551460147352436, -0.0, 0.00016297716674162126, -0.0021174156480238179,
    -0.0, 0.00023468712010793464, -0.0030490785331542978, -0.0,
    0.00031943524681357768, -0.0041501346701266831, -0.0, 0.00041722154685855048,
    -0.0054205840589409736, -0.0, 0.000528046020242853, -0.0068604266995971695,
    -0.0, 0.00065190866696648517, -0.0084696625920952714, -0.0,
    0.00078880948702944706, -0.010248291736435279, -0.0, 0.00093874848043173855,
    -0.012196314132617191, -0.0, 0.0011017256471733598, -0.014313729780641009,
    -0.0, 0.0012777409872543107, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.019056740832214362, -0.0, 0.0016688861874342017,
    -0.021682336235763898, -0.0, 0.0018840160475331418, -0.024477324891155339,
    -0.0, 0.0021121840809714115, -0.027441706798388685, -0.0,
    0.0023533902877490107, -0.030575481957463936, -0.0, 0.00260763466786594,
    -0.033878650368381093, -0.0, 0.0028749172213221987, -0.037351212031140155,
    -0.0, 0.0031552379481177874, -0.040993166945741122, -0.0,
    0.0034485968482527059, -0.044804515112183994, -0.0, 0.0037549939217269537,
    -0.048785256530468772, -0.0, 0.0040744291685405314, -0.052935391200595455,
    -0.0, 0.0044069025886934385, -0.057254919122564044, -0.0,
    0.0047524141821856753, -0.061743840296374537, -0.0, 0.005110963949017242,
    -0.066402154722026943, -0.0, 0.0054825518891881385, -0.071229862399521254,
    -0.0, 0.0058671780026983648, -0.076226963328857464, -0.0,
    0.0062648422895479209, -0.081393457510035586, -0.0, 0.0066755447497368068,
    -0.0867293449430556, -0.0, 0.0070992853832650225, -0.092234625627917538,
    -0.0, 0.007536064190132568, -0.097909299564621369, -0.0,
    0.0079858811703394424, -0.10375336675316711, -0.0, 0.0084487363238856476,
    -0.10976682719355475, -0.0, 0.0089246296507711816, -0.11594968088578431,
    -0.0, 0.0094135611509960464, -0.12230192782985576, -0.0, 0.00991553082456024,
    -0.12882356802576911, -0.0, 0.010430538671463763, -0.13551460147352437, -0.0,
    0.010958584691706616, -0.14237502817312153, -0.0, 0.011499668885288798,
    -0.14940484812456062, -0.0, 0.012053791252210311, -0.1566040613278416, -0.0,
    0.012620951792471153, -0.16397266778296449, -0.0, 0.013201150506071326,
    -0.17151066748992927, -0.0, 0.013794387393010827, -0.17921806044873598, -0.0,
    0.014400662453289659, -0.18709484665938458, -0.0, 0.01501997568690782,
    -0.19514102612187509, -0.0, 0.015652327093865312, -0.20335659883620749, -0.0,
    0.016297716674162133, -0.21174156480238182, -0.0, 0.016956144427798282,
    -0.22029592402039805, -0.0, 0.017627610354773761, -0.22901967649025617, -0.0,
    0.018312114455088572, -0.23791282221195623, -0.0, 0.019009656728742712,
    -0.24697536118549818, -0.0, 0.019720237175736181, -0.25620729341088205, -0.0,
    0.020443855796068978, -0.26560861888810783, -0.0, 0.021180512589741109,
    -0.2751793376171755, -0.0, 0.021930207556752568, -0.28491944959808507, -0.0,
    0.022692940697103356, -0.29482895483083654, -0.0, 0.023468712010793473,
    -0.30490785331542991, -0.0, 0.024257521497822919, -0.31515614505186518, -0.0,
    0.025059369158191697, -0.32557383004014234, -0.0, 0.025874254991899805,
    -0.33616090828026146, -0.0, 0.026702178998947241, -0.34691737977222248, -0.0,
    0.027543141179334006, -0.35784324451602539, -0.0, 0.028397141533060104,
    -0.36893850251167021, -0.0, 0.02926418006012553, -0.38020315375915692, -0.0,
    0.030144256760530286, -0.39163719825848553, -0.0, 0.03103737163427437,
    -0.40324063600965604, -0.0, 0.031943524681357784, -0.41501346701266845, -0.0,
    -6.51908666966485E-6, 8.4696625920952713E-5, 0.0, -2.60763466786594E-5,
    0.00033878650368381085, 0.0, -5.8671780026983659E-5, 0.00076226963328857446,
    0.0, -0.00010430538671463762, 0.0013551460147352436, 0.0,
    -0.00016297716674162126, 0.0021174156480238179, 0.0, -0.00023468712010793464,
    0.0030490785331542978, 0.0, -0.00031943524681357768, 0.0041501346701266831,
    0.0, -0.00041722154685855048, 0.0054205840589409736, 0.0,
    -0.000528046020242853, 0.0068604266995971695, 0.0, -0.00065190866696648517,
    0.0084696625920952714, 0.0, -0.00078880948702944706, 0.010248291736435279,
    0.0, -0.00093874848043173855, 0.012196314132617191, 0.0,
    -0.0011017256471733598, 0.014313729780641009, 0.0, -0.0012777409872543107,
    0.016600538680506732, 0.0, -0.0014667945006745914, 0.019056740832214362, 0.0,
    -0.0016688861874342017, 0.021682336235763898, 0.0, -0.0018840160475331418,
    0.024477324891155339, 0.0, -0.0021121840809714115, 0.027441706798388685, 0.0,
    -0.0023533902877490107, 0.030575481957463936, 0.0, -0.00260763466786594,
    0.033878650368381093, 0.0, -0.0028749172213221987, 0.037351212031140155, 0.0,
    -0.0031552379481177874, 0.040993166945741122, 0.0, -0.0034485968482527059,
    0.044804515112183994, 0.0, -0.0037549939217269537, 0.048785256530468772, 0.0,
    -0.0040744291685405314, 0.052935391200595455, 0.0, -0.0044069025886934385,
    0.057254919122564044, 0.0, -0.0047524141821856753, 0.061743840296374537, 0.0,
    -0.005110963949017242, 0.066402154722026943, 0.0, -0.0054825518891881385,
    0.071229862399521254, 0.0, -0.0058671780026983648, 0.076226963328857464, 0.0,
    -0.0062648422895479209, 0.081393457510035586, 0.0, -0.0066755447497368068,
    0.0867293449430556, 0.0, -0.0070992853832650225, 0.092234625627917538, 0.0,
    -0.007536064190132568, 0.097909299564621369, 0.0, -0.0079858811703394424,
    0.10375336675316711, 0.0, -0.0084487363238856476, 0.10976682719355475, 0.0,
    -0.0089246296507711816, 0.11594968088578431, 0.0, -0.0094135611509960464,
    0.12230192782985576, 0.0, -0.00991553082456024, 0.12882356802576911, 0.0,
    -0.010430538671463763, 0.13551460147352437, 0.0, -0.010958584691706616,
    0.14237502817312153, 0.0, -0.011499668885288798, 0.14940484812456062, 0.0,
    -0.012053791252210311, 0.1566040613278416, 0.0, -0.012620951792471153,
    0.16397266778296449, 0.0, -0.013201150506071326, 0.17151066748992927, 0.0,
    -0.013794387393010827, 0.17921806044873598, 0.0, -0.014400662453289659,
    0.18709484665938458, 0.0, -0.01501997568690782, 0.19514102612187509, 0.0,
    -0.015652327093865312, 0.20335659883620749, 0.0, -0.016297716674162133,
    0.21174156480238182, 0.0, -0.016956144427798282, 0.22029592402039805, 0.0,
    -0.017627610354773761, 0.22901967649025617, 0.0, -0.018312114455088572,
    0.23791282221195623, 0.0, -0.019009656728742712, 0.24697536118549818, 0.0,
    -0.019720237175736181, 0.25620729341088205, 0.0, -0.020443855796068978,
    0.26560861888810783, 0.0, -0.021180512589741109, 0.2751793376171755, 0.0,
    -0.021930207556752568, 0.28491944959808507, 0.0, -0.022692940697103356,
    0.29482895483083654, 0.0, -0.023468712010793473, 0.30490785331542991, 0.0,
    -0.024257521497822919, 0.31515614505186518, 0.0, -0.025059369158191697,
    0.32557383004014234, 0.0, -0.025874254991899805, 0.33616090828026146, 0.0,
    -0.026702178998947241, 0.34691737977222248, 0.0, -0.027543141179334006,
    0.35784324451602539, 0.0, -0.028397141533060104, 0.36893850251167021, 0.0,
    -0.02926418006012553, 0.38020315375915692, 0.0, -0.030144256760530286,
    0.39163719825848553, 0.0, -0.03103737163427437, 0.40324063600965604, 0.0,
    -0.031943524681357784, 0.41501346701266845, 0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 6.51908666966485E-6,
    8.4696625920952713E-5, -0.0, 2.60763466786594E-5, 0.00033878650368381085,
    -0.0, 5.8671780026983659E-5, 0.00076226963328857446, -0.0,
    0.00010430538671463762, 0.0013551460147352436, -0.0, 0.00016297716674162126,
    0.0021174156480238179, -0.0, 0.00023468712010793464, 0.0030490785331542978,
    -0.0, 0.00031943524681357768, 0.0041501346701266831, -0.0,
    0.00041722154685855048, 0.0054205840589409736, -0.0, 0.000528046020242853,
    0.0068604266995971695, -0.0, 0.00065190866696648517, 0.0084696625920952714,
    -0.0, 0.00078880948702944706, 0.010248291736435279, -0.0,
    0.00093874848043173855, 0.012196314132617191, -0.0, 0.0011017256471733598,
    0.014313729780641009, -0.0, 0.0012777409872543107, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.019056740832214362, -0.0,
    0.0016688861874342017, 0.021682336235763898, -0.0, 0.0018840160475331418,
    0.024477324891155339, -0.0, 0.0021121840809714115, 0.027441706798388685,
    -0.0, 0.0023533902877490107, 0.030575481957463936, -0.0, 0.00260763466786594,
    0.033878650368381093, -0.0, 0.0028749172213221987, 0.037351212031140155,
    -0.0, 0.0031552379481177874, 0.040993166945741122, -0.0,
    0.0034485968482527059, 0.044804515112183994, -0.0, 0.0037549939217269537,
    0.048785256530468772, -0.0, 0.0040744291685405314, 0.052935391200595455,
    -0.0, 0.0044069025886934385, 0.057254919122564044, -0.0,
    0.0047524141821856753, 0.061743840296374537, -0.0, 0.005110963949017242,
    0.066402154722026943, -0.0, 0.0054825518891881385, 0.071229862399521254,
    -0.0, 0.0058671780026983648, 0.076226963328857464, -0.0,
    0.0062648422895479209, 0.081393457510035586, -0.0, 0.0066755447497368068,
    0.0867293449430556, -0.0, 0.0070992853832650225, 0.092234625627917538, -0.0,
    0.007536064190132568, 0.097909299564621369, -0.0, 0.0079858811703394424,
    0.10375336675316711, -0.0, 0.0084487363238856476, 0.10976682719355475, -0.0,
    0.0089246296507711816, 0.11594968088578431, -0.0, 0.0094135611509960464,
    0.12230192782985576, -0.0, 0.00991553082456024, 0.12882356802576911, -0.0,
    0.010430538671463763, 0.13551460147352437, -0.0, 0.010958584691706616,
    0.14237502817312153, -0.0, 0.011499668885288798, 0.14940484812456062, -0.0,
    0.012053791252210311, 0.1566040613278416, -0.0, 0.012620951792471153,
    0.16397266778296449, -0.0, 0.013201150506071326, 0.17151066748992927, -0.0,
    0.013794387393010827, 0.17921806044873598, -0.0, 0.014400662453289659,
    0.18709484665938458, -0.0, 0.01501997568690782, 0.19514102612187509, -0.0,
    0.015652327093865312, 0.20335659883620749, -0.0, 0.016297716674162133,
    0.21174156480238182, -0.0, 0.016956144427798282, 0.22029592402039805, -0.0,
    0.017627610354773761, 0.22901967649025617, -0.0, 0.018312114455088572,
    0.23791282221195623, -0.0, 0.019009656728742712, 0.24697536118549818, -0.0,
    0.019720237175736181, 0.25620729341088205, -0.0, 0.020443855796068978,
    0.26560861888810783, -0.0, 0.021180512589741109, 0.2751793376171755, -0.0,
    0.021930207556752568, 0.28491944959808507, -0.0, 0.022692940697103356,
    0.29482895483083654, -0.0, 0.023468712010793473, 0.30490785331542991, -0.0,
    0.024257521497822919, 0.31515614505186518, -0.0, 0.025059369158191697,
    0.32557383004014234, -0.0, 0.025874254991899805, 0.33616090828026146, -0.0,
    0.026702178998947241, 0.34691737977222248, -0.0, 0.027543141179334006,
    0.35784324451602539, -0.0, 0.028397141533060104, 0.36893850251167021, -0.0,
    0.02926418006012553, 0.38020315375915692, -0.0, 0.030144256760530286,
    0.39163719825848553, -0.0, 0.03103737163427437, 0.40324063600965604, -0.0,
    0.031943524681357784, 0.41501346701266845, -0.0, -6.51908666966485E-6,
    -8.4696625920952713E-5, 0.0, -2.60763466786594E-5, -0.00033878650368381085,
    0.0, -5.8671780026983659E-5, -0.00076226963328857446, 0.0,
    -0.00010430538671463762, -0.0013551460147352436, 0.0,
    -0.00016297716674162126, -0.0021174156480238179, 0.0,
    -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.02926418006012553,
    -0.38020315375915692, 0.0, -0.030144256760530286, -0.39163719825848553, 0.0,
    -0.03103737163427437, -0.40324063600965604, 0.0, -0.031943524681357784,
    -0.41501346701266845, 0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, -6.51908666966485E-6, -0.0, -8.4696625920952713E-5,
    -2.60763466786594E-5, -0.0, -0.00033878650368381085, -5.8671780026983659E-5,
    -0.0, -0.00076226963328857446, -0.00010430538671463762, -0.0,
    -0.0013551460147352436, -0.00016297716674162126, -0.0,
    -0.0021174156480238179, -0.00023468712010793464, -0.0,
    -0.0030490785331542978, -0.00031943524681357768, -0.0,
    -0.0041501346701266831, -0.00041722154685855048, -0.0,
    -0.0054205840589409736, -0.000528046020242853, -0.0, -0.0068604266995971695,
    -0.00065190866696648517, -0.0, -0.0084696625920952714,
    -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021,
    -0.02926418006012553, -0.0, -0.38020315375915692, -0.030144256760530286,
    -0.0, -0.39163719825848553, -0.03103737163427437, -0.0, -0.40324063600965604,
    -0.031943524681357784, -0.0, -0.41501346701266845, 6.51908666966485E-6, 0.0,
    8.4696625920952713E-5, 2.60763466786594E-5, 0.0, 0.00033878650368381085,
    5.8671780026983659E-5, 0.0, 0.00076226963328857446, 0.00010430538671463762,
    0.0, 0.0013551460147352436, 0.00016297716674162126, 0.0,
    0.0021174156480238179, 0.00023468712010793464, 0.0, 0.0030490785331542978,
    0.00031943524681357768, 0.0, 0.0041501346701266831, 0.00041722154685855048,
    0.0, 0.0054205840589409736, 0.000528046020242853, 0.0, 0.0068604266995971695,
    0.00065190866696648517, 0.0, 0.0084696625920952714, 0.00078880948702944706,
    0.0, 0.010248291736435279, 0.00093874848043173855, 0.0, 0.012196314132617191,
    0.0011017256471733598, 0.0, 0.014313729780641009, 0.0012777409872543107, 0.0,
    0.016600538680506732, 0.0014667945006745914, 0.0, 0.019056740832214362,
    0.0016688861874342017, 0.0, 0.021682336235763898, 0.0018840160475331418, 0.0,
    0.024477324891155339, 0.0021121840809714115, 0.0, 0.027441706798388685,
    0.0023533902877490107, 0.0, 0.030575481957463936, 0.00260763466786594, 0.0,
    0.033878650368381093, 0.0028749172213221987, 0.0, 0.037351212031140155,
    0.0031552379481177874, 0.0, 0.040993166945741122, 0.0034485968482527059, 0.0,
    0.044804515112183994, 0.0037549939217269537, 0.0, 0.048785256530468772,
    0.0040744291685405314, 0.0, 0.052935391200595455, 0.0044069025886934385, 0.0,
    0.057254919122564044, 0.0047524141821856753, 0.0, 0.061743840296374537,
    0.005110963949017242, 0.0, 0.066402154722026943, 0.0054825518891881385, 0.0,
    0.071229862399521254, 0.0058671780026983648, 0.0, 0.076226963328857464,
    0.0062648422895479209, 0.0, 0.081393457510035586, 0.0066755447497368068, 0.0,
    0.0867293449430556, 0.0070992853832650225, 0.0, 0.092234625627917538,
    0.007536064190132568, 0.0, 0.097909299564621369, 0.0079858811703394424, 0.0,
    0.10375336675316711, 0.0084487363238856476, 0.0, 0.10976682719355475,
    0.0089246296507711816, 0.0, 0.11594968088578431, 0.0094135611509960464, 0.0,
    0.12230192782985576, 0.00991553082456024, 0.0, 0.12882356802576911,
    0.010430538671463763, 0.0, 0.13551460147352437, 0.010958584691706616, 0.0,
    0.14237502817312153, 0.011499668885288798, 0.0, 0.14940484812456062,
    0.012053791252210311, 0.0, 0.1566040613278416, 0.012620951792471153, 0.0,
    0.16397266778296449, 0.013201150506071326, 0.0, 0.17151066748992927,
    0.013794387393010827, 0.0, 0.17921806044873598, 0.014400662453289659, 0.0,
    0.18709484665938458, 0.01501997568690782, 0.0, 0.19514102612187509,
    0.015652327093865312, 0.0, 0.20335659883620749, 0.016297716674162133, 0.0,
    0.21174156480238182, 0.016956144427798282, 0.0, 0.22029592402039805,
    0.017627610354773761, 0.0, 0.22901967649025617, 0.018312114455088572, 0.0,
    0.23791282221195623, 0.019009656728742712, 0.0, 0.24697536118549818,
    0.019720237175736181, 0.0, 0.25620729341088205, 0.020443855796068978, 0.0,
    0.26560861888810783, 0.021180512589741109, 0.0, 0.2751793376171755,
    0.021930207556752568, 0.0, 0.28491944959808507, 0.022692940697103356, 0.0,
    0.29482895483083654, 0.023468712010793473, 0.0, 0.30490785331542991,
    0.024257521497822919, 0.0, 0.31515614505186518, 0.025059369158191697, 0.0,
    0.32557383004014234, 0.025874254991899805, 0.0, 0.33616090828026146,
    0.026702178998947241, 0.0, 0.34691737977222248, 0.027543141179334006, 0.0,
    0.35784324451602539, 0.028397141533060104, 0.0, 0.36893850251167021,
    0.02926418006012553, 0.0, 0.38020315375915692, 0.030144256760530286, 0.0,
    0.39163719825848553, 0.03103737163427437, 0.0, 0.40324063600965604,
    0.031943524681357784, 0.0, 0.41501346701266845, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, -6.51908666966485E-6, -0.0,
    8.4696625920952713E-5, -2.60763466786594E-5, -0.0, 0.00033878650368381085,
    -5.8671780026983659E-5, -0.0, 0.00076226963328857446,
    -0.00010430538671463762, -0.0, 0.0013551460147352436,
    -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, -0.02926418006012553, -0.0,
    0.38020315375915692, -0.030144256760530286, -0.0, 0.39163719825848553,
    -0.03103737163427437, -0.0, 0.40324063600965604, -0.031943524681357784, -0.0,
    0.41501346701266845, 6.51908666966485E-6, 0.0, -8.4696625920952713E-5,
    2.60763466786594E-5, 0.0, -0.00033878650368381085, 5.8671780026983659E-5,
    0.0, -0.00076226963328857446, 0.00010430538671463762, 0.0,
    -0.0013551460147352436, 0.00016297716674162126, 0.0, -0.0021174156480238179,
    0.00023468712010793464, 0.0, -0.0030490785331542978, 0.00031943524681357768,
    0.0, -0.0041501346701266831, 0.00041722154685855048, 0.0,
    -0.0054205840589409736, 0.000528046020242853, 0.0, -0.0068604266995971695,
    0.00065190866696648517, 0.0, -0.0084696625920952714, 0.00078880948702944706,
    0.0, -0.010248291736435279, 0.00093874848043173855, 0.0,
    -0.012196314132617191, 0.0011017256471733598, 0.0, -0.014313729780641009,
    0.0012777409872543107, 0.0, -0.016600538680506732, 0.0014667945006745914,
    0.0, -0.019056740832214362, 0.0016688861874342017, 0.0,
    -0.021682336235763898, 0.0018840160475331418, 0.0, -0.024477324891155339,
    0.0021121840809714115, 0.0, -0.027441706798388685, 0.0023533902877490107,
    0.0, -0.030575481957463936, 0.00260763466786594, 0.0, -0.033878650368381093,
    0.0028749172213221987, 0.0, -0.037351212031140155, 0.0031552379481177874,
    0.0, -0.040993166945741122, 0.0034485968482527059, 0.0,
    -0.044804515112183994, 0.0037549939217269537, 0.0, -0.048785256530468772,
    0.0040744291685405314, 0.0, -0.052935391200595455, 0.0044069025886934385,
    0.0, -0.057254919122564044, 0.0047524141821856753, 0.0,
    -0.061743840296374537, 0.005110963949017242, 0.0, -0.066402154722026943,
    0.0054825518891881385, 0.0, -0.071229862399521254, 0.0058671780026983648,
    0.0, -0.076226963328857464, 0.0062648422895479209, 0.0,
    -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, 0.02926418006012553, 0.0,
    -0.38020315375915692, 0.030144256760530286, 0.0, -0.39163719825848553,
    0.03103737163427437, 0.0, -0.40324063600965604, 0.031943524681357784, 0.0,
    -0.41501346701266845, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 0.0, 1.0, -0.0, -0.0, -0.0, 6.51908666966485E-6, -8.4696625920952713E-5,
    -0.0, 2.60763466786594E-5, -0.00033878650368381085, -0.0,
    5.8671780026983659E-5, -0.00076226963328857446, -0.0, 0.00010430538671463762,
    -0.0013551460147352436, -0.0, 0.00016297716674162126, -0.0021174156480238179,
    -0.0, 0.00023468712010793464, -0.0030490785331542978, -0.0,
    0.00031943524681357768, -0.0041501346701266831, -0.0, 0.00041722154685855048,
    -0.0054205840589409736, -0.0, 0.000528046020242853, -0.0068604266995971695,
    -0.0, 0.00065190866696648517, -0.0084696625920952714, -0.0,
    0.00078880948702944706, -0.010248291736435279, -0.0, 0.00093874848043173855,
    -0.012196314132617191, -0.0, 0.0011017256471733598, -0.014313729780641009,
    -0.0, 0.0012777409872543107, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.019056740832214362, -0.0, 0.0016688861874342017,
    -0.021682336235763898, -0.0, 0.0018840160475331418, -0.024477324891155339,
    -0.0, 0.0021121840809714115, -0.027441706798388685, -0.0,
    0.0023533902877490107, -0.030575481957463936, -0.0, 0.00260763466786594,
    -0.033878650368381093, -0.0, 0.0028749172213221987, -0.037351212031140155,
    -0.0, 0.0031552379481177874, -0.040993166945741122, -0.0,
    0.0034485968482527059, -0.044804515112183994, -0.0, 0.0037549939217269537,
    -0.048785256530468772, -0.0, 0.0040744291685405314, -0.052935391200595455,
    -0.0, 0.0044069025886934385, -0.057254919122564044, -0.0,
    0.0047524141821856753, -0.061743840296374537, -0.0, 0.005110963949017242,
    -0.066402154722026943, -0.0, 0.0054825518891881385, -0.071229862399521254,
    -0.0, 0.0058671780026983648, -0.076226963328857464, -0.0,
    0.0062648422895479209, -0.081393457510035586, -0.0, 0.0066755447497368068,
    -0.0867293449430556, -0.0, 0.0070992853832650225, -0.092234625627917538,
    -0.0, 0.007536064190132568, -0.097909299564621369, -0.0,
    0.0079858811703394424, -0.10375336675316711, -0.0, 0.0084487363238856476,
    -0.10976682719355475, -0.0, 0.0089246296507711816, -0.11594968088578431,
    -0.0, 0.0094135611509960464, -0.12230192782985576, -0.0, 0.00991553082456024,
    -0.12882356802576911, -0.0, 0.010430538671463763, -0.13551460147352437, -0.0,
    0.010958584691706616, -0.14237502817312153, -0.0, 0.011499668885288798,
    -0.14940484812456062, -0.0, 0.012053791252210311, -0.1566040613278416, -0.0,
    0.012620951792471153, -0.16397266778296449, -0.0, 0.013201150506071326,
    -0.17151066748992927, -0.0, 0.013794387393010827, -0.17921806044873598, -0.0,
    0.014400662453289659, -0.18709484665938458, -0.0, 0.01501997568690782,
    -0.19514102612187509, -0.0, 0.015652327093865312, -0.20335659883620749, -0.0,
    0.016297716674162133, -0.21174156480238182, -0.0, 0.016956144427798282,
    -0.22029592402039805, -0.0, 0.017627610354773761, -0.22901967649025617, -0.0,
    0.018312114455088572, -0.23791282221195623, -0.0, 0.019009656728742712,
    -0.24697536118549818, -0.0, 0.019720237175736181, -0.25620729341088205, -0.0,
    0.020443855796068978, -0.26560861888810783, -0.0, 0.021180512589741109,
    -0.2751793376171755, -0.0, 0.021930207556752568, -0.28491944959808507, -0.0,
    0.022692940697103356, -0.29482895483083654, -0.0, 0.023468712010793473,
    -0.30490785331542991, -0.0, 0.024257521497822919, -0.31515614505186518, -0.0,
    0.025059369158191697, -0.32557383004014234, -0.0, 0.025874254991899805,
    -0.33616090828026146, -0.0, 0.026702178998947241, -0.34691737977222248, -0.0,
    0.027543141179334006, -0.35784324451602539, -0.0, 0.028397141533060104,
    -0.36893850251167021, -0.0, 0.02926418006012553, -0.38020315375915692, -0.0,
    0.030144256760530286, -0.39163719825848553, -0.0, 0.03103737163427437,
    -0.40324063600965604, -0.0, 0.0, 0.0, 0.0, -6.51908666966485E-6,
    8.4696625920952713E-5, 0.0, -2.60763466786594E-5, 0.00033878650368381085,
    0.0, -5.8671780026983659E-5, 0.00076226963328857446, 0.0,
    -0.00010430538671463762, 0.0013551460147352436, 0.0, -0.00016297716674162126,
    0.0021174156480238179, 0.0, -0.00023468712010793464, 0.0030490785331542978,
    0.0, -0.00031943524681357768, 0.0041501346701266831, 0.0,
    -0.00041722154685855048, 0.0054205840589409736, 0.0, -0.000528046020242853,
    0.0068604266995971695, 0.0, -0.00065190866696648517, 0.0084696625920952714,
    0.0, -0.00078880948702944706, 0.010248291736435279, 0.0,
    -0.00093874848043173855, 0.012196314132617191, 0.0, -0.0011017256471733598,
    0.014313729780641009, 0.0, -0.0012777409872543107, 0.016600538680506732, 0.0,
    -0.0014667945006745914, 0.019056740832214362, 0.0, -0.0016688861874342017,
    0.021682336235763898, 0.0, -0.0018840160475331418, 0.024477324891155339, 0.0,
    -0.0021121840809714115, 0.027441706798388685, 0.0, -0.0023533902877490107,
    0.030575481957463936, 0.0, -0.00260763466786594, 0.033878650368381093, 0.0,
    -0.0028749172213221987, 0.037351212031140155, 0.0, -0.0031552379481177874,
    0.040993166945741122, 0.0, -0.0034485968482527059, 0.044804515112183994, 0.0,
    -0.0037549939217269537, 0.048785256530468772, 0.0, -0.0040744291685405314,
    0.052935391200595455, 0.0, -0.0044069025886934385, 0.057254919122564044, 0.0,
    -0.0047524141821856753, 0.061743840296374537, 0.0, -0.005110963949017242,
    0.066402154722026943, 0.0, -0.0054825518891881385, 0.071229862399521254, 0.0,
    -0.0058671780026983648, 0.076226963328857464, 0.0, -0.0062648422895479209,
    0.081393457510035586, 0.0, -0.0066755447497368068, 0.0867293449430556, 0.0,
    -0.0070992853832650225, 0.092234625627917538, 0.0, -0.007536064190132568,
    0.097909299564621369, 0.0, -0.0079858811703394424, 0.10375336675316711, 0.0,
    -0.0084487363238856476, 0.10976682719355475, 0.0, -0.0089246296507711816,
    0.11594968088578431, 0.0, -0.0094135611509960464, 0.12230192782985576, 0.0,
    -0.00991553082456024, 0.12882356802576911, 0.0, -0.010430538671463763,
    0.13551460147352437, 0.0, -0.010958584691706616, 0.14237502817312153, 0.0,
    -0.011499668885288798, 0.14940484812456062, 0.0, -0.012053791252210311,
    0.1566040613278416, 0.0, -0.012620951792471153, 0.16397266778296449, 0.0,
    -0.013201150506071326, 0.17151066748992927, 0.0, -0.013794387393010827,
    0.17921806044873598, 0.0, -0.014400662453289659, 0.18709484665938458, 0.0,
    -0.01501997568690782, 0.19514102612187509, 0.0, -0.015652327093865312,
    0.20335659883620749, 0.0, -0.016297716674162133, 0.21174156480238182, 0.0,
    -0.016956144427798282, 0.22029592402039805, 0.0, -0.017627610354773761,
    0.22901967649025617, 0.0, -0.018312114455088572, 0.23791282221195623, 0.0,
    -0.019009656728742712, 0.24697536118549818, 0.0, -0.019720237175736181,
    0.25620729341088205, 0.0, -0.020443855796068978, 0.26560861888810783, 0.0,
    -0.021180512589741109, 0.2751793376171755, 0.0, -0.021930207556752568,
    0.28491944959808507, 0.0, -0.022692940697103356, 0.29482895483083654, 0.0,
    -0.023468712010793473, 0.30490785331542991, 0.0, -0.024257521497822919,
    0.31515614505186518, 0.0, -0.025059369158191697, 0.32557383004014234, 0.0,
    -0.025874254991899805, 0.33616090828026146, 0.0, -0.026702178998947241,
    0.34691737977222248, 0.0, -0.027543141179334006, 0.35784324451602539, 0.0,
    -0.028397141533060104, 0.36893850251167021, 0.0, -0.02926418006012553,
    0.38020315375915692, 0.0, -0.030144256760530286, 0.39163719825848553, 0.0,
    -0.03103737163427437, 0.40324063600965604, 0.0, -0.0, -0.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, -0.0, -0.0, -0.0, 6.51908666966485E-6,
    8.4696625920952713E-5, -0.0, 2.60763466786594E-5, 0.00033878650368381085,
    -0.0, 5.8671780026983659E-5, 0.00076226963328857446, -0.0,
    0.00010430538671463762, 0.0013551460147352436, -0.0, 0.00016297716674162126,
    0.0021174156480238179, -0.0, 0.00023468712010793464, 0.0030490785331542978,
    -0.0, 0.00031943524681357768, 0.0041501346701266831, -0.0,
    0.00041722154685855048, 0.0054205840589409736, -0.0, 0.000528046020242853,
    0.0068604266995971695, -0.0, 0.00065190866696648517, 0.0084696625920952714,
    -0.0, 0.00078880948702944706, 0.010248291736435279, -0.0,
    0.00093874848043173855, 0.012196314132617191, -0.0, 0.0011017256471733598,
    0.014313729780641009, -0.0, 0.0012777409872543107, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.019056740832214362, -0.0,
    0.0016688861874342017, 0.021682336235763898, -0.0, 0.0018840160475331418,
    0.024477324891155339, -0.0, 0.0021121840809714115, 0.027441706798388685,
    -0.0, 0.0023533902877490107, 0.030575481957463936, -0.0, 0.00260763466786594,
    0.033878650368381093, -0.0, 0.0028749172213221987, 0.037351212031140155,
    -0.0, 0.0031552379481177874, 0.040993166945741122, -0.0,
    0.0034485968482527059, 0.044804515112183994, -0.0, 0.0037549939217269537,
    0.048785256530468772, -0.0, 0.0040744291685405314, 0.052935391200595455,
    -0.0, 0.0044069025886934385, 0.057254919122564044, -0.0,
    0.0047524141821856753, 0.061743840296374537, -0.0, 0.005110963949017242,
    0.066402154722026943, -0.0, 0.0054825518891881385, 0.071229862399521254,
    -0.0, 0.0058671780026983648, 0.076226963328857464, -0.0,
    0.0062648422895479209, 0.081393457510035586, -0.0, 0.0066755447497368068,
    0.0867293449430556, -0.0, 0.0070992853832650225, 0.092234625627917538, -0.0,
    0.007536064190132568, 0.097909299564621369, -0.0, 0.0079858811703394424,
    0.10375336675316711, -0.0, 0.0084487363238856476, 0.10976682719355475, -0.0,
    0.0089246296507711816, 0.11594968088578431, -0.0, 0.0094135611509960464,
    0.12230192782985576, -0.0, 0.00991553082456024, 0.12882356802576911, -0.0,
    0.010430538671463763, 0.13551460147352437, -0.0, 0.010958584691706616,
    0.14237502817312153, -0.0, 0.011499668885288798, 0.14940484812456062, -0.0,
    0.012053791252210311, 0.1566040613278416, -0.0, 0.012620951792471153,
    0.16397266778296449, -0.0, 0.013201150506071326, 0.17151066748992927, -0.0,
    0.013794387393010827, 0.17921806044873598, -0.0, 0.014400662453289659,
    0.18709484665938458, -0.0, 0.01501997568690782, 0.19514102612187509, -0.0,
    0.015652327093865312, 0.20335659883620749, -0.0, 0.016297716674162133,
    0.21174156480238182, -0.0, 0.016956144427798282, 0.22029592402039805, -0.0,
    0.017627610354773761, 0.22901967649025617, -0.0, 0.018312114455088572,
    0.23791282221195623, -0.0, 0.019009656728742712, 0.24697536118549818, -0.0,
    0.019720237175736181, 0.25620729341088205, -0.0, 0.020443855796068978,
    0.26560861888810783, -0.0, 0.021180512589741109, 0.2751793376171755, -0.0,
    0.021930207556752568, 0.28491944959808507, -0.0, 0.022692940697103356,
    0.29482895483083654, -0.0, 0.023468712010793473, 0.30490785331542991, -0.0,
    0.024257521497822919, 0.31515614505186518, -0.0, 0.025059369158191697,
    0.32557383004014234, -0.0, 0.025874254991899805, 0.33616090828026146, -0.0,
    0.026702178998947241, 0.34691737977222248, -0.0, 0.027543141179334006,
    0.35784324451602539, -0.0, 0.028397141533060104, 0.36893850251167021, -0.0,
    0.02926418006012553, 0.38020315375915692, -0.0, 0.030144256760530286,
    0.39163719825848553, -0.0, 0.03103737163427437, 0.40324063600965604, -0.0,
    0.0, 0.0, 0.0, -6.51908666966485E-6, -8.4696625920952713E-5, 0.0,
    -2.60763466786594E-5, -0.00033878650368381085, 0.0, -5.8671780026983659E-5,
    -0.00076226963328857446, 0.0, -0.00010430538671463762,
    -0.0013551460147352436, 0.0, -0.00016297716674162126, -0.0021174156480238179,
    0.0, -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.02926418006012553,
    -0.38020315375915692, 0.0, -0.030144256760530286, -0.39163719825848553, 0.0,
    -0.03103737163427437, -0.40324063600965604, 0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, -0.0, -0.0, -0.0,
    -6.51908666966485E-6, -0.0, -8.4696625920952713E-5, -2.60763466786594E-5,
    -0.0, -0.00033878650368381085, -5.8671780026983659E-5, -0.0,
    -0.00076226963328857446, -0.00010430538671463762, -0.0,
    -0.0013551460147352436, -0.00016297716674162126, -0.0,
    -0.0021174156480238179, -0.00023468712010793464, -0.0,
    -0.0030490785331542978, -0.00031943524681357768, -0.0,
    -0.0041501346701266831, -0.00041722154685855048, -0.0,
    -0.0054205840589409736, -0.000528046020242853, -0.0, -0.0068604266995971695,
    -0.00065190866696648517, -0.0, -0.0084696625920952714,
    -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021,
    -0.02926418006012553, -0.0, -0.38020315375915692, -0.030144256760530286,
    -0.0, -0.39163719825848553, -0.03103737163427437, -0.0, -0.40324063600965604,
    0.0, 0.0, 0.0, 6.51908666966485E-6, 0.0, 8.4696625920952713E-5,
    2.60763466786594E-5, 0.0, 0.00033878650368381085, 5.8671780026983659E-5, 0.0,
    0.00076226963328857446, 0.00010430538671463762, 0.0, 0.0013551460147352436,
    0.00016297716674162126, 0.0, 0.0021174156480238179, 0.00023468712010793464,
    0.0, 0.0030490785331542978, 0.00031943524681357768, 0.0,
    0.0041501346701266831, 0.00041722154685855048, 0.0, 0.0054205840589409736,
    0.000528046020242853, 0.0, 0.0068604266995971695, 0.00065190866696648517,
    0.0, 0.0084696625920952714, 0.00078880948702944706, 0.0,
    0.010248291736435279, 0.00093874848043173855, 0.0, 0.012196314132617191,
    0.0011017256471733598, 0.0, 0.014313729780641009, 0.0012777409872543107, 0.0,
    0.016600538680506732, 0.0014667945006745914, 0.0, 0.019056740832214362,
    0.0016688861874342017, 0.0, 0.021682336235763898, 0.0018840160475331418, 0.0,
    0.024477324891155339, 0.0021121840809714115, 0.0, 0.027441706798388685,
    0.0023533902877490107, 0.0, 0.030575481957463936, 0.00260763466786594, 0.0,
    0.033878650368381093, 0.0028749172213221987, 0.0, 0.037351212031140155,
    0.0031552379481177874, 0.0, 0.040993166945741122, 0.0034485968482527059, 0.0,
    0.044804515112183994, 0.0037549939217269537, 0.0, 0.048785256530468772,
    0.0040744291685405314, 0.0, 0.052935391200595455, 0.0044069025886934385, 0.0,
    0.057254919122564044, 0.0047524141821856753, 0.0, 0.061743840296374537,
    0.005110963949017242, 0.0, 0.066402154722026943, 0.0054825518891881385, 0.0,
    0.071229862399521254, 0.0058671780026983648, 0.0, 0.076226963328857464,
    0.0062648422895479209, 0.0, 0.081393457510035586, 0.0066755447497368068, 0.0,
    0.0867293449430556, 0.0070992853832650225, 0.0, 0.092234625627917538,
    0.007536064190132568, 0.0, 0.097909299564621369, 0.0079858811703394424, 0.0,
    0.10375336675316711, 0.0084487363238856476, 0.0, 0.10976682719355475,
    0.0089246296507711816, 0.0, 0.11594968088578431, 0.0094135611509960464, 0.0,
    0.12230192782985576, 0.00991553082456024, 0.0, 0.12882356802576911,
    0.010430538671463763, 0.0, 0.13551460147352437, 0.010958584691706616, 0.0,
    0.14237502817312153, 0.011499668885288798, 0.0, 0.14940484812456062,
    0.012053791252210311, 0.0, 0.1566040613278416, 0.012620951792471153, 0.0,
    0.16397266778296449, 0.013201150506071326, 0.0, 0.17151066748992927,
    0.013794387393010827, 0.0, 0.17921806044873598, 0.014400662453289659, 0.0,
    0.18709484665938458, 0.01501997568690782, 0.0, 0.19514102612187509,
    0.015652327093865312, 0.0, 0.20335659883620749, 0.016297716674162133, 0.0,
    0.21174156480238182, 0.016956144427798282, 0.0, 0.22029592402039805,
    0.017627610354773761, 0.0, 0.22901967649025617, 0.018312114455088572, 0.0,
    0.23791282221195623, 0.019009656728742712, 0.0, 0.24697536118549818,
    0.019720237175736181, 0.0, 0.25620729341088205, 0.020443855796068978, 0.0,
    0.26560861888810783, 0.021180512589741109, 0.0, 0.2751793376171755,
    0.021930207556752568, 0.0, 0.28491944959808507, 0.022692940697103356, 0.0,
    0.29482895483083654, 0.023468712010793473, 0.0, 0.30490785331542991,
    0.024257521497822919, 0.0, 0.31515614505186518, 0.025059369158191697, 0.0,
    0.32557383004014234, 0.025874254991899805, 0.0, 0.33616090828026146,
    0.026702178998947241, 0.0, 0.34691737977222248, 0.027543141179334006, 0.0,
    0.35784324451602539, 0.028397141533060104, 0.0, 0.36893850251167021,
    0.02926418006012553, 0.0, 0.38020315375915692, 0.030144256760530286, 0.0,
    0.39163719825848553, 0.03103737163427437, 0.0, 0.40324063600965604, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, -0.0, -0.0, -0.0,
    -6.51908666966485E-6, -0.0, 8.4696625920952713E-5, -2.60763466786594E-5,
    -0.0, 0.00033878650368381085, -5.8671780026983659E-5, -0.0,
    0.00076226963328857446, -0.00010430538671463762, -0.0, 0.0013551460147352436,
    -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, -0.02926418006012553, -0.0,
    0.38020315375915692, -0.030144256760530286, -0.0, 0.39163719825848553,
    -0.03103737163427437, -0.0, 0.40324063600965604, 0.0, 0.0, 0.0,
    6.51908666966485E-6, 0.0, -8.4696625920952713E-5, 2.60763466786594E-5, 0.0,
    -0.00033878650368381085, 5.8671780026983659E-5, 0.0, -0.00076226963328857446,
    0.00010430538671463762, 0.0, -0.0013551460147352436, 0.00016297716674162126,
    0.0, -0.0021174156480238179, 0.00023468712010793464, 0.0,
    -0.0030490785331542978, 0.00031943524681357768, 0.0, -0.0041501346701266831,
    0.00041722154685855048, 0.0, -0.0054205840589409736, 0.000528046020242853,
    0.0, -0.0068604266995971695, 0.00065190866696648517, 0.0,
    -0.0084696625920952714, 0.00078880948702944706, 0.0, -0.010248291736435279,
    0.00093874848043173855, 0.0, -0.012196314132617191, 0.0011017256471733598,
    0.0, -0.014313729780641009, 0.0012777409872543107, 0.0,
    -0.016600538680506732, 0.0014667945006745914, 0.0, -0.019056740832214362,
    0.0016688861874342017, 0.0, -0.021682336235763898, 0.0018840160475331418,
    0.0, -0.024477324891155339, 0.0021121840809714115, 0.0,
    -0.027441706798388685, 0.0023533902877490107, 0.0, -0.030575481957463936,
    0.00260763466786594, 0.0, -0.033878650368381093, 0.0028749172213221987, 0.0,
    -0.037351212031140155, 0.0031552379481177874, 0.0, -0.040993166945741122,
    0.0034485968482527059, 0.0, -0.044804515112183994, 0.0037549939217269537,
    0.0, -0.048785256530468772, 0.0040744291685405314, 0.0,
    -0.052935391200595455, 0.0044069025886934385, 0.0, -0.057254919122564044,
    0.0047524141821856753, 0.0, -0.061743840296374537, 0.005110963949017242, 0.0,
    -0.066402154722026943, 0.0054825518891881385, 0.0, -0.071229862399521254,
    0.0058671780026983648, 0.0, -0.076226963328857464, 0.0062648422895479209,
    0.0, -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, 0.02926418006012553, 0.0,
    -0.38020315375915692, 0.030144256760530286, 0.0, -0.39163719825848553,
    0.03103737163427437, 0.0, -0.40324063600965604, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    6.51908666966485E-6, -8.4696625920952713E-5, -0.0, 2.60763466786594E-5,
    -0.00033878650368381085, -0.0, 5.8671780026983659E-5,
    -0.00076226963328857446, -0.0, 0.00010430538671463762,
    -0.0013551460147352436, -0.0, 0.00016297716674162126, -0.0021174156480238179,
    -0.0, 0.00023468712010793464, -0.0030490785331542978, -0.0,
    0.00031943524681357768, -0.0041501346701266831, -0.0, 0.00041722154685855048,
    -0.0054205840589409736, -0.0, 0.000528046020242853, -0.0068604266995971695,
    -0.0, 0.00065190866696648517, -0.0084696625920952714, -0.0,
    0.00078880948702944706, -0.010248291736435279, -0.0, 0.00093874848043173855,
    -0.012196314132617191, -0.0, 0.0011017256471733598, -0.014313729780641009,
    -0.0, 0.0012777409872543107, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.019056740832214362, -0.0, 0.0016688861874342017,
    -0.021682336235763898, -0.0, 0.0018840160475331418, -0.024477324891155339,
    -0.0, 0.0021121840809714115, -0.027441706798388685, -0.0,
    0.0023533902877490107, -0.030575481957463936, -0.0, 0.00260763466786594,
    -0.033878650368381093, -0.0, 0.0028749172213221987, -0.037351212031140155,
    -0.0, 0.0031552379481177874, -0.040993166945741122, -0.0,
    0.0034485968482527059, -0.044804515112183994, -0.0, 0.0037549939217269537,
    -0.048785256530468772, -0.0, 0.0040744291685405314, -0.052935391200595455,
    -0.0, 0.0044069025886934385, -0.057254919122564044, -0.0,
    0.0047524141821856753, -0.061743840296374537, -0.0, 0.005110963949017242,
    -0.066402154722026943, -0.0, 0.0054825518891881385, -0.071229862399521254,
    -0.0, 0.0058671780026983648, -0.076226963328857464, -0.0,
    0.0062648422895479209, -0.081393457510035586, -0.0, 0.0066755447497368068,
    -0.0867293449430556, -0.0, 0.0070992853832650225, -0.092234625627917538,
    -0.0, 0.007536064190132568, -0.097909299564621369, -0.0,
    0.0079858811703394424, -0.10375336675316711, -0.0, 0.0084487363238856476,
    -0.10976682719355475, -0.0, 0.0089246296507711816, -0.11594968088578431,
    -0.0, 0.0094135611509960464, -0.12230192782985576, -0.0, 0.00991553082456024,
    -0.12882356802576911, -0.0, 0.010430538671463763, -0.13551460147352437, -0.0,
    0.010958584691706616, -0.14237502817312153, -0.0, 0.011499668885288798,
    -0.14940484812456062, -0.0, 0.012053791252210311, -0.1566040613278416, -0.0,
    0.012620951792471153, -0.16397266778296449, -0.0, 0.013201150506071326,
    -0.17151066748992927, -0.0, 0.013794387393010827, -0.17921806044873598, -0.0,
    0.014400662453289659, -0.18709484665938458, -0.0, 0.01501997568690782,
    -0.19514102612187509, -0.0, 0.015652327093865312, -0.20335659883620749, -0.0,
    0.016297716674162133, -0.21174156480238182, -0.0, 0.016956144427798282,
    -0.22029592402039805, -0.0, 0.017627610354773761, -0.22901967649025617, -0.0,
    0.018312114455088572, -0.23791282221195623, -0.0, 0.019009656728742712,
    -0.24697536118549818, -0.0, 0.019720237175736181, -0.25620729341088205, -0.0,
    0.020443855796068978, -0.26560861888810783, -0.0, 0.021180512589741109,
    -0.2751793376171755, -0.0, 0.021930207556752568, -0.28491944959808507, -0.0,
    0.022692940697103356, -0.29482895483083654, -0.0, 0.023468712010793473,
    -0.30490785331542991, -0.0, 0.024257521497822919, -0.31515614505186518, -0.0,
    0.025059369158191697, -0.32557383004014234, -0.0, 0.025874254991899805,
    -0.33616090828026146, -0.0, 0.026702178998947241, -0.34691737977222248, -0.0,
    0.027543141179334006, -0.35784324451602539, -0.0, 0.028397141533060104,
    -0.36893850251167021, -0.0, 0.02926418006012553, -0.38020315375915692, -0.0,
    0.030144256760530286, -0.39163719825848553, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, -6.51908666966485E-6, 8.4696625920952713E-5, 0.0, -2.60763466786594E-5,
    0.00033878650368381085, 0.0, -5.8671780026983659E-5, 0.00076226963328857446,
    0.0, -0.00010430538671463762, 0.0013551460147352436, 0.0,
    -0.00016297716674162126, 0.0021174156480238179, 0.0, -0.00023468712010793464,
    0.0030490785331542978, 0.0, -0.00031943524681357768, 0.0041501346701266831,
    0.0, -0.00041722154685855048, 0.0054205840589409736, 0.0,
    -0.000528046020242853, 0.0068604266995971695, 0.0, -0.00065190866696648517,
    0.0084696625920952714, 0.0, -0.00078880948702944706, 0.010248291736435279,
    0.0, -0.00093874848043173855, 0.012196314132617191, 0.0,
    -0.0011017256471733598, 0.014313729780641009, 0.0, -0.0012777409872543107,
    0.016600538680506732, 0.0, -0.0014667945006745914, 0.019056740832214362, 0.0,
    -0.0016688861874342017, 0.021682336235763898, 0.0, -0.0018840160475331418,
    0.024477324891155339, 0.0, -0.0021121840809714115, 0.027441706798388685, 0.0,
    -0.0023533902877490107, 0.030575481957463936, 0.0, -0.00260763466786594,
    0.033878650368381093, 0.0, -0.0028749172213221987, 0.037351212031140155, 0.0,
    -0.0031552379481177874, 0.040993166945741122, 0.0, -0.0034485968482527059,
    0.044804515112183994, 0.0, -0.0037549939217269537, 0.048785256530468772, 0.0,
    -0.0040744291685405314, 0.052935391200595455, 0.0, -0.0044069025886934385,
    0.057254919122564044, 0.0, -0.0047524141821856753, 0.061743840296374537, 0.0,
    -0.005110963949017242, 0.066402154722026943, 0.0, -0.0054825518891881385,
    0.071229862399521254, 0.0, -0.0058671780026983648, 0.076226963328857464, 0.0,
    -0.0062648422895479209, 0.081393457510035586, 0.0, -0.0066755447497368068,
    0.0867293449430556, 0.0, -0.0070992853832650225, 0.092234625627917538, 0.0,
    -0.007536064190132568, 0.097909299564621369, 0.0, -0.0079858811703394424,
    0.10375336675316711, 0.0, -0.0084487363238856476, 0.10976682719355475, 0.0,
    -0.0089246296507711816, 0.11594968088578431, 0.0, -0.0094135611509960464,
    0.12230192782985576, 0.0, -0.00991553082456024, 0.12882356802576911, 0.0,
    -0.010430538671463763, 0.13551460147352437, 0.0, -0.010958584691706616,
    0.14237502817312153, 0.0, -0.011499668885288798, 0.14940484812456062, 0.0,
    -0.012053791252210311, 0.1566040613278416, 0.0, -0.012620951792471153,
    0.16397266778296449, 0.0, -0.013201150506071326, 0.17151066748992927, 0.0,
    -0.013794387393010827, 0.17921806044873598, 0.0, -0.014400662453289659,
    0.18709484665938458, 0.0, -0.01501997568690782, 0.19514102612187509, 0.0,
    -0.015652327093865312, 0.20335659883620749, 0.0, -0.016297716674162133,
    0.21174156480238182, 0.0, -0.016956144427798282, 0.22029592402039805, 0.0,
    -0.017627610354773761, 0.22901967649025617, 0.0, -0.018312114455088572,
    0.23791282221195623, 0.0, -0.019009656728742712, 0.24697536118549818, 0.0,
    -0.019720237175736181, 0.25620729341088205, 0.0, -0.020443855796068978,
    0.26560861888810783, 0.0, -0.021180512589741109, 0.2751793376171755, 0.0,
    -0.021930207556752568, 0.28491944959808507, 0.0, -0.022692940697103356,
    0.29482895483083654, 0.0, -0.023468712010793473, 0.30490785331542991, 0.0,
    -0.024257521497822919, 0.31515614505186518, 0.0, -0.025059369158191697,
    0.32557383004014234, 0.0, -0.025874254991899805, 0.33616090828026146, 0.0,
    -0.026702178998947241, 0.34691737977222248, 0.0, -0.027543141179334006,
    0.35784324451602539, 0.0, -0.028397141533060104, 0.36893850251167021, 0.0,
    -0.02926418006012553, 0.38020315375915692, 0.0, -0.030144256760530286,
    0.39163719825848553, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, 6.51908666966485E-6,
    8.4696625920952713E-5, -0.0, 2.60763466786594E-5, 0.00033878650368381085,
    -0.0, 5.8671780026983659E-5, 0.00076226963328857446, -0.0,
    0.00010430538671463762, 0.0013551460147352436, -0.0, 0.00016297716674162126,
    0.0021174156480238179, -0.0, 0.00023468712010793464, 0.0030490785331542978,
    -0.0, 0.00031943524681357768, 0.0041501346701266831, -0.0,
    0.00041722154685855048, 0.0054205840589409736, -0.0, 0.000528046020242853,
    0.0068604266995971695, -0.0, 0.00065190866696648517, 0.0084696625920952714,
    -0.0, 0.00078880948702944706, 0.010248291736435279, -0.0,
    0.00093874848043173855, 0.012196314132617191, -0.0, 0.0011017256471733598,
    0.014313729780641009, -0.0, 0.0012777409872543107, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.019056740832214362, -0.0,
    0.0016688861874342017, 0.021682336235763898, -0.0, 0.0018840160475331418,
    0.024477324891155339, -0.0, 0.0021121840809714115, 0.027441706798388685,
    -0.0, 0.0023533902877490107, 0.030575481957463936, -0.0, 0.00260763466786594,
    0.033878650368381093, -0.0, 0.0028749172213221987, 0.037351212031140155,
    -0.0, 0.0031552379481177874, 0.040993166945741122, -0.0,
    0.0034485968482527059, 0.044804515112183994, -0.0, 0.0037549939217269537,
    0.048785256530468772, -0.0, 0.0040744291685405314, 0.052935391200595455,
    -0.0, 0.0044069025886934385, 0.057254919122564044, -0.0,
    0.0047524141821856753, 0.061743840296374537, -0.0, 0.005110963949017242,
    0.066402154722026943, -0.0, 0.0054825518891881385, 0.071229862399521254,
    -0.0, 0.0058671780026983648, 0.076226963328857464, -0.0,
    0.0062648422895479209, 0.081393457510035586, -0.0, 0.0066755447497368068,
    0.0867293449430556, -0.0, 0.0070992853832650225, 0.092234625627917538, -0.0,
    0.007536064190132568, 0.097909299564621369, -0.0, 0.0079858811703394424,
    0.10375336675316711, -0.0, 0.0084487363238856476, 0.10976682719355475, -0.0,
    0.0089246296507711816, 0.11594968088578431, -0.0, 0.0094135611509960464,
    0.12230192782985576, -0.0, 0.00991553082456024, 0.12882356802576911, -0.0,
    0.010430538671463763, 0.13551460147352437, -0.0, 0.010958584691706616,
    0.14237502817312153, -0.0, 0.011499668885288798, 0.14940484812456062, -0.0,
    0.012053791252210311, 0.1566040613278416, -0.0, 0.012620951792471153,
    0.16397266778296449, -0.0, 0.013201150506071326, 0.17151066748992927, -0.0,
    0.013794387393010827, 0.17921806044873598, -0.0, 0.014400662453289659,
    0.18709484665938458, -0.0, 0.01501997568690782, 0.19514102612187509, -0.0,
    0.015652327093865312, 0.20335659883620749, -0.0, 0.016297716674162133,
    0.21174156480238182, -0.0, 0.016956144427798282, 0.22029592402039805, -0.0,
    0.017627610354773761, 0.22901967649025617, -0.0, 0.018312114455088572,
    0.23791282221195623, -0.0, 0.019009656728742712, 0.24697536118549818, -0.0,
    0.019720237175736181, 0.25620729341088205, -0.0, 0.020443855796068978,
    0.26560861888810783, -0.0, 0.021180512589741109, 0.2751793376171755, -0.0,
    0.021930207556752568, 0.28491944959808507, -0.0, 0.022692940697103356,
    0.29482895483083654, -0.0, 0.023468712010793473, 0.30490785331542991, -0.0,
    0.024257521497822919, 0.31515614505186518, -0.0, 0.025059369158191697,
    0.32557383004014234, -0.0, 0.025874254991899805, 0.33616090828026146, -0.0,
    0.026702178998947241, 0.34691737977222248, -0.0, 0.027543141179334006,
    0.35784324451602539, -0.0, 0.028397141533060104, 0.36893850251167021, -0.0,
    0.02926418006012553, 0.38020315375915692, -0.0, 0.030144256760530286,
    0.39163719825848553, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    -6.51908666966485E-6, -8.4696625920952713E-5, 0.0, -2.60763466786594E-5,
    -0.00033878650368381085, 0.0, -5.8671780026983659E-5,
    -0.00076226963328857446, 0.0, -0.00010430538671463762,
    -0.0013551460147352436, 0.0, -0.00016297716674162126, -0.0021174156480238179,
    0.0, -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.02926418006012553,
    -0.38020315375915692, 0.0, -0.030144256760530286, -0.39163719825848553, 0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -6.51908666966485E-6, -0.0, -8.4696625920952713E-5,
    -2.60763466786594E-5, -0.0, -0.00033878650368381085, -5.8671780026983659E-5,
    -0.0, -0.00076226963328857446, -0.00010430538671463762, -0.0,
    -0.0013551460147352436, -0.00016297716674162126, -0.0,
    -0.0021174156480238179, -0.00023468712010793464, -0.0,
    -0.0030490785331542978, -0.00031943524681357768, -0.0,
    -0.0041501346701266831, -0.00041722154685855048, -0.0,
    -0.0054205840589409736, -0.000528046020242853, -0.0, -0.0068604266995971695,
    -0.00065190866696648517, -0.0, -0.0084696625920952714,
    -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021,
    -0.02926418006012553, -0.0, -0.38020315375915692, -0.030144256760530286,
    -0.0, -0.39163719825848553, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    6.51908666966485E-6, 0.0, 8.4696625920952713E-5, 2.60763466786594E-5, 0.0,
    0.00033878650368381085, 5.8671780026983659E-5, 0.0, 0.00076226963328857446,
    0.00010430538671463762, 0.0, 0.0013551460147352436, 0.00016297716674162126,
    0.0, 0.0021174156480238179, 0.00023468712010793464, 0.0,
    0.0030490785331542978, 0.00031943524681357768, 0.0, 0.0041501346701266831,
    0.00041722154685855048, 0.0, 0.0054205840589409736, 0.000528046020242853,
    0.0, 0.0068604266995971695, 0.00065190866696648517, 0.0,
    0.0084696625920952714, 0.00078880948702944706, 0.0, 0.010248291736435279,
    0.00093874848043173855, 0.0, 0.012196314132617191, 0.0011017256471733598,
    0.0, 0.014313729780641009, 0.0012777409872543107, 0.0, 0.016600538680506732,
    0.0014667945006745914, 0.0, 0.019056740832214362, 0.0016688861874342017, 0.0,
    0.021682336235763898, 0.0018840160475331418, 0.0, 0.024477324891155339,
    0.0021121840809714115, 0.0, 0.027441706798388685, 0.0023533902877490107, 0.0,
    0.030575481957463936, 0.00260763466786594, 0.0, 0.033878650368381093,
    0.0028749172213221987, 0.0, 0.037351212031140155, 0.0031552379481177874, 0.0,
    0.040993166945741122, 0.0034485968482527059, 0.0, 0.044804515112183994,
    0.0037549939217269537, 0.0, 0.048785256530468772, 0.0040744291685405314, 0.0,
    0.052935391200595455, 0.0044069025886934385, 0.0, 0.057254919122564044,
    0.0047524141821856753, 0.0, 0.061743840296374537, 0.005110963949017242, 0.0,
    0.066402154722026943, 0.0054825518891881385, 0.0, 0.071229862399521254,
    0.0058671780026983648, 0.0, 0.076226963328857464, 0.0062648422895479209, 0.0,
    0.081393457510035586, 0.0066755447497368068, 0.0, 0.0867293449430556,
    0.0070992853832650225, 0.0, 0.092234625627917538, 0.007536064190132568, 0.0,
    0.097909299564621369, 0.0079858811703394424, 0.0, 0.10375336675316711,
    0.0084487363238856476, 0.0, 0.10976682719355475, 0.0089246296507711816, 0.0,
    0.11594968088578431, 0.0094135611509960464, 0.0, 0.12230192782985576,
    0.00991553082456024, 0.0, 0.12882356802576911, 0.010430538671463763, 0.0,
    0.13551460147352437, 0.010958584691706616, 0.0, 0.14237502817312153,
    0.011499668885288798, 0.0, 0.14940484812456062, 0.012053791252210311, 0.0,
    0.1566040613278416, 0.012620951792471153, 0.0, 0.16397266778296449,
    0.013201150506071326, 0.0, 0.17151066748992927, 0.013794387393010827, 0.0,
    0.17921806044873598, 0.014400662453289659, 0.0, 0.18709484665938458,
    0.01501997568690782, 0.0, 0.19514102612187509, 0.015652327093865312, 0.0,
    0.20335659883620749, 0.016297716674162133, 0.0, 0.21174156480238182,
    0.016956144427798282, 0.0, 0.22029592402039805, 0.017627610354773761, 0.0,
    0.22901967649025617, 0.018312114455088572, 0.0, 0.23791282221195623,
    0.019009656728742712, 0.0, 0.24697536118549818, 0.019720237175736181, 0.0,
    0.25620729341088205, 0.020443855796068978, 0.0, 0.26560861888810783,
    0.021180512589741109, 0.0, 0.2751793376171755, 0.021930207556752568, 0.0,
    0.28491944959808507, 0.022692940697103356, 0.0, 0.29482895483083654,
    0.023468712010793473, 0.0, 0.30490785331542991, 0.024257521497822919, 0.0,
    0.31515614505186518, 0.025059369158191697, 0.0, 0.32557383004014234,
    0.025874254991899805, 0.0, 0.33616090828026146, 0.026702178998947241, 0.0,
    0.34691737977222248, 0.027543141179334006, 0.0, 0.35784324451602539,
    0.028397141533060104, 0.0, 0.36893850251167021, 0.02926418006012553, 0.0,
    0.38020315375915692, 0.030144256760530286, 0.0, 0.39163719825848553, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -6.51908666966485E-6, -0.0, 8.4696625920952713E-5,
    -2.60763466786594E-5, -0.0, 0.00033878650368381085, -5.8671780026983659E-5,
    -0.0, 0.00076226963328857446, -0.00010430538671463762, -0.0,
    0.0013551460147352436, -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, -0.02926418006012553, -0.0,
    0.38020315375915692, -0.030144256760530286, -0.0, 0.39163719825848553, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 6.51908666966485E-6, 0.0, -8.4696625920952713E-5,
    2.60763466786594E-5, 0.0, -0.00033878650368381085, 5.8671780026983659E-5,
    0.0, -0.00076226963328857446, 0.00010430538671463762, 0.0,
    -0.0013551460147352436, 0.00016297716674162126, 0.0, -0.0021174156480238179,
    0.00023468712010793464, 0.0, -0.0030490785331542978, 0.00031943524681357768,
    0.0, -0.0041501346701266831, 0.00041722154685855048, 0.0,
    -0.0054205840589409736, 0.000528046020242853, 0.0, -0.0068604266995971695,
    0.00065190866696648517, 0.0, -0.0084696625920952714, 0.00078880948702944706,
    0.0, -0.010248291736435279, 0.00093874848043173855, 0.0,
    -0.012196314132617191, 0.0011017256471733598, 0.0, -0.014313729780641009,
    0.0012777409872543107, 0.0, -0.016600538680506732, 0.0014667945006745914,
    0.0, -0.019056740832214362, 0.0016688861874342017, 0.0,
    -0.021682336235763898, 0.0018840160475331418, 0.0, -0.024477324891155339,
    0.0021121840809714115, 0.0, -0.027441706798388685, 0.0023533902877490107,
    0.0, -0.030575481957463936, 0.00260763466786594, 0.0, -0.033878650368381093,
    0.0028749172213221987, 0.0, -0.037351212031140155, 0.0031552379481177874,
    0.0, -0.040993166945741122, 0.0034485968482527059, 0.0,
    -0.044804515112183994, 0.0037549939217269537, 0.0, -0.048785256530468772,
    0.0040744291685405314, 0.0, -0.052935391200595455, 0.0044069025886934385,
    0.0, -0.057254919122564044, 0.0047524141821856753, 0.0,
    -0.061743840296374537, 0.005110963949017242, 0.0, -0.066402154722026943,
    0.0054825518891881385, 0.0, -0.071229862399521254, 0.0058671780026983648,
    0.0, -0.076226963328857464, 0.0062648422895479209, 0.0,
    -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, 0.02926418006012553, 0.0,
    -0.38020315375915692, 0.030144256760530286, 0.0, -0.39163719825848553, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, 6.51908666966485E-6,
    -8.4696625920952713E-5, -0.0, 2.60763466786594E-5, -0.00033878650368381085,
    -0.0, 5.8671780026983659E-5, -0.00076226963328857446, -0.0,
    0.00010430538671463762, -0.0013551460147352436, -0.0, 0.00016297716674162126,
    -0.0021174156480238179, -0.0, 0.00023468712010793464, -0.0030490785331542978,
    -0.0, 0.00031943524681357768, -0.0041501346701266831, -0.0,
    0.00041722154685855048, -0.0054205840589409736, -0.0, 0.000528046020242853,
    -0.0068604266995971695, -0.0, 0.00065190866696648517, -0.0084696625920952714,
    -0.0, 0.00078880948702944706, -0.010248291736435279, -0.0,
    0.00093874848043173855, -0.012196314132617191, -0.0, 0.0011017256471733598,
    -0.014313729780641009, -0.0, 0.0012777409872543107, -0.016600538680506732,
    -0.0, 0.0014667945006745914, -0.019056740832214362, -0.0,
    0.0016688861874342017, -0.021682336235763898, -0.0, 0.0018840160475331418,
    -0.024477324891155339, -0.0, 0.0021121840809714115, -0.027441706798388685,
    -0.0, 0.0023533902877490107, -0.030575481957463936, -0.0,
    0.00260763466786594, -0.033878650368381093, -0.0, 0.0028749172213221987,
    -0.037351212031140155, -0.0, 0.0031552379481177874, -0.040993166945741122,
    -0.0, 0.0034485968482527059, -0.044804515112183994, -0.0,
    0.0037549939217269537, -0.048785256530468772, -0.0, 0.0040744291685405314,
    -0.052935391200595455, -0.0, 0.0044069025886934385, -0.057254919122564044,
    -0.0, 0.0047524141821856753, -0.061743840296374537, -0.0,
    0.005110963949017242, -0.066402154722026943, -0.0, 0.0054825518891881385,
    -0.071229862399521254, -0.0, 0.0058671780026983648, -0.076226963328857464,
    -0.0, 0.0062648422895479209, -0.081393457510035586, -0.0,
    0.0066755447497368068, -0.0867293449430556, -0.0, 0.0070992853832650225,
    -0.092234625627917538, -0.0, 0.007536064190132568, -0.097909299564621369,
    -0.0, 0.0079858811703394424, -0.10375336675316711, -0.0,
    0.0084487363238856476, -0.10976682719355475, -0.0, 0.0089246296507711816,
    -0.11594968088578431, -0.0, 0.0094135611509960464, -0.12230192782985576,
    -0.0, 0.00991553082456024, -0.12882356802576911, -0.0, 0.010430538671463763,
    -0.13551460147352437, -0.0, 0.010958584691706616, -0.14237502817312153, -0.0,
    0.011499668885288798, -0.14940484812456062, -0.0, 0.012053791252210311,
    -0.1566040613278416, -0.0, 0.012620951792471153, -0.16397266778296449, -0.0,
    0.013201150506071326, -0.17151066748992927, -0.0, 0.013794387393010827,
    -0.17921806044873598, -0.0, 0.014400662453289659, -0.18709484665938458, -0.0,
    0.01501997568690782, -0.19514102612187509, -0.0, 0.015652327093865312,
    -0.20335659883620749, -0.0, 0.016297716674162133, -0.21174156480238182, -0.0,
    0.016956144427798282, -0.22029592402039805, -0.0, 0.017627610354773761,
    -0.22901967649025617, -0.0, 0.018312114455088572, -0.23791282221195623, -0.0,
    0.019009656728742712, -0.24697536118549818, -0.0, 0.019720237175736181,
    -0.25620729341088205, -0.0, 0.020443855796068978, -0.26560861888810783, -0.0,
    0.021180512589741109, -0.2751793376171755, -0.0, 0.021930207556752568,
    -0.28491944959808507, -0.0, 0.022692940697103356, -0.29482895483083654, -0.0,
    0.023468712010793473, -0.30490785331542991, -0.0, 0.024257521497822919,
    -0.31515614505186518, -0.0, 0.025059369158191697, -0.32557383004014234, -0.0,
    0.025874254991899805, -0.33616090828026146, -0.0, 0.026702178998947241,
    -0.34691737977222248, -0.0, 0.027543141179334006, -0.35784324451602539, -0.0,
    0.028397141533060104, -0.36893850251167021, -0.0, 0.02926418006012553,
    -0.38020315375915692, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    -6.51908666966485E-6, 8.4696625920952713E-5, 0.0, -2.60763466786594E-5,
    0.00033878650368381085, 0.0, -5.8671780026983659E-5, 0.00076226963328857446,
    0.0, -0.00010430538671463762, 0.0013551460147352436, 0.0,
    -0.00016297716674162126, 0.0021174156480238179, 0.0, -0.00023468712010793464,
    0.0030490785331542978, 0.0, -0.00031943524681357768, 0.0041501346701266831,
    0.0, -0.00041722154685855048, 0.0054205840589409736, 0.0,
    -0.000528046020242853, 0.0068604266995971695, 0.0, -0.00065190866696648517,
    0.0084696625920952714, 0.0, -0.00078880948702944706, 0.010248291736435279,
    0.0, -0.00093874848043173855, 0.012196314132617191, 0.0,
    -0.0011017256471733598, 0.014313729780641009, 0.0, -0.0012777409872543107,
    0.016600538680506732, 0.0, -0.0014667945006745914, 0.019056740832214362, 0.0,
    -0.0016688861874342017, 0.021682336235763898, 0.0, -0.0018840160475331418,
    0.024477324891155339, 0.0, -0.0021121840809714115, 0.027441706798388685, 0.0,
    -0.0023533902877490107, 0.030575481957463936, 0.0, -0.00260763466786594,
    0.033878650368381093, 0.0, -0.0028749172213221987, 0.037351212031140155, 0.0,
    -0.0031552379481177874, 0.040993166945741122, 0.0, -0.0034485968482527059,
    0.044804515112183994, 0.0, -0.0037549939217269537, 0.048785256530468772, 0.0,
    -0.0040744291685405314, 0.052935391200595455, 0.0, -0.0044069025886934385,
    0.057254919122564044, 0.0, -0.0047524141821856753, 0.061743840296374537, 0.0,
    -0.005110963949017242, 0.066402154722026943, 0.0, -0.0054825518891881385,
    0.071229862399521254, 0.0, -0.0058671780026983648, 0.076226963328857464, 0.0,
    -0.0062648422895479209, 0.081393457510035586, 0.0, -0.0066755447497368068,
    0.0867293449430556, 0.0, -0.0070992853832650225, 0.092234625627917538, 0.0,
    -0.007536064190132568, 0.097909299564621369, 0.0, -0.0079858811703394424,
    0.10375336675316711, 0.0, -0.0084487363238856476, 0.10976682719355475, 0.0,
    -0.0089246296507711816, 0.11594968088578431, 0.0, -0.0094135611509960464,
    0.12230192782985576, 0.0, -0.00991553082456024, 0.12882356802576911, 0.0,
    -0.010430538671463763, 0.13551460147352437, 0.0, -0.010958584691706616,
    0.14237502817312153, 0.0, -0.011499668885288798, 0.14940484812456062, 0.0,
    -0.012053791252210311, 0.1566040613278416, 0.0, -0.012620951792471153,
    0.16397266778296449, 0.0, -0.013201150506071326, 0.17151066748992927, 0.0,
    -0.013794387393010827, 0.17921806044873598, 0.0, -0.014400662453289659,
    0.18709484665938458, 0.0, -0.01501997568690782, 0.19514102612187509, 0.0,
    -0.015652327093865312, 0.20335659883620749, 0.0, -0.016297716674162133,
    0.21174156480238182, 0.0, -0.016956144427798282, 0.22029592402039805, 0.0,
    -0.017627610354773761, 0.22901967649025617, 0.0, -0.018312114455088572,
    0.23791282221195623, 0.0, -0.019009656728742712, 0.24697536118549818, 0.0,
    -0.019720237175736181, 0.25620729341088205, 0.0, -0.020443855796068978,
    0.26560861888810783, 0.0, -0.021180512589741109, 0.2751793376171755, 0.0,
    -0.021930207556752568, 0.28491944959808507, 0.0, -0.022692940697103356,
    0.29482895483083654, 0.0, -0.023468712010793473, 0.30490785331542991, 0.0,
    -0.024257521497822919, 0.31515614505186518, 0.0, -0.025059369158191697,
    0.32557383004014234, 0.0, -0.025874254991899805, 0.33616090828026146, 0.0,
    -0.026702178998947241, 0.34691737977222248, 0.0, -0.027543141179334006,
    0.35784324451602539, 0.0, -0.028397141533060104, 0.36893850251167021, 0.0,
    -0.02926418006012553, 0.38020315375915692, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, 6.51908666966485E-6, 8.4696625920952713E-5, -0.0,
    2.60763466786594E-5, 0.00033878650368381085, -0.0, 5.8671780026983659E-5,
    0.00076226963328857446, -0.0, 0.00010430538671463762, 0.0013551460147352436,
    -0.0, 0.00016297716674162126, 0.0021174156480238179, -0.0,
    0.00023468712010793464, 0.0030490785331542978, -0.0, 0.00031943524681357768,
    0.0041501346701266831, -0.0, 0.00041722154685855048, 0.0054205840589409736,
    -0.0, 0.000528046020242853, 0.0068604266995971695, -0.0,
    0.00065190866696648517, 0.0084696625920952714, -0.0, 0.00078880948702944706,
    0.010248291736435279, -0.0, 0.00093874848043173855, 0.012196314132617191,
    -0.0, 0.0011017256471733598, 0.014313729780641009, -0.0,
    0.0012777409872543107, 0.016600538680506732, -0.0, 0.0014667945006745914,
    0.019056740832214362, -0.0, 0.0016688861874342017, 0.021682336235763898,
    -0.0, 0.0018840160475331418, 0.024477324891155339, -0.0,
    0.0021121840809714115, 0.027441706798388685, -0.0, 0.0023533902877490107,
    0.030575481957463936, -0.0, 0.00260763466786594, 0.033878650368381093, -0.0,
    0.0028749172213221987, 0.037351212031140155, -0.0, 0.0031552379481177874,
    0.040993166945741122, -0.0, 0.0034485968482527059, 0.044804515112183994,
    -0.0, 0.0037549939217269537, 0.048785256530468772, -0.0,
    0.0040744291685405314, 0.052935391200595455, -0.0, 0.0044069025886934385,
    0.057254919122564044, -0.0, 0.0047524141821856753, 0.061743840296374537,
    -0.0, 0.005110963949017242, 0.066402154722026943, -0.0,
    0.0054825518891881385, 0.071229862399521254, -0.0, 0.0058671780026983648,
    0.076226963328857464, -0.0, 0.0062648422895479209, 0.081393457510035586,
    -0.0, 0.0066755447497368068, 0.0867293449430556, -0.0, 0.0070992853832650225,
    0.092234625627917538, -0.0, 0.007536064190132568, 0.097909299564621369, -0.0,
    0.0079858811703394424, 0.10375336675316711, -0.0, 0.0084487363238856476,
    0.10976682719355475, -0.0, 0.0089246296507711816, 0.11594968088578431, -0.0,
    0.0094135611509960464, 0.12230192782985576, -0.0, 0.00991553082456024,
    0.12882356802576911, -0.0, 0.010430538671463763, 0.13551460147352437, -0.0,
    0.010958584691706616, 0.14237502817312153, -0.0, 0.011499668885288798,
    0.14940484812456062, -0.0, 0.012053791252210311, 0.1566040613278416, -0.0,
    0.012620951792471153, 0.16397266778296449, -0.0, 0.013201150506071326,
    0.17151066748992927, -0.0, 0.013794387393010827, 0.17921806044873598, -0.0,
    0.014400662453289659, 0.18709484665938458, -0.0, 0.01501997568690782,
    0.19514102612187509, -0.0, 0.015652327093865312, 0.20335659883620749, -0.0,
    0.016297716674162133, 0.21174156480238182, -0.0, 0.016956144427798282,
    0.22029592402039805, -0.0, 0.017627610354773761, 0.22901967649025617, -0.0,
    0.018312114455088572, 0.23791282221195623, -0.0, 0.019009656728742712,
    0.24697536118549818, -0.0, 0.019720237175736181, 0.25620729341088205, -0.0,
    0.020443855796068978, 0.26560861888810783, -0.0, 0.021180512589741109,
    0.2751793376171755, -0.0, 0.021930207556752568, 0.28491944959808507, -0.0,
    0.022692940697103356, 0.29482895483083654, -0.0, 0.023468712010793473,
    0.30490785331542991, -0.0, 0.024257521497822919, 0.31515614505186518, -0.0,
    0.025059369158191697, 0.32557383004014234, -0.0, 0.025874254991899805,
    0.33616090828026146, -0.0, 0.026702178998947241, 0.34691737977222248, -0.0,
    0.027543141179334006, 0.35784324451602539, -0.0, 0.028397141533060104,
    0.36893850251167021, -0.0, 0.02926418006012553, 0.38020315375915692, -0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, -6.51908666966485E-6,
    -8.4696625920952713E-5, 0.0, -2.60763466786594E-5, -0.00033878650368381085,
    0.0, -5.8671780026983659E-5, -0.00076226963328857446, 0.0,
    -0.00010430538671463762, -0.0013551460147352436, 0.0,
    -0.00016297716674162126, -0.0021174156480238179, 0.0,
    -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.02926418006012553,
    -0.38020315375915692, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -6.51908666966485E-6, -0.0, -8.4696625920952713E-5, -2.60763466786594E-5,
    -0.0, -0.00033878650368381085, -5.8671780026983659E-5, -0.0,
    -0.00076226963328857446, -0.00010430538671463762, -0.0,
    -0.0013551460147352436, -0.00016297716674162126, -0.0,
    -0.0021174156480238179, -0.00023468712010793464, -0.0,
    -0.0030490785331542978, -0.00031943524681357768, -0.0,
    -0.0041501346701266831, -0.00041722154685855048, -0.0,
    -0.0054205840589409736, -0.000528046020242853, -0.0, -0.0068604266995971695,
    -0.00065190866696648517, -0.0, -0.0084696625920952714,
    -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021,
    -0.02926418006012553, -0.0, -0.38020315375915692, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 6.51908666966485E-6, 0.0, 8.4696625920952713E-5,
    2.60763466786594E-5, 0.0, 0.00033878650368381085, 5.8671780026983659E-5, 0.0,
    0.00076226963328857446, 0.00010430538671463762, 0.0, 0.0013551460147352436,
    0.00016297716674162126, 0.0, 0.0021174156480238179, 0.00023468712010793464,
    0.0, 0.0030490785331542978, 0.00031943524681357768, 0.0,
    0.0041501346701266831, 0.00041722154685855048, 0.0, 0.0054205840589409736,
    0.000528046020242853, 0.0, 0.0068604266995971695, 0.00065190866696648517,
    0.0, 0.0084696625920952714, 0.00078880948702944706, 0.0,
    0.010248291736435279, 0.00093874848043173855, 0.0, 0.012196314132617191,
    0.0011017256471733598, 0.0, 0.014313729780641009, 0.0012777409872543107, 0.0,
    0.016600538680506732, 0.0014667945006745914, 0.0, 0.019056740832214362,
    0.0016688861874342017, 0.0, 0.021682336235763898, 0.0018840160475331418, 0.0,
    0.024477324891155339, 0.0021121840809714115, 0.0, 0.027441706798388685,
    0.0023533902877490107, 0.0, 0.030575481957463936, 0.00260763466786594, 0.0,
    0.033878650368381093, 0.0028749172213221987, 0.0, 0.037351212031140155,
    0.0031552379481177874, 0.0, 0.040993166945741122, 0.0034485968482527059, 0.0,
    0.044804515112183994, 0.0037549939217269537, 0.0, 0.048785256530468772,
    0.0040744291685405314, 0.0, 0.052935391200595455, 0.0044069025886934385, 0.0,
    0.057254919122564044, 0.0047524141821856753, 0.0, 0.061743840296374537,
    0.005110963949017242, 0.0, 0.066402154722026943, 0.0054825518891881385, 0.0,
    0.071229862399521254, 0.0058671780026983648, 0.0, 0.076226963328857464,
    0.0062648422895479209, 0.0, 0.081393457510035586, 0.0066755447497368068, 0.0,
    0.0867293449430556, 0.0070992853832650225, 0.0, 0.092234625627917538,
    0.007536064190132568, 0.0, 0.097909299564621369, 0.0079858811703394424, 0.0,
    0.10375336675316711, 0.0084487363238856476, 0.0, 0.10976682719355475,
    0.0089246296507711816, 0.0, 0.11594968088578431, 0.0094135611509960464, 0.0,
    0.12230192782985576, 0.00991553082456024, 0.0, 0.12882356802576911,
    0.010430538671463763, 0.0, 0.13551460147352437, 0.010958584691706616, 0.0,
    0.14237502817312153, 0.011499668885288798, 0.0, 0.14940484812456062,
    0.012053791252210311, 0.0, 0.1566040613278416, 0.012620951792471153, 0.0,
    0.16397266778296449, 0.013201150506071326, 0.0, 0.17151066748992927,
    0.013794387393010827, 0.0, 0.17921806044873598, 0.014400662453289659, 0.0,
    0.18709484665938458, 0.01501997568690782, 0.0, 0.19514102612187509,
    0.015652327093865312, 0.0, 0.20335659883620749, 0.016297716674162133, 0.0,
    0.21174156480238182, 0.016956144427798282, 0.0, 0.22029592402039805,
    0.017627610354773761, 0.0, 0.22901967649025617, 0.018312114455088572, 0.0,
    0.23791282221195623, 0.019009656728742712, 0.0, 0.24697536118549818,
    0.019720237175736181, 0.0, 0.25620729341088205, 0.020443855796068978, 0.0,
    0.26560861888810783, 0.021180512589741109, 0.0, 0.2751793376171755,
    0.021930207556752568, 0.0, 0.28491944959808507, 0.022692940697103356, 0.0,
    0.29482895483083654, 0.023468712010793473, 0.0, 0.30490785331542991,
    0.024257521497822919, 0.0, 0.31515614505186518, 0.025059369158191697, 0.0,
    0.32557383004014234, 0.025874254991899805, 0.0, 0.33616090828026146,
    0.026702178998947241, 0.0, 0.34691737977222248, 0.027543141179334006, 0.0,
    0.35784324451602539, 0.028397141533060104, 0.0, 0.36893850251167021,
    0.02926418006012553, 0.0, 0.38020315375915692, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -6.51908666966485E-6, -0.0, 8.4696625920952713E-5,
    -2.60763466786594E-5, -0.0, 0.00033878650368381085, -5.8671780026983659E-5,
    -0.0, 0.00076226963328857446, -0.00010430538671463762, -0.0,
    0.0013551460147352436, -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, -0.02926418006012553, -0.0,
    0.38020315375915692, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    6.51908666966485E-6, 0.0, -8.4696625920952713E-5, 2.60763466786594E-5, 0.0,
    -0.00033878650368381085, 5.8671780026983659E-5, 0.0, -0.00076226963328857446,
    0.00010430538671463762, 0.0, -0.0013551460147352436, 0.00016297716674162126,
    0.0, -0.0021174156480238179, 0.00023468712010793464, 0.0,
    -0.0030490785331542978, 0.00031943524681357768, 0.0, -0.0041501346701266831,
    0.00041722154685855048, 0.0, -0.0054205840589409736, 0.000528046020242853,
    0.0, -0.0068604266995971695, 0.00065190866696648517, 0.0,
    -0.0084696625920952714, 0.00078880948702944706, 0.0, -0.010248291736435279,
    0.00093874848043173855, 0.0, -0.012196314132617191, 0.0011017256471733598,
    0.0, -0.014313729780641009, 0.0012777409872543107, 0.0,
    -0.016600538680506732, 0.0014667945006745914, 0.0, -0.019056740832214362,
    0.0016688861874342017, 0.0, -0.021682336235763898, 0.0018840160475331418,
    0.0, -0.024477324891155339, 0.0021121840809714115, 0.0,
    -0.027441706798388685, 0.0023533902877490107, 0.0, -0.030575481957463936,
    0.00260763466786594, 0.0, -0.033878650368381093, 0.0028749172213221987, 0.0,
    -0.037351212031140155, 0.0031552379481177874, 0.0, -0.040993166945741122,
    0.0034485968482527059, 0.0, -0.044804515112183994, 0.0037549939217269537,
    0.0, -0.048785256530468772, 0.0040744291685405314, 0.0,
    -0.052935391200595455, 0.0044069025886934385, 0.0, -0.057254919122564044,
    0.0047524141821856753, 0.0, -0.061743840296374537, 0.005110963949017242, 0.0,
    -0.066402154722026943, 0.0054825518891881385, 0.0, -0.071229862399521254,
    0.0058671780026983648, 0.0, -0.076226963328857464, 0.0062648422895479209,
    0.0, -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, 0.02926418006012553, 0.0,
    -0.38020315375915692, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 0.0, 1.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, 6.51908666966485E-6, -8.4696625920952713E-5, -0.0,
    2.60763466786594E-5, -0.00033878650368381085, -0.0, 5.8671780026983659E-5,
    -0.00076226963328857446, -0.0, 0.00010430538671463762,
    -0.0013551460147352436, -0.0, 0.00016297716674162126, -0.0021174156480238179,
    -0.0, 0.00023468712010793464, -0.0030490785331542978, -0.0,
    0.00031943524681357768, -0.0041501346701266831, -0.0, 0.00041722154685855048,
    -0.0054205840589409736, -0.0, 0.000528046020242853, -0.0068604266995971695,
    -0.0, 0.00065190866696648517, -0.0084696625920952714, -0.0,
    0.00078880948702944706, -0.010248291736435279, -0.0, 0.00093874848043173855,
    -0.012196314132617191, -0.0, 0.0011017256471733598, -0.014313729780641009,
    -0.0, 0.0012777409872543107, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.019056740832214362, -0.0, 0.0016688861874342017,
    -0.021682336235763898, -0.0, 0.0018840160475331418, -0.024477324891155339,
    -0.0, 0.0021121840809714115, -0.027441706798388685, -0.0,
    0.0023533902877490107, -0.030575481957463936, -0.0, 0.00260763466786594,
    -0.033878650368381093, -0.0, 0.0028749172213221987, -0.037351212031140155,
    -0.0, 0.0031552379481177874, -0.040993166945741122, -0.0,
    0.0034485968482527059, -0.044804515112183994, -0.0, 0.0037549939217269537,
    -0.048785256530468772, -0.0, 0.0040744291685405314, -0.052935391200595455,
    -0.0, 0.0044069025886934385, -0.057254919122564044, -0.0,
    0.0047524141821856753, -0.061743840296374537, -0.0, 0.005110963949017242,
    -0.066402154722026943, -0.0, 0.0054825518891881385, -0.071229862399521254,
    -0.0, 0.0058671780026983648, -0.076226963328857464, -0.0,
    0.0062648422895479209, -0.081393457510035586, -0.0, 0.0066755447497368068,
    -0.0867293449430556, -0.0, 0.0070992853832650225, -0.092234625627917538,
    -0.0, 0.007536064190132568, -0.097909299564621369, -0.0,
    0.0079858811703394424, -0.10375336675316711, -0.0, 0.0084487363238856476,
    -0.10976682719355475, -0.0, 0.0089246296507711816, -0.11594968088578431,
    -0.0, 0.0094135611509960464, -0.12230192782985576, -0.0, 0.00991553082456024,
    -0.12882356802576911, -0.0, 0.010430538671463763, -0.13551460147352437, -0.0,
    0.010958584691706616, -0.14237502817312153, -0.0, 0.011499668885288798,
    -0.14940484812456062, -0.0, 0.012053791252210311, -0.1566040613278416, -0.0,
    0.012620951792471153, -0.16397266778296449, -0.0, 0.013201150506071326,
    -0.17151066748992927, -0.0, 0.013794387393010827, -0.17921806044873598, -0.0,
    0.014400662453289659, -0.18709484665938458, -0.0, 0.01501997568690782,
    -0.19514102612187509, -0.0, 0.015652327093865312, -0.20335659883620749, -0.0,
    0.016297716674162133, -0.21174156480238182, -0.0, 0.016956144427798282,
    -0.22029592402039805, -0.0, 0.017627610354773761, -0.22901967649025617, -0.0,
    0.018312114455088572, -0.23791282221195623, -0.0, 0.019009656728742712,
    -0.24697536118549818, -0.0, 0.019720237175736181, -0.25620729341088205, -0.0,
    0.020443855796068978, -0.26560861888810783, -0.0, 0.021180512589741109,
    -0.2751793376171755, -0.0, 0.021930207556752568, -0.28491944959808507, -0.0,
    0.022692940697103356, -0.29482895483083654, -0.0, 0.023468712010793473,
    -0.30490785331542991, -0.0, 0.024257521497822919, -0.31515614505186518, -0.0,
    0.025059369158191697, -0.32557383004014234, -0.0, 0.025874254991899805,
    -0.33616090828026146, -0.0, 0.026702178998947241, -0.34691737977222248, -0.0,
    0.027543141179334006, -0.35784324451602539, -0.0, 0.028397141533060104,
    -0.36893850251167021, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, -6.51908666966485E-6, 8.4696625920952713E-5, 0.0,
    -2.60763466786594E-5, 0.00033878650368381085, 0.0, -5.8671780026983659E-5,
    0.00076226963328857446, 0.0, -0.00010430538671463762, 0.0013551460147352436,
    0.0, -0.00016297716674162126, 0.0021174156480238179, 0.0,
    -0.00023468712010793464, 0.0030490785331542978, 0.0, -0.00031943524681357768,
    0.0041501346701266831, 0.0, -0.00041722154685855048, 0.0054205840589409736,
    0.0, -0.000528046020242853, 0.0068604266995971695, 0.0,
    -0.00065190866696648517, 0.0084696625920952714, 0.0, -0.00078880948702944706,
    0.010248291736435279, 0.0, -0.00093874848043173855, 0.012196314132617191,
    0.0, -0.0011017256471733598, 0.014313729780641009, 0.0,
    -0.0012777409872543107, 0.016600538680506732, 0.0, -0.0014667945006745914,
    0.019056740832214362, 0.0, -0.0016688861874342017, 0.021682336235763898, 0.0,
    -0.0018840160475331418, 0.024477324891155339, 0.0, -0.0021121840809714115,
    0.027441706798388685, 0.0, -0.0023533902877490107, 0.030575481957463936, 0.0,
    -0.00260763466786594, 0.033878650368381093, 0.0, -0.0028749172213221987,
    0.037351212031140155, 0.0, -0.0031552379481177874, 0.040993166945741122, 0.0,
    -0.0034485968482527059, 0.044804515112183994, 0.0, -0.0037549939217269537,
    0.048785256530468772, 0.0, -0.0040744291685405314, 0.052935391200595455, 0.0,
    -0.0044069025886934385, 0.057254919122564044, 0.0, -0.0047524141821856753,
    0.061743840296374537, 0.0, -0.005110963949017242, 0.066402154722026943, 0.0,
    -0.0054825518891881385, 0.071229862399521254, 0.0, -0.0058671780026983648,
    0.076226963328857464, 0.0, -0.0062648422895479209, 0.081393457510035586, 0.0,
    -0.0066755447497368068, 0.0867293449430556, 0.0, -0.0070992853832650225,
    0.092234625627917538, 0.0, -0.007536064190132568, 0.097909299564621369, 0.0,
    -0.0079858811703394424, 0.10375336675316711, 0.0, -0.0084487363238856476,
    0.10976682719355475, 0.0, -0.0089246296507711816, 0.11594968088578431, 0.0,
    -0.0094135611509960464, 0.12230192782985576, 0.0, -0.00991553082456024,
    0.12882356802576911, 0.0, -0.010430538671463763, 0.13551460147352437, 0.0,
    -0.010958584691706616, 0.14237502817312153, 0.0, -0.011499668885288798,
    0.14940484812456062, 0.0, -0.012053791252210311, 0.1566040613278416, 0.0,
    -0.012620951792471153, 0.16397266778296449, 0.0, -0.013201150506071326,
    0.17151066748992927, 0.0, -0.013794387393010827, 0.17921806044873598, 0.0,
    -0.014400662453289659, 0.18709484665938458, 0.0, -0.01501997568690782,
    0.19514102612187509, 0.0, -0.015652327093865312, 0.20335659883620749, 0.0,
    -0.016297716674162133, 0.21174156480238182, 0.0, -0.016956144427798282,
    0.22029592402039805, 0.0, -0.017627610354773761, 0.22901967649025617, 0.0,
    -0.018312114455088572, 0.23791282221195623, 0.0, -0.019009656728742712,
    0.24697536118549818, 0.0, -0.019720237175736181, 0.25620729341088205, 0.0,
    -0.020443855796068978, 0.26560861888810783, 0.0, -0.021180512589741109,
    0.2751793376171755, 0.0, -0.021930207556752568, 0.28491944959808507, 0.0,
    -0.022692940697103356, 0.29482895483083654, 0.0, -0.023468712010793473,
    0.30490785331542991, 0.0, -0.024257521497822919, 0.31515614505186518, 0.0,
    -0.025059369158191697, 0.32557383004014234, 0.0, -0.025874254991899805,
    0.33616090828026146, 0.0, -0.026702178998947241, 0.34691737977222248, 0.0,
    -0.027543141179334006, 0.35784324451602539, 0.0, -0.028397141533060104,
    0.36893850251167021, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, 6.51908666966485E-6, 8.4696625920952713E-5, -0.0,
    2.60763466786594E-5, 0.00033878650368381085, -0.0, 5.8671780026983659E-5,
    0.00076226963328857446, -0.0, 0.00010430538671463762, 0.0013551460147352436,
    -0.0, 0.00016297716674162126, 0.0021174156480238179, -0.0,
    0.00023468712010793464, 0.0030490785331542978, -0.0, 0.00031943524681357768,
    0.0041501346701266831, -0.0, 0.00041722154685855048, 0.0054205840589409736,
    -0.0, 0.000528046020242853, 0.0068604266995971695, -0.0,
    0.00065190866696648517, 0.0084696625920952714, -0.0, 0.00078880948702944706,
    0.010248291736435279, -0.0, 0.00093874848043173855, 0.012196314132617191,
    -0.0, 0.0011017256471733598, 0.014313729780641009, -0.0,
    0.0012777409872543107, 0.016600538680506732, -0.0, 0.0014667945006745914,
    0.019056740832214362, -0.0, 0.0016688861874342017, 0.021682336235763898,
    -0.0, 0.0018840160475331418, 0.024477324891155339, -0.0,
    0.0021121840809714115, 0.027441706798388685, -0.0, 0.0023533902877490107,
    0.030575481957463936, -0.0, 0.00260763466786594, 0.033878650368381093, -0.0,
    0.0028749172213221987, 0.037351212031140155, -0.0, 0.0031552379481177874,
    0.040993166945741122, -0.0, 0.0034485968482527059, 0.044804515112183994,
    -0.0, 0.0037549939217269537, 0.048785256530468772, -0.0,
    0.0040744291685405314, 0.052935391200595455, -0.0, 0.0044069025886934385,
    0.057254919122564044, -0.0, 0.0047524141821856753, 0.061743840296374537,
    -0.0, 0.005110963949017242, 0.066402154722026943, -0.0,
    0.0054825518891881385, 0.071229862399521254, -0.0, 0.0058671780026983648,
    0.076226963328857464, -0.0, 0.0062648422895479209, 0.081393457510035586,
    -0.0, 0.0066755447497368068, 0.0867293449430556, -0.0, 0.0070992853832650225,
    0.092234625627917538, -0.0, 0.007536064190132568, 0.097909299564621369, -0.0,
    0.0079858811703394424, 0.10375336675316711, -0.0, 0.0084487363238856476,
    0.10976682719355475, -0.0, 0.0089246296507711816, 0.11594968088578431, -0.0,
    0.0094135611509960464, 0.12230192782985576, -0.0, 0.00991553082456024,
    0.12882356802576911, -0.0, 0.010430538671463763, 0.13551460147352437, -0.0,
    0.010958584691706616, 0.14237502817312153, -0.0, 0.011499668885288798,
    0.14940484812456062, -0.0, 0.012053791252210311, 0.1566040613278416, -0.0,
    0.012620951792471153, 0.16397266778296449, -0.0, 0.013201150506071326,
    0.17151066748992927, -0.0, 0.013794387393010827, 0.17921806044873598, -0.0,
    0.014400662453289659, 0.18709484665938458, -0.0, 0.01501997568690782,
    0.19514102612187509, -0.0, 0.015652327093865312, 0.20335659883620749, -0.0,
    0.016297716674162133, 0.21174156480238182, -0.0, 0.016956144427798282,
    0.22029592402039805, -0.0, 0.017627610354773761, 0.22901967649025617, -0.0,
    0.018312114455088572, 0.23791282221195623, -0.0, 0.019009656728742712,
    0.24697536118549818, -0.0, 0.019720237175736181, 0.25620729341088205, -0.0,
    0.020443855796068978, 0.26560861888810783, -0.0, 0.021180512589741109,
    0.2751793376171755, -0.0, 0.021930207556752568, 0.28491944959808507, -0.0,
    0.022692940697103356, 0.29482895483083654, -0.0, 0.023468712010793473,
    0.30490785331542991, -0.0, 0.024257521497822919, 0.31515614505186518, -0.0,
    0.025059369158191697, 0.32557383004014234, -0.0, 0.025874254991899805,
    0.33616090828026146, -0.0, 0.026702178998947241, 0.34691737977222248, -0.0,
    0.027543141179334006, 0.35784324451602539, -0.0, 0.028397141533060104,
    0.36893850251167021, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, -6.51908666966485E-6, -8.4696625920952713E-5, 0.0,
    -2.60763466786594E-5, -0.00033878650368381085, 0.0, -5.8671780026983659E-5,
    -0.00076226963328857446, 0.0, -0.00010430538671463762,
    -0.0013551460147352436, 0.0, -0.00016297716674162126, -0.0021174156480238179,
    0.0, -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -6.51908666966485E-6, -0.0,
    -8.4696625920952713E-5, -2.60763466786594E-5, -0.0, -0.00033878650368381085,
    -5.8671780026983659E-5, -0.0, -0.00076226963328857446,
    -0.00010430538671463762, -0.0, -0.0013551460147352436,
    -0.00016297716674162126, -0.0, -0.0021174156480238179,
    -0.00023468712010793464, -0.0, -0.0030490785331542978,
    -0.00031943524681357768, -0.0, -0.0041501346701266831,
    -0.00041722154685855048, -0.0, -0.0054205840589409736, -0.000528046020242853,
    -0.0, -0.0068604266995971695, -0.00065190866696648517, -0.0,
    -0.0084696625920952714, -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 6.51908666966485E-6,
    0.0, 8.4696625920952713E-5, 2.60763466786594E-5, 0.0, 0.00033878650368381085,
    5.8671780026983659E-5, 0.0, 0.00076226963328857446, 0.00010430538671463762,
    0.0, 0.0013551460147352436, 0.00016297716674162126, 0.0,
    0.0021174156480238179, 0.00023468712010793464, 0.0, 0.0030490785331542978,
    0.00031943524681357768, 0.0, 0.0041501346701266831, 0.00041722154685855048,
    0.0, 0.0054205840589409736, 0.000528046020242853, 0.0, 0.0068604266995971695,
    0.00065190866696648517, 0.0, 0.0084696625920952714, 0.00078880948702944706,
    0.0, 0.010248291736435279, 0.00093874848043173855, 0.0, 0.012196314132617191,
    0.0011017256471733598, 0.0, 0.014313729780641009, 0.0012777409872543107, 0.0,
    0.016600538680506732, 0.0014667945006745914, 0.0, 0.019056740832214362,
    0.0016688861874342017, 0.0, 0.021682336235763898, 0.0018840160475331418, 0.0,
    0.024477324891155339, 0.0021121840809714115, 0.0, 0.027441706798388685,
    0.0023533902877490107, 0.0, 0.030575481957463936, 0.00260763466786594, 0.0,
    0.033878650368381093, 0.0028749172213221987, 0.0, 0.037351212031140155,
    0.0031552379481177874, 0.0, 0.040993166945741122, 0.0034485968482527059, 0.0,
    0.044804515112183994, 0.0037549939217269537, 0.0, 0.048785256530468772,
    0.0040744291685405314, 0.0, 0.052935391200595455, 0.0044069025886934385, 0.0,
    0.057254919122564044, 0.0047524141821856753, 0.0, 0.061743840296374537,
    0.005110963949017242, 0.0, 0.066402154722026943, 0.0054825518891881385, 0.0,
    0.071229862399521254, 0.0058671780026983648, 0.0, 0.076226963328857464,
    0.0062648422895479209, 0.0, 0.081393457510035586, 0.0066755447497368068, 0.0,
    0.0867293449430556, 0.0070992853832650225, 0.0, 0.092234625627917538,
    0.007536064190132568, 0.0, 0.097909299564621369, 0.0079858811703394424, 0.0,
    0.10375336675316711, 0.0084487363238856476, 0.0, 0.10976682719355475,
    0.0089246296507711816, 0.0, 0.11594968088578431, 0.0094135611509960464, 0.0,
    0.12230192782985576, 0.00991553082456024, 0.0, 0.12882356802576911,
    0.010430538671463763, 0.0, 0.13551460147352437, 0.010958584691706616, 0.0,
    0.14237502817312153, 0.011499668885288798, 0.0, 0.14940484812456062,
    0.012053791252210311, 0.0, 0.1566040613278416, 0.012620951792471153, 0.0,
    0.16397266778296449, 0.013201150506071326, 0.0, 0.17151066748992927,
    0.013794387393010827, 0.0, 0.17921806044873598, 0.014400662453289659, 0.0,
    0.18709484665938458, 0.01501997568690782, 0.0, 0.19514102612187509,
    0.015652327093865312, 0.0, 0.20335659883620749, 0.016297716674162133, 0.0,
    0.21174156480238182, 0.016956144427798282, 0.0, 0.22029592402039805,
    0.017627610354773761, 0.0, 0.22901967649025617, 0.018312114455088572, 0.0,
    0.23791282221195623, 0.019009656728742712, 0.0, 0.24697536118549818,
    0.019720237175736181, 0.0, 0.25620729341088205, 0.020443855796068978, 0.0,
    0.26560861888810783, 0.021180512589741109, 0.0, 0.2751793376171755,
    0.021930207556752568, 0.0, 0.28491944959808507, 0.022692940697103356, 0.0,
    0.29482895483083654, 0.023468712010793473, 0.0, 0.30490785331542991,
    0.024257521497822919, 0.0, 0.31515614505186518, 0.025059369158191697, 0.0,
    0.32557383004014234, 0.025874254991899805, 0.0, 0.33616090828026146,
    0.026702178998947241, 0.0, 0.34691737977222248, 0.027543141179334006, 0.0,
    0.35784324451602539, 0.028397141533060104, 0.0, 0.36893850251167021, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -1.0, -0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -6.51908666966485E-6,
    -0.0, 8.4696625920952713E-5, -2.60763466786594E-5, -0.0,
    0.00033878650368381085, -5.8671780026983659E-5, -0.0, 0.00076226963328857446,
    -0.00010430538671463762, -0.0, 0.0013551460147352436,
    -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 6.51908666966485E-6, 0.0,
    -8.4696625920952713E-5, 2.60763466786594E-5, 0.0, -0.00033878650368381085,
    5.8671780026983659E-5, 0.0, -0.00076226963328857446, 0.00010430538671463762,
    0.0, -0.0013551460147352436, 0.00016297716674162126, 0.0,
    -0.0021174156480238179, 0.00023468712010793464, 0.0, -0.0030490785331542978,
    0.00031943524681357768, 0.0, -0.0041501346701266831, 0.00041722154685855048,
    0.0, -0.0054205840589409736, 0.000528046020242853, 0.0,
    -0.0068604266995971695, 0.00065190866696648517, 0.0, -0.0084696625920952714,
    0.00078880948702944706, 0.0, -0.010248291736435279, 0.00093874848043173855,
    0.0, -0.012196314132617191, 0.0011017256471733598, 0.0,
    -0.014313729780641009, 0.0012777409872543107, 0.0, -0.016600538680506732,
    0.0014667945006745914, 0.0, -0.019056740832214362, 0.0016688861874342017,
    0.0, -0.021682336235763898, 0.0018840160475331418, 0.0,
    -0.024477324891155339, 0.0021121840809714115, 0.0, -0.027441706798388685,
    0.0023533902877490107, 0.0, -0.030575481957463936, 0.00260763466786594, 0.0,
    -0.033878650368381093, 0.0028749172213221987, 0.0, -0.037351212031140155,
    0.0031552379481177874, 0.0, -0.040993166945741122, 0.0034485968482527059,
    0.0, -0.044804515112183994, 0.0037549939217269537, 0.0,
    -0.048785256530468772, 0.0040744291685405314, 0.0, -0.052935391200595455,
    0.0044069025886934385, 0.0, -0.057254919122564044, 0.0047524141821856753,
    0.0, -0.061743840296374537, 0.005110963949017242, 0.0, -0.066402154722026943,
    0.0054825518891881385, 0.0, -0.071229862399521254, 0.0058671780026983648,
    0.0, -0.076226963328857464, 0.0062648422895479209, 0.0,
    -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0 };

  static const real_T e[5600] = { -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001,
    -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0,
    -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0,
    -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0,
    -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001, -0.0, -0.0, -0.0, -0.0001 };

  static const real_T f[4200] = { 0.00016297716674162126, -0.0041501346701266831,
    -0.0, 0.00065190866696648506, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.037351212031140148, -0.0, 0.0026076346678659407,
    -0.066402154722026943, -0.0, 0.0040744291685405314, -0.10375336675316707,
    -0.0, 0.0058671780026983656, -0.14940484812456059, -0.0,
    0.0079858811703394424, -0.20335659883620746, -0.0, 0.010430538671463763,
    -0.26560861888810772, -0.0, 0.013201150506071324, -0.33616090828026129, -0.0,
    0.016297716674162129, -0.41501346701266828, -0.0, 0.019720237175736177,
    -0.50216629508532862, -0.0, 0.023468712010793463, -0.59761939249824236, -0.0,
    0.027543141179333996, -0.70137275925140941, -0.0, 0.03194352468135777,
    -0.81342639534482986, -0.0, 0.036669862516864785, -0.93378030077850371, -0.0,
    0.041722154685855044, -1.0624344755524311, -0.0, 0.047100401188328547,
    -1.1993889196666117, -0.0, 0.052804602024285288, -1.3446436331210456, -0.0,
    0.058834757193725266, -1.4981986159157328, -0.0, 0.065190866696648489,
    -1.6600538680506736, -0.0, 0.071872930533054963, -1.8302093895258675, -0.0,
    0.078880948702944681, -2.0086651803413149, -0.0, 0.086214921206317643,
    -2.1954212404970157, -0.0, 0.09387484804317385, -2.39047756999297, -0.0,
    0.10186072921351329, -2.5938341688291775, -0.0, 0.11017256471733597,
    -2.8054910370056381, -0.0, 0.11881035455464188, -3.0254481745223525, -0.0,
    0.12777409872543105, -3.2537055813793203, -0.0, 0.13706379722970347,
    -3.4902632575765415, -0.0, 0.14667945006745911, -3.7351212031140157, -0.0,
    0.156621057238698, -3.9882794179917438, -0.0, 0.16688861874342018,
    -4.2497379022097244, -0.0, 0.17748213458162557, -4.5194966557679592, -0.0,
    0.18840160475331419, -4.7975556786664475, -0.0, 0.19964702925848607,
    -5.0839149709051883, -0.0, 0.21121840809714118, -5.3785745324841825, -0.0,
    0.22311574126927955, -5.681534363403431, -0.0, 0.23533902877490115,
    -5.992794463662932, -0.0, 0.247888270614006, -6.3123548332626864, -0.0,
    0.26076346678659407, -6.6402154722026943, -0.0, 0.27396461729266541,
    -6.9763763804829555, -0.0, 0.28749172213221996, -7.32083755810347, -0.0,
    0.30134478130525777, -7.6735990050642382, -0.0, 0.31552379481177883,
    -8.03466072136526, -0.0, 0.33002876265178316, -8.4040227070065345, -0.0,
    0.34485968482527068, -8.7816849619880628, -0.0, 0.36001656133224147,
    -9.1676474863098445, -0.0, 0.37549939217269551, -9.56191027997188, -0.0,
    0.39130817734663281, -9.9644733429741663, -0.0, 0.40744291685405332,
    -10.37533667531671, -0.0, 0.42390361069495708, -10.794500276999504, -0.0,
    0.44069025886934404, -11.221964148022552, -0.0, 0.45780286137721432,
    -11.657728288385854, -0.0, 0.4752414182185678, -12.10179269808941, -0.0,
    0.49300592939340454, -12.554157377133221, -0.0, 0.51109639490172443,
    -13.014822325517283, -0.0, 0.52951281474352774, -13.483787543241599, -0.0,
    0.5482551889188142, -13.961053030306168, -0.0, 0.56732351742758391,
    -14.446618786710991, -0.0, 0.58671780026983678, -14.940484812456067, -0.0,
    0.606438037445573, -15.442651107541394, -0.0, 0.62648422895479239,
    -15.953117671966975, -0.0, 0.64685637479749514, -16.471884505732813, -0.0,
    0.667554474973681, -16.9989516088389, -0.0, 0.68857852948335019,
    -17.534318981285246, -0.0, 0.7099285383265026, -18.07798662307184, -0.0,
    0.73160450150313827, -18.629954534198689, -0.0, 0.7536064190132572,
    -19.19022271466579, -0.0, 0.77593429085685928, -19.758791164473145, -0.0,
    0.79858811703394461, -20.335659883620753, -0.0, 0.00016297716674162126,
    0.0041501346701266831, -0.0, 0.00065190866696648506, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.037351212031140148, -0.0,
    0.0026076346678659407, 0.066402154722026943, -0.0, 0.0040744291685405314,
    0.10375336675316707, -0.0, 0.0058671780026983656, 0.14940484812456059, -0.0,
    0.0079858811703394424, 0.20335659883620746, -0.0, 0.010430538671463763,
    0.26560861888810772, -0.0, 0.013201150506071324, 0.33616090828026129, -0.0,
    0.016297716674162129, 0.41501346701266828, -0.0, 0.019720237175736177,
    0.50216629508532862, -0.0, 0.023468712010793463, 0.59761939249824236, -0.0,
    0.027543141179333996, 0.70137275925140941, -0.0, 0.03194352468135777,
    0.81342639534482986, -0.0, 0.036669862516864785, 0.93378030077850371, -0.0,
    0.041722154685855044, 1.0624344755524311, -0.0, 0.047100401188328547,
    1.1993889196666117, -0.0, 0.052804602024285288, 1.3446436331210456, -0.0,
    0.058834757193725266, 1.4981986159157328, -0.0, 0.065190866696648489,
    1.6600538680506736, -0.0, 0.071872930533054963, 1.8302093895258675, -0.0,
    0.078880948702944681, 2.0086651803413149, -0.0, 0.086214921206317643,
    2.1954212404970157, -0.0, 0.09387484804317385, 2.39047756999297, -0.0,
    0.10186072921351329, 2.5938341688291775, -0.0, 0.11017256471733597,
    2.8054910370056381, -0.0, 0.11881035455464188, 3.0254481745223525, -0.0,
    0.12777409872543105, 3.2537055813793203, -0.0, 0.13706379722970347,
    3.4902632575765415, -0.0, 0.14667945006745911, 3.7351212031140157, -0.0,
    0.156621057238698, 3.9882794179917438, -0.0, 0.16688861874342018,
    4.2497379022097244, -0.0, 0.17748213458162557, 4.5194966557679592, -0.0,
    0.18840160475331419, 4.7975556786664475, -0.0, 0.19964702925848607,
    5.0839149709051883, -0.0, 0.21121840809714118, 5.3785745324841825, -0.0,
    0.22311574126927955, 5.681534363403431, -0.0, 0.23533902877490115,
    5.992794463662932, -0.0, 0.247888270614006, 6.3123548332626864, -0.0,
    0.26076346678659407, 6.6402154722026943, -0.0, 0.27396461729266541,
    6.9763763804829555, -0.0, 0.28749172213221996, 7.32083755810347, -0.0,
    0.30134478130525777, 7.6735990050642382, -0.0, 0.31552379481177883,
    8.03466072136526, -0.0, 0.33002876265178316, 8.4040227070065345, -0.0,
    0.34485968482527068, 8.7816849619880628, -0.0, 0.36001656133224147,
    9.1676474863098445, -0.0, 0.37549939217269551, 9.56191027997188, -0.0,
    0.39130817734663281, 9.9644733429741663, -0.0, 0.40744291685405332,
    10.37533667531671, -0.0, 0.42390361069495708, 10.794500276999504, -0.0,
    0.44069025886934404, 11.221964148022552, -0.0, 0.45780286137721432,
    11.657728288385854, -0.0, 0.4752414182185678, 12.10179269808941, -0.0,
    0.49300592939340454, 12.554157377133221, -0.0, 0.51109639490172443,
    13.014822325517283, -0.0, 0.52951281474352774, 13.483787543241599, -0.0,
    0.5482551889188142, 13.961053030306168, -0.0, 0.56732351742758391,
    14.446618786710991, -0.0, 0.58671780026983678, 14.940484812456067, -0.0,
    0.606438037445573, 15.442651107541394, -0.0, 0.62648422895479239,
    15.953117671966975, -0.0, 0.64685637479749514, 16.471884505732813, -0.0,
    0.667554474973681, 16.9989516088389, -0.0, 0.68857852948335019,
    17.534318981285246, -0.0, 0.7099285383265026, 18.07798662307184, -0.0,
    0.73160450150313827, 18.629954534198689, -0.0, 0.7536064190132572,
    19.19022271466579, -0.0, 0.77593429085685928, 19.758791164473145, -0.0,
    0.79858811703394461, 20.335659883620753, -0.0, -0.00016297716674162126, -0.0,
    -0.0030490785331542978, -0.00065190866696648506, -0.0, -0.012196314132617191,
    -0.0014667945006745914, -0.0, -0.027441706798388681, -0.0026076346678659407,
    -0.0, -0.048785256530468772, -0.0040744291685405314, -0.0,
    -0.07622696332885745, -0.0058671780026983656, -0.0, -0.10976682719355473,
    -0.0079858811703394424, -0.0, -0.14940484812456059, -0.010430538671463763,
    -0.0, -0.19514102612187506, -0.013201150506071324, -0.0,
    -0.24697536118549809, -0.016297716674162129, -0.0, -0.3049078533154298,
    -0.019720237175736177, -0.0, -0.36893850251167004, -0.023468712010793463,
    -0.0, -0.4390673087742189, -0.027543141179333996, -0.0, -0.51529427210307632,
    -0.03194352468135777, -0.0, -0.59761939249824236, -0.036669862516864785,
    -0.0, -0.68604266995971708, -0.041722154685855044, -0.0,
    -0.78056410448750035, -0.047100401188328547, -0.0, -0.88118369608159219,
    -0.052804602024285288, -0.0, -0.98790144474199271, -0.058834757193725266,
    -0.0, -1.1007173504687018, -0.065190866696648489, -0.0, -1.2196314132617194,
    -0.071872930533054963, -0.0, -1.3446436331210456, -0.078880948702944681,
    -0.0, -1.4757540100466804, -0.086214921206317643, -0.0, -1.6129625440386237,
    -0.09387484804317385, -0.0, -1.7562692350968758, -0.10186072921351329, -0.0,
    -1.9056740832214363, -0.11017256471733597, -0.0, -2.0611770884123057,
    -0.11881035455464188, -0.0, -2.2227782506694833, -0.12777409872543105, -0.0,
    -2.39047756999297, -0.13706379722970347, -0.0, -2.564275046382765,
    -0.14667945006745911, -0.0, -2.7441706798388688, -0.156621057238698, -0.0,
    -2.930164470361281, -0.16688861874342018, -0.0, -3.1222564179500019,
    -0.17748213458162557, -0.0, -3.3204465226050313, -0.18840160475331419, -0.0,
    -3.5247347843263692, -0.19964702925848607, -0.0, -3.7351212031140162,
    -0.21121840809714118, -0.0, -3.9516057789679713, -0.22311574126927955, -0.0,
    -4.1741885118882349, -0.23533902877490115, -0.0, -4.4028694018748071,
    -0.247888270614006, -0.0, -4.6376484489276883, -0.26076346678659407, -0.0,
    -4.8785256530468777, -0.27396461729266541, -0.0, -5.1255010142323751,
    -0.28749172213221996, -0.0, -5.3785745324841825, -0.30134478130525777, -0.0,
    -5.637746207802298, -0.31552379481177883, -0.0, -5.9030160401867215,
    -0.33002876265178316, -0.0, -6.1743840296374533, -0.34485968482527068, -0.0,
    -6.4518501761544949, -0.36001656133224147, -0.0, -6.7354144797378446,
    -0.37549939217269551, -0.0, -7.0250769403875033, -0.39130817734663281, -0.0,
    -7.32083755810347, -0.40744291685405332, -0.0, -7.6226963328857451,
    -0.42390361069495708, -0.0, -7.93065326473433, -0.44069025886934404, -0.0,
    -8.2447083536492229, -0.45780286137721432, -0.0, -8.564861599630424,
    -0.4752414182185678, -0.0, -8.891113002677935, -0.49300592939340454, -0.0,
    -9.2234625627917541, -0.51109639490172443, -0.0, -9.5619102799718814,
    -0.52951281474352774, -0.0, -9.9064561542183185, -0.5482551889188142, -0.0,
    -10.257100185531062, -0.56732351742758391, -0.0, -10.613842373910115,
    -0.58671780026983678, -0.0, -10.976682719355477, -0.606438037445573, -0.0,
    -11.345621221867146, -0.62648422895479239, -0.0, -11.720657881445124,
    -0.64685637479749514, -0.0, -12.101792698089412, -0.667554474973681, -0.0,
    -12.489025671800009, -0.68857852948335019, -0.0, -12.882356802576915,
    -0.7099285383265026, -0.0, -13.281786090420127, -0.73160450150313827, -0.0,
    -13.687313535329649, -0.7536064190132572, -0.0, -14.098939137305479,
    -0.77593429085685928, -0.0, -14.516662896347617, -0.79858811703394461, -0.0,
    -14.940484812456065, -0.00016297716674162126, -0.0, 0.0030490785331542978,
    -0.00065190866696648506, -0.0, 0.012196314132617191, -0.0014667945006745914,
    -0.0, 0.027441706798388681, -0.0026076346678659407, -0.0,
    0.048785256530468772, -0.0040744291685405314, -0.0, 0.07622696332885745,
    -0.0058671780026983656, -0.0, 0.10976682719355473, -0.0079858811703394424,
    -0.0, 0.14940484812456059, -0.010430538671463763, -0.0, 0.19514102612187506,
    -0.013201150506071324, -0.0, 0.24697536118549809, -0.016297716674162129,
    -0.0, 0.3049078533154298, -0.019720237175736177, -0.0, 0.36893850251167004,
    -0.023468712010793463, -0.0, 0.4390673087742189, -0.027543141179333996, -0.0,
    0.51529427210307632, -0.03194352468135777, -0.0, 0.59761939249824236,
    -0.036669862516864785, -0.0, 0.68604266995971708, -0.041722154685855044,
    -0.0, 0.78056410448750035, -0.047100401188328547, -0.0, 0.88118369608159219,
    -0.052804602024285288, -0.0, 0.98790144474199271, -0.058834757193725266,
    -0.0, 1.1007173504687018, -0.065190866696648489, -0.0, 1.2196314132617194,
    -0.071872930533054963, -0.0, 1.3446436331210456, -0.078880948702944681, -0.0,
    1.4757540100466804, -0.086214921206317643, -0.0, 1.6129625440386237,
    -0.09387484804317385, -0.0, 1.7562692350968758, -0.10186072921351329, -0.0,
    1.9056740832214363, -0.11017256471733597, -0.0, 2.0611770884123057,
    -0.11881035455464188, -0.0, 2.2227782506694833, -0.12777409872543105, -0.0,
    2.39047756999297, -0.13706379722970347, -0.0, 2.564275046382765,
    -0.14667945006745911, -0.0, 2.7441706798388688, -0.156621057238698, -0.0,
    2.930164470361281, -0.16688861874342018, -0.0, 3.1222564179500019,
    -0.17748213458162557, -0.0, 3.3204465226050313, -0.18840160475331419, -0.0,
    3.5247347843263692, -0.19964702925848607, -0.0, 3.7351212031140162,
    -0.21121840809714118, -0.0, 3.9516057789679713, -0.22311574126927955, -0.0,
    4.1741885118882349, -0.23533902877490115, -0.0, 4.4028694018748071,
    -0.247888270614006, -0.0, 4.6376484489276883, -0.26076346678659407, -0.0,
    4.8785256530468777, -0.27396461729266541, -0.0, 5.1255010142323751,
    -0.28749172213221996, -0.0, 5.3785745324841825, -0.30134478130525777, -0.0,
    5.637746207802298, -0.31552379481177883, -0.0, 5.9030160401867215,
    -0.33002876265178316, -0.0, 6.1743840296374533, -0.34485968482527068, -0.0,
    6.4518501761544949, -0.36001656133224147, -0.0, 6.7354144797378446,
    -0.37549939217269551, -0.0, 7.0250769403875033, -0.39130817734663281, -0.0,
    7.32083755810347, -0.40744291685405332, -0.0, 7.6226963328857451,
    -0.42390361069495708, -0.0, 7.93065326473433, -0.44069025886934404, -0.0,
    8.2447083536492229, -0.45780286137721432, -0.0, 8.564861599630424,
    -0.4752414182185678, -0.0, 8.891113002677935, -0.49300592939340454, -0.0,
    9.2234625627917541, -0.51109639490172443, -0.0, 9.5619102799718814,
    -0.52951281474352774, -0.0, 9.9064561542183185, -0.5482551889188142, -0.0,
    10.257100185531062, -0.56732351742758391, -0.0, 10.613842373910115,
    -0.58671780026983678, -0.0, 10.976682719355477, -0.606438037445573, -0.0,
    11.345621221867146, -0.62648422895479239, -0.0, 11.720657881445124,
    -0.64685637479749514, -0.0, 12.101792698089412, -0.667554474973681, -0.0,
    12.489025671800009, -0.68857852948335019, -0.0, 12.882356802576915,
    -0.7099285383265026, -0.0, 13.281786090420127, -0.73160450150313827, -0.0,
    13.687313535329649, -0.7536064190132572, -0.0, 14.098939137305479,
    -0.77593429085685928, -0.0, 14.516662896347617, -0.79858811703394461, -0.0,
    14.940484812456065, -0.0, -0.0, -0.0, 0.00016297716674162126,
    -0.0041501346701266831, -0.0, 0.00065190866696648506, -0.016600538680506732,
    -0.0, 0.0014667945006745914, -0.037351212031140148, -0.0,
    0.0026076346678659407, -0.066402154722026943, -0.0, 0.0040744291685405314,
    -0.10375336675316707, -0.0, 0.0058671780026983656, -0.14940484812456059,
    -0.0, 0.0079858811703394424, -0.20335659883620746, -0.0,
    0.010430538671463763, -0.26560861888810772, -0.0, 0.013201150506071324,
    -0.33616090828026129, -0.0, 0.016297716674162129, -0.41501346701266828, -0.0,
    0.019720237175736177, -0.50216629508532862, -0.0, 0.023468712010793463,
    -0.59761939249824236, -0.0, 0.027543141179333996, -0.70137275925140941, -0.0,
    0.03194352468135777, -0.81342639534482986, -0.0, 0.036669862516864785,
    -0.93378030077850371, -0.0, 0.041722154685855044, -1.0624344755524311, -0.0,
    0.047100401188328547, -1.1993889196666117, -0.0, 0.052804602024285288,
    -1.3446436331210456, -0.0, 0.058834757193725266, -1.4981986159157328, -0.0,
    0.065190866696648489, -1.6600538680506736, -0.0, 0.071872930533054963,
    -1.8302093895258675, -0.0, 0.078880948702944681, -2.0086651803413149, -0.0,
    0.086214921206317643, -2.1954212404970157, -0.0, 0.09387484804317385,
    -2.39047756999297, -0.0, 0.10186072921351329, -2.5938341688291775, -0.0,
    0.11017256471733597, -2.8054910370056381, -0.0, 0.11881035455464188,
    -3.0254481745223525, -0.0, 0.12777409872543105, -3.2537055813793203, -0.0,
    0.13706379722970347, -3.4902632575765415, -0.0, 0.14667945006745911,
    -3.7351212031140157, -0.0, 0.156621057238698, -3.9882794179917438, -0.0,
    0.16688861874342018, -4.2497379022097244, -0.0, 0.17748213458162557,
    -4.5194966557679592, -0.0, 0.18840160475331419, -4.7975556786664475, -0.0,
    0.19964702925848607, -5.0839149709051883, -0.0, 0.21121840809714118,
    -5.3785745324841825, -0.0, 0.22311574126927955, -5.681534363403431, -0.0,
    0.23533902877490115, -5.992794463662932, -0.0, 0.247888270614006,
    -6.3123548332626864, -0.0, 0.26076346678659407, -6.6402154722026943, -0.0,
    0.27396461729266541, -6.9763763804829555, -0.0, 0.28749172213221996,
    -7.32083755810347, -0.0, 0.30134478130525777, -7.6735990050642382, -0.0,
    0.31552379481177883, -8.03466072136526, -0.0, 0.33002876265178316,
    -8.4040227070065345, -0.0, 0.34485968482527068, -8.7816849619880628, -0.0,
    0.36001656133224147, -9.1676474863098445, -0.0, 0.37549939217269551,
    -9.56191027997188, -0.0, 0.39130817734663281, -9.9644733429741663, -0.0,
    0.40744291685405332, -10.37533667531671, -0.0, 0.42390361069495708,
    -10.794500276999504, -0.0, 0.44069025886934404, -11.221964148022552, -0.0,
    0.45780286137721432, -11.657728288385854, -0.0, 0.4752414182185678,
    -12.10179269808941, -0.0, 0.49300592939340454, -12.554157377133221, -0.0,
    0.51109639490172443, -13.014822325517283, -0.0, 0.52951281474352774,
    -13.483787543241599, -0.0, 0.5482551889188142, -13.961053030306168, -0.0,
    0.56732351742758391, -14.446618786710991, -0.0, 0.58671780026983678,
    -14.940484812456067, -0.0, 0.606438037445573, -15.442651107541394, -0.0,
    0.62648422895479239, -15.953117671966975, -0.0, 0.64685637479749514,
    -16.471884505732813, -0.0, 0.667554474973681, -16.9989516088389, -0.0,
    0.68857852948335019, -17.534318981285246, -0.0, 0.7099285383265026,
    -18.07798662307184, -0.0, 0.73160450150313827, -18.629954534198689, -0.0,
    0.7536064190132572, -19.19022271466579, -0.0, 0.77593429085685928,
    -19.758791164473145, -0.0, -0.0, -0.0, -0.0, 0.00016297716674162126,
    0.0041501346701266831, -0.0, 0.00065190866696648506, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.037351212031140148, -0.0,
    0.0026076346678659407, 0.066402154722026943, -0.0, 0.0040744291685405314,
    0.10375336675316707, -0.0, 0.0058671780026983656, 0.14940484812456059, -0.0,
    0.0079858811703394424, 0.20335659883620746, -0.0, 0.010430538671463763,
    0.26560861888810772, -0.0, 0.013201150506071324, 0.33616090828026129, -0.0,
    0.016297716674162129, 0.41501346701266828, -0.0, 0.019720237175736177,
    0.50216629508532862, -0.0, 0.023468712010793463, 0.59761939249824236, -0.0,
    0.027543141179333996, 0.70137275925140941, -0.0, 0.03194352468135777,
    0.81342639534482986, -0.0, 0.036669862516864785, 0.93378030077850371, -0.0,
    0.041722154685855044, 1.0624344755524311, -0.0, 0.047100401188328547,
    1.1993889196666117, -0.0, 0.052804602024285288, 1.3446436331210456, -0.0,
    0.058834757193725266, 1.4981986159157328, -0.0, 0.065190866696648489,
    1.6600538680506736, -0.0, 0.071872930533054963, 1.8302093895258675, -0.0,
    0.078880948702944681, 2.0086651803413149, -0.0, 0.086214921206317643,
    2.1954212404970157, -0.0, 0.09387484804317385, 2.39047756999297, -0.0,
    0.10186072921351329, 2.5938341688291775, -0.0, 0.11017256471733597,
    2.8054910370056381, -0.0, 0.11881035455464188, 3.0254481745223525, -0.0,
    0.12777409872543105, 3.2537055813793203, -0.0, 0.13706379722970347,
    3.4902632575765415, -0.0, 0.14667945006745911, 3.7351212031140157, -0.0,
    0.156621057238698, 3.9882794179917438, -0.0, 0.16688861874342018,
    4.2497379022097244, -0.0, 0.17748213458162557, 4.5194966557679592, -0.0,
    0.18840160475331419, 4.7975556786664475, -0.0, 0.19964702925848607,
    5.0839149709051883, -0.0, 0.21121840809714118, 5.3785745324841825, -0.0,
    0.22311574126927955, 5.681534363403431, -0.0, 0.23533902877490115,
    5.992794463662932, -0.0, 0.247888270614006, 6.3123548332626864, -0.0,
    0.26076346678659407, 6.6402154722026943, -0.0, 0.27396461729266541,
    6.9763763804829555, -0.0, 0.28749172213221996, 7.32083755810347, -0.0,
    0.30134478130525777, 7.6735990050642382, -0.0, 0.31552379481177883,
    8.03466072136526, -0.0, 0.33002876265178316, 8.4040227070065345, -0.0,
    0.34485968482527068, 8.7816849619880628, -0.0, 0.36001656133224147,
    9.1676474863098445, -0.0, 0.37549939217269551, 9.56191027997188, -0.0,
    0.39130817734663281, 9.9644733429741663, -0.0, 0.40744291685405332,
    10.37533667531671, -0.0, 0.42390361069495708, 10.794500276999504, -0.0,
    0.44069025886934404, 11.221964148022552, -0.0, 0.45780286137721432,
    11.657728288385854, -0.0, 0.4752414182185678, 12.10179269808941, -0.0,
    0.49300592939340454, 12.554157377133221, -0.0, 0.51109639490172443,
    13.014822325517283, -0.0, 0.52951281474352774, 13.483787543241599, -0.0,
    0.5482551889188142, 13.961053030306168, -0.0, 0.56732351742758391,
    14.446618786710991, -0.0, 0.58671780026983678, 14.940484812456067, -0.0,
    0.606438037445573, 15.442651107541394, -0.0, 0.62648422895479239,
    15.953117671966975, -0.0, 0.64685637479749514, 16.471884505732813, -0.0,
    0.667554474973681, 16.9989516088389, -0.0, 0.68857852948335019,
    17.534318981285246, -0.0, 0.7099285383265026, 18.07798662307184, -0.0,
    0.73160450150313827, 18.629954534198689, -0.0, 0.7536064190132572,
    19.19022271466579, -0.0, 0.77593429085685928, 19.758791164473145, -0.0, -0.0,
    -0.0, -0.0, -0.00016297716674162126, -0.0, -0.0030490785331542978,
    -0.00065190866696648506, -0.0, -0.012196314132617191, -0.0014667945006745914,
    -0.0, -0.027441706798388681, -0.0026076346678659407, -0.0,
    -0.048785256530468772, -0.0040744291685405314, -0.0, -0.07622696332885745,
    -0.0058671780026983656, -0.0, -0.10976682719355473, -0.0079858811703394424,
    -0.0, -0.14940484812456059, -0.010430538671463763, -0.0,
    -0.19514102612187506, -0.013201150506071324, -0.0, -0.24697536118549809,
    -0.016297716674162129, -0.0, -0.3049078533154298, -0.019720237175736177,
    -0.0, -0.36893850251167004, -0.023468712010793463, -0.0, -0.4390673087742189,
    -0.027543141179333996, -0.0, -0.51529427210307632, -0.03194352468135777,
    -0.0, -0.59761939249824236, -0.036669862516864785, -0.0,
    -0.68604266995971708, -0.041722154685855044, -0.0, -0.78056410448750035,
    -0.047100401188328547, -0.0, -0.88118369608159219, -0.052804602024285288,
    -0.0, -0.98790144474199271, -0.058834757193725266, -0.0, -1.1007173504687018,
    -0.065190866696648489, -0.0, -1.2196314132617194, -0.071872930533054963,
    -0.0, -1.3446436331210456, -0.078880948702944681, -0.0, -1.4757540100466804,
    -0.086214921206317643, -0.0, -1.6129625440386237, -0.09387484804317385, -0.0,
    -1.7562692350968758, -0.10186072921351329, -0.0, -1.9056740832214363,
    -0.11017256471733597, -0.0, -2.0611770884123057, -0.11881035455464188, -0.0,
    -2.2227782506694833, -0.12777409872543105, -0.0, -2.39047756999297,
    -0.13706379722970347, -0.0, -2.564275046382765, -0.14667945006745911, -0.0,
    -2.7441706798388688, -0.156621057238698, -0.0, -2.930164470361281,
    -0.16688861874342018, -0.0, -3.1222564179500019, -0.17748213458162557, -0.0,
    -3.3204465226050313, -0.18840160475331419, -0.0, -3.5247347843263692,
    -0.19964702925848607, -0.0, -3.7351212031140162, -0.21121840809714118, -0.0,
    -3.9516057789679713, -0.22311574126927955, -0.0, -4.1741885118882349,
    -0.23533902877490115, -0.0, -4.4028694018748071, -0.247888270614006, -0.0,
    -4.6376484489276883, -0.26076346678659407, -0.0, -4.8785256530468777,
    -0.27396461729266541, -0.0, -5.1255010142323751, -0.28749172213221996, -0.0,
    -5.3785745324841825, -0.30134478130525777, -0.0, -5.637746207802298,
    -0.31552379481177883, -0.0, -5.9030160401867215, -0.33002876265178316, -0.0,
    -6.1743840296374533, -0.34485968482527068, -0.0, -6.4518501761544949,
    -0.36001656133224147, -0.0, -6.7354144797378446, -0.37549939217269551, -0.0,
    -7.0250769403875033, -0.39130817734663281, -0.0, -7.32083755810347,
    -0.40744291685405332, -0.0, -7.6226963328857451, -0.42390361069495708, -0.0,
    -7.93065326473433, -0.44069025886934404, -0.0, -8.2447083536492229,
    -0.45780286137721432, -0.0, -8.564861599630424, -0.4752414182185678, -0.0,
    -8.891113002677935, -0.49300592939340454, -0.0, -9.2234625627917541,
    -0.51109639490172443, -0.0, -9.5619102799718814, -0.52951281474352774, -0.0,
    -9.9064561542183185, -0.5482551889188142, -0.0, -10.257100185531062,
    -0.56732351742758391, -0.0, -10.613842373910115, -0.58671780026983678, -0.0,
    -10.976682719355477, -0.606438037445573, -0.0, -11.345621221867146,
    -0.62648422895479239, -0.0, -11.720657881445124, -0.64685637479749514, -0.0,
    -12.101792698089412, -0.667554474973681, -0.0, -12.489025671800009,
    -0.68857852948335019, -0.0, -12.882356802576915, -0.7099285383265026, -0.0,
    -13.281786090420127, -0.73160450150313827, -0.0, -13.687313535329649,
    -0.7536064190132572, -0.0, -14.098939137305479, -0.77593429085685928, -0.0,
    -14.516662896347617, -0.0, -0.0, -0.0, -0.00016297716674162126, -0.0,
    0.0030490785331542978, -0.00065190866696648506, -0.0, 0.012196314132617191,
    -0.0014667945006745914, -0.0, 0.027441706798388681, -0.0026076346678659407,
    -0.0, 0.048785256530468772, -0.0040744291685405314, -0.0,
    0.07622696332885745, -0.0058671780026983656, -0.0, 0.10976682719355473,
    -0.0079858811703394424, -0.0, 0.14940484812456059, -0.010430538671463763,
    -0.0, 0.19514102612187506, -0.013201150506071324, -0.0, 0.24697536118549809,
    -0.016297716674162129, -0.0, 0.3049078533154298, -0.019720237175736177, -0.0,
    0.36893850251167004, -0.023468712010793463, -0.0, 0.4390673087742189,
    -0.027543141179333996, -0.0, 0.51529427210307632, -0.03194352468135777, -0.0,
    0.59761939249824236, -0.036669862516864785, -0.0, 0.68604266995971708,
    -0.041722154685855044, -0.0, 0.78056410448750035, -0.047100401188328547,
    -0.0, 0.88118369608159219, -0.052804602024285288, -0.0, 0.98790144474199271,
    -0.058834757193725266, -0.0, 1.1007173504687018, -0.065190866696648489, -0.0,
    1.2196314132617194, -0.071872930533054963, -0.0, 1.3446436331210456,
    -0.078880948702944681, -0.0, 1.4757540100466804, -0.086214921206317643, -0.0,
    1.6129625440386237, -0.09387484804317385, -0.0, 1.7562692350968758,
    -0.10186072921351329, -0.0, 1.9056740832214363, -0.11017256471733597, -0.0,
    2.0611770884123057, -0.11881035455464188, -0.0, 2.2227782506694833,
    -0.12777409872543105, -0.0, 2.39047756999297, -0.13706379722970347, -0.0,
    2.564275046382765, -0.14667945006745911, -0.0, 2.7441706798388688,
    -0.156621057238698, -0.0, 2.930164470361281, -0.16688861874342018, -0.0,
    3.1222564179500019, -0.17748213458162557, -0.0, 3.3204465226050313,
    -0.18840160475331419, -0.0, 3.5247347843263692, -0.19964702925848607, -0.0,
    3.7351212031140162, -0.21121840809714118, -0.0, 3.9516057789679713,
    -0.22311574126927955, -0.0, 4.1741885118882349, -0.23533902877490115, -0.0,
    4.4028694018748071, -0.247888270614006, -0.0, 4.6376484489276883,
    -0.26076346678659407, -0.0, 4.8785256530468777, -0.27396461729266541, -0.0,
    5.1255010142323751, -0.28749172213221996, -0.0, 5.3785745324841825,
    -0.30134478130525777, -0.0, 5.637746207802298, -0.31552379481177883, -0.0,
    5.9030160401867215, -0.33002876265178316, -0.0, 6.1743840296374533,
    -0.34485968482527068, -0.0, 6.4518501761544949, -0.36001656133224147, -0.0,
    6.7354144797378446, -0.37549939217269551, -0.0, 7.0250769403875033,
    -0.39130817734663281, -0.0, 7.32083755810347, -0.40744291685405332, -0.0,
    7.6226963328857451, -0.42390361069495708, -0.0, 7.93065326473433,
    -0.44069025886934404, -0.0, 8.2447083536492229, -0.45780286137721432, -0.0,
    8.564861599630424, -0.4752414182185678, -0.0, 8.891113002677935,
    -0.49300592939340454, -0.0, 9.2234625627917541, -0.51109639490172443, -0.0,
    9.5619102799718814, -0.52951281474352774, -0.0, 9.9064561542183185,
    -0.5482551889188142, -0.0, 10.257100185531062, -0.56732351742758391, -0.0,
    10.613842373910115, -0.58671780026983678, -0.0, 10.976682719355477,
    -0.606438037445573, -0.0, 11.345621221867146, -0.62648422895479239, -0.0,
    11.720657881445124, -0.64685637479749514, -0.0, 12.101792698089412,
    -0.667554474973681, -0.0, 12.489025671800009, -0.68857852948335019, -0.0,
    12.882356802576915, -0.7099285383265026, -0.0, 13.281786090420127,
    -0.73160450150313827, -0.0, 13.687313535329649, -0.7536064190132572, -0.0,
    14.098939137305479, -0.77593429085685928, -0.0, 14.516662896347617, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, 0.00016297716674162126, -0.0041501346701266831,
    -0.0, 0.00065190866696648506, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.037351212031140148, -0.0, 0.0026076346678659407,
    -0.066402154722026943, -0.0, 0.0040744291685405314, -0.10375336675316707,
    -0.0, 0.0058671780026983656, -0.14940484812456059, -0.0,
    0.0079858811703394424, -0.20335659883620746, -0.0, 0.010430538671463763,
    -0.26560861888810772, -0.0, 0.013201150506071324, -0.33616090828026129, -0.0,
    0.016297716674162129, -0.41501346701266828, -0.0, 0.019720237175736177,
    -0.50216629508532862, -0.0, 0.023468712010793463, -0.59761939249824236, -0.0,
    0.027543141179333996, -0.70137275925140941, -0.0, 0.03194352468135777,
    -0.81342639534482986, -0.0, 0.036669862516864785, -0.93378030077850371, -0.0,
    0.041722154685855044, -1.0624344755524311, -0.0, 0.047100401188328547,
    -1.1993889196666117, -0.0, 0.052804602024285288, -1.3446436331210456, -0.0,
    0.058834757193725266, -1.4981986159157328, -0.0, 0.065190866696648489,
    -1.6600538680506736, -0.0, 0.071872930533054963, -1.8302093895258675, -0.0,
    0.078880948702944681, -2.0086651803413149, -0.0, 0.086214921206317643,
    -2.1954212404970157, -0.0, 0.09387484804317385, -2.39047756999297, -0.0,
    0.10186072921351329, -2.5938341688291775, -0.0, 0.11017256471733597,
    -2.8054910370056381, -0.0, 0.11881035455464188, -3.0254481745223525, -0.0,
    0.12777409872543105, -3.2537055813793203, -0.0, 0.13706379722970347,
    -3.4902632575765415, -0.0, 0.14667945006745911, -3.7351212031140157, -0.0,
    0.156621057238698, -3.9882794179917438, -0.0, 0.16688861874342018,
    -4.2497379022097244, -0.0, 0.17748213458162557, -4.5194966557679592, -0.0,
    0.18840160475331419, -4.7975556786664475, -0.0, 0.19964702925848607,
    -5.0839149709051883, -0.0, 0.21121840809714118, -5.3785745324841825, -0.0,
    0.22311574126927955, -5.681534363403431, -0.0, 0.23533902877490115,
    -5.992794463662932, -0.0, 0.247888270614006, -6.3123548332626864, -0.0,
    0.26076346678659407, -6.6402154722026943, -0.0, 0.27396461729266541,
    -6.9763763804829555, -0.0, 0.28749172213221996, -7.32083755810347, -0.0,
    0.30134478130525777, -7.6735990050642382, -0.0, 0.31552379481177883,
    -8.03466072136526, -0.0, 0.33002876265178316, -8.4040227070065345, -0.0,
    0.34485968482527068, -8.7816849619880628, -0.0, 0.36001656133224147,
    -9.1676474863098445, -0.0, 0.37549939217269551, -9.56191027997188, -0.0,
    0.39130817734663281, -9.9644733429741663, -0.0, 0.40744291685405332,
    -10.37533667531671, -0.0, 0.42390361069495708, -10.794500276999504, -0.0,
    0.44069025886934404, -11.221964148022552, -0.0, 0.45780286137721432,
    -11.657728288385854, -0.0, 0.4752414182185678, -12.10179269808941, -0.0,
    0.49300592939340454, -12.554157377133221, -0.0, 0.51109639490172443,
    -13.014822325517283, -0.0, 0.52951281474352774, -13.483787543241599, -0.0,
    0.5482551889188142, -13.961053030306168, -0.0, 0.56732351742758391,
    -14.446618786710991, -0.0, 0.58671780026983678, -14.940484812456067, -0.0,
    0.606438037445573, -15.442651107541394, -0.0, 0.62648422895479239,
    -15.953117671966975, -0.0, 0.64685637479749514, -16.471884505732813, -0.0,
    0.667554474973681, -16.9989516088389, -0.0, 0.68857852948335019,
    -17.534318981285246, -0.0, 0.7099285383265026, -18.07798662307184, -0.0,
    0.73160450150313827, -18.629954534198689, -0.0, 0.7536064190132572,
    -19.19022271466579, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    0.00016297716674162126, 0.0041501346701266831, -0.0, 0.00065190866696648506,
    0.016600538680506732, -0.0, 0.0014667945006745914, 0.037351212031140148,
    -0.0, 0.0026076346678659407, 0.066402154722026943, -0.0,
    0.0040744291685405314, 0.10375336675316707, -0.0, 0.0058671780026983656,
    0.14940484812456059, -0.0, 0.0079858811703394424, 0.20335659883620746, -0.0,
    0.010430538671463763, 0.26560861888810772, -0.0, 0.013201150506071324,
    0.33616090828026129, -0.0, 0.016297716674162129, 0.41501346701266828, -0.0,
    0.019720237175736177, 0.50216629508532862, -0.0, 0.023468712010793463,
    0.59761939249824236, -0.0, 0.027543141179333996, 0.70137275925140941, -0.0,
    0.03194352468135777, 0.81342639534482986, -0.0, 0.036669862516864785,
    0.93378030077850371, -0.0, 0.041722154685855044, 1.0624344755524311, -0.0,
    0.047100401188328547, 1.1993889196666117, -0.0, 0.052804602024285288,
    1.3446436331210456, -0.0, 0.058834757193725266, 1.4981986159157328, -0.0,
    0.065190866696648489, 1.6600538680506736, -0.0, 0.071872930533054963,
    1.8302093895258675, -0.0, 0.078880948702944681, 2.0086651803413149, -0.0,
    0.086214921206317643, 2.1954212404970157, -0.0, 0.09387484804317385,
    2.39047756999297, -0.0, 0.10186072921351329, 2.5938341688291775, -0.0,
    0.11017256471733597, 2.8054910370056381, -0.0, 0.11881035455464188,
    3.0254481745223525, -0.0, 0.12777409872543105, 3.2537055813793203, -0.0,
    0.13706379722970347, 3.4902632575765415, -0.0, 0.14667945006745911,
    3.7351212031140157, -0.0, 0.156621057238698, 3.9882794179917438, -0.0,
    0.16688861874342018, 4.2497379022097244, -0.0, 0.17748213458162557,
    4.5194966557679592, -0.0, 0.18840160475331419, 4.7975556786664475, -0.0,
    0.19964702925848607, 5.0839149709051883, -0.0, 0.21121840809714118,
    5.3785745324841825, -0.0, 0.22311574126927955, 5.681534363403431, -0.0,
    0.23533902877490115, 5.992794463662932, -0.0, 0.247888270614006,
    6.3123548332626864, -0.0, 0.26076346678659407, 6.6402154722026943, -0.0,
    0.27396461729266541, 6.9763763804829555, -0.0, 0.28749172213221996,
    7.32083755810347, -0.0, 0.30134478130525777, 7.6735990050642382, -0.0,
    0.31552379481177883, 8.03466072136526, -0.0, 0.33002876265178316,
    8.4040227070065345, -0.0, 0.34485968482527068, 8.7816849619880628, -0.0,
    0.36001656133224147, 9.1676474863098445, -0.0, 0.37549939217269551,
    9.56191027997188, -0.0, 0.39130817734663281, 9.9644733429741663, -0.0,
    0.40744291685405332, 10.37533667531671, -0.0, 0.42390361069495708,
    10.794500276999504, -0.0, 0.44069025886934404, 11.221964148022552, -0.0,
    0.45780286137721432, 11.657728288385854, -0.0, 0.4752414182185678,
    12.10179269808941, -0.0, 0.49300592939340454, 12.554157377133221, -0.0,
    0.51109639490172443, 13.014822325517283, -0.0, 0.52951281474352774,
    13.483787543241599, -0.0, 0.5482551889188142, 13.961053030306168, -0.0,
    0.56732351742758391, 14.446618786710991, -0.0, 0.58671780026983678,
    14.940484812456067, -0.0, 0.606438037445573, 15.442651107541394, -0.0,
    0.62648422895479239, 15.953117671966975, -0.0, 0.64685637479749514,
    16.471884505732813, -0.0, 0.667554474973681, 16.9989516088389, -0.0,
    0.68857852948335019, 17.534318981285246, -0.0, 0.7099285383265026,
    18.07798662307184, -0.0, 0.73160450150313827, 18.629954534198689, -0.0,
    0.7536064190132572, 19.19022271466579, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.00016297716674162126, -0.0, -0.0030490785331542978,
    -0.00065190866696648506, -0.0, -0.012196314132617191, -0.0014667945006745914,
    -0.0, -0.027441706798388681, -0.0026076346678659407, -0.0,
    -0.048785256530468772, -0.0040744291685405314, -0.0, -0.07622696332885745,
    -0.0058671780026983656, -0.0, -0.10976682719355473, -0.0079858811703394424,
    -0.0, -0.14940484812456059, -0.010430538671463763, -0.0,
    -0.19514102612187506, -0.013201150506071324, -0.0, -0.24697536118549809,
    -0.016297716674162129, -0.0, -0.3049078533154298, -0.019720237175736177,
    -0.0, -0.36893850251167004, -0.023468712010793463, -0.0, -0.4390673087742189,
    -0.027543141179333996, -0.0, -0.51529427210307632, -0.03194352468135777,
    -0.0, -0.59761939249824236, -0.036669862516864785, -0.0,
    -0.68604266995971708, -0.041722154685855044, -0.0, -0.78056410448750035,
    -0.047100401188328547, -0.0, -0.88118369608159219, -0.052804602024285288,
    -0.0, -0.98790144474199271, -0.058834757193725266, -0.0, -1.1007173504687018,
    -0.065190866696648489, -0.0, -1.2196314132617194, -0.071872930533054963,
    -0.0, -1.3446436331210456, -0.078880948702944681, -0.0, -1.4757540100466804,
    -0.086214921206317643, -0.0, -1.6129625440386237, -0.09387484804317385, -0.0,
    -1.7562692350968758, -0.10186072921351329, -0.0, -1.9056740832214363,
    -0.11017256471733597, -0.0, -2.0611770884123057, -0.11881035455464188, -0.0,
    -2.2227782506694833, -0.12777409872543105, -0.0, -2.39047756999297,
    -0.13706379722970347, -0.0, -2.564275046382765, -0.14667945006745911, -0.0,
    -2.7441706798388688, -0.156621057238698, -0.0, -2.930164470361281,
    -0.16688861874342018, -0.0, -3.1222564179500019, -0.17748213458162557, -0.0,
    -3.3204465226050313, -0.18840160475331419, -0.0, -3.5247347843263692,
    -0.19964702925848607, -0.0, -3.7351212031140162, -0.21121840809714118, -0.0,
    -3.9516057789679713, -0.22311574126927955, -0.0, -4.1741885118882349,
    -0.23533902877490115, -0.0, -4.4028694018748071, -0.247888270614006, -0.0,
    -4.6376484489276883, -0.26076346678659407, -0.0, -4.8785256530468777,
    -0.27396461729266541, -0.0, -5.1255010142323751, -0.28749172213221996, -0.0,
    -5.3785745324841825, -0.30134478130525777, -0.0, -5.637746207802298,
    -0.31552379481177883, -0.0, -5.9030160401867215, -0.33002876265178316, -0.0,
    -6.1743840296374533, -0.34485968482527068, -0.0, -6.4518501761544949,
    -0.36001656133224147, -0.0, -6.7354144797378446, -0.37549939217269551, -0.0,
    -7.0250769403875033, -0.39130817734663281, -0.0, -7.32083755810347,
    -0.40744291685405332, -0.0, -7.6226963328857451, -0.42390361069495708, -0.0,
    -7.93065326473433, -0.44069025886934404, -0.0, -8.2447083536492229,
    -0.45780286137721432, -0.0, -8.564861599630424, -0.4752414182185678, -0.0,
    -8.891113002677935, -0.49300592939340454, -0.0, -9.2234625627917541,
    -0.51109639490172443, -0.0, -9.5619102799718814, -0.52951281474352774, -0.0,
    -9.9064561542183185, -0.5482551889188142, -0.0, -10.257100185531062,
    -0.56732351742758391, -0.0, -10.613842373910115, -0.58671780026983678, -0.0,
    -10.976682719355477, -0.606438037445573, -0.0, -11.345621221867146,
    -0.62648422895479239, -0.0, -11.720657881445124, -0.64685637479749514, -0.0,
    -12.101792698089412, -0.667554474973681, -0.0, -12.489025671800009,
    -0.68857852948335019, -0.0, -12.882356802576915, -0.7099285383265026, -0.0,
    -13.281786090420127, -0.73160450150313827, -0.0, -13.687313535329649,
    -0.7536064190132572, -0.0, -14.098939137305479, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.00016297716674162126, -0.0, 0.0030490785331542978,
    -0.00065190866696648506, -0.0, 0.012196314132617191, -0.0014667945006745914,
    -0.0, 0.027441706798388681, -0.0026076346678659407, -0.0,
    0.048785256530468772, -0.0040744291685405314, -0.0, 0.07622696332885745,
    -0.0058671780026983656, -0.0, 0.10976682719355473, -0.0079858811703394424,
    -0.0, 0.14940484812456059, -0.010430538671463763, -0.0, 0.19514102612187506,
    -0.013201150506071324, -0.0, 0.24697536118549809, -0.016297716674162129,
    -0.0, 0.3049078533154298, -0.019720237175736177, -0.0, 0.36893850251167004,
    -0.023468712010793463, -0.0, 0.4390673087742189, -0.027543141179333996, -0.0,
    0.51529427210307632, -0.03194352468135777, -0.0, 0.59761939249824236,
    -0.036669862516864785, -0.0, 0.68604266995971708, -0.041722154685855044,
    -0.0, 0.78056410448750035, -0.047100401188328547, -0.0, 0.88118369608159219,
    -0.052804602024285288, -0.0, 0.98790144474199271, -0.058834757193725266,
    -0.0, 1.1007173504687018, -0.065190866696648489, -0.0, 1.2196314132617194,
    -0.071872930533054963, -0.0, 1.3446436331210456, -0.078880948702944681, -0.0,
    1.4757540100466804, -0.086214921206317643, -0.0, 1.6129625440386237,
    -0.09387484804317385, -0.0, 1.7562692350968758, -0.10186072921351329, -0.0,
    1.9056740832214363, -0.11017256471733597, -0.0, 2.0611770884123057,
    -0.11881035455464188, -0.0, 2.2227782506694833, -0.12777409872543105, -0.0,
    2.39047756999297, -0.13706379722970347, -0.0, 2.564275046382765,
    -0.14667945006745911, -0.0, 2.7441706798388688, -0.156621057238698, -0.0,
    2.930164470361281, -0.16688861874342018, -0.0, 3.1222564179500019,
    -0.17748213458162557, -0.0, 3.3204465226050313, -0.18840160475331419, -0.0,
    3.5247347843263692, -0.19964702925848607, -0.0, 3.7351212031140162,
    -0.21121840809714118, -0.0, 3.9516057789679713, -0.22311574126927955, -0.0,
    4.1741885118882349, -0.23533902877490115, -0.0, 4.4028694018748071,
    -0.247888270614006, -0.0, 4.6376484489276883, -0.26076346678659407, -0.0,
    4.8785256530468777, -0.27396461729266541, -0.0, 5.1255010142323751,
    -0.28749172213221996, -0.0, 5.3785745324841825, -0.30134478130525777, -0.0,
    5.637746207802298, -0.31552379481177883, -0.0, 5.9030160401867215,
    -0.33002876265178316, -0.0, 6.1743840296374533, -0.34485968482527068, -0.0,
    6.4518501761544949, -0.36001656133224147, -0.0, 6.7354144797378446,
    -0.37549939217269551, -0.0, 7.0250769403875033, -0.39130817734663281, -0.0,
    7.32083755810347, -0.40744291685405332, -0.0, 7.6226963328857451,
    -0.42390361069495708, -0.0, 7.93065326473433, -0.44069025886934404, -0.0,
    8.2447083536492229, -0.45780286137721432, -0.0, 8.564861599630424,
    -0.4752414182185678, -0.0, 8.891113002677935, -0.49300592939340454, -0.0,
    9.2234625627917541, -0.51109639490172443, -0.0, 9.5619102799718814,
    -0.52951281474352774, -0.0, 9.9064561542183185, -0.5482551889188142, -0.0,
    10.257100185531062, -0.56732351742758391, -0.0, 10.613842373910115,
    -0.58671780026983678, -0.0, 10.976682719355477, -0.606438037445573, -0.0,
    11.345621221867146, -0.62648422895479239, -0.0, 11.720657881445124,
    -0.64685637479749514, -0.0, 12.101792698089412, -0.667554474973681, -0.0,
    12.489025671800009, -0.68857852948335019, -0.0, 12.882356802576915,
    -0.7099285383265026, -0.0, 13.281786090420127, -0.73160450150313827, -0.0,
    13.687313535329649, -0.7536064190132572, -0.0, 14.098939137305479, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, 0.00016297716674162126,
    -0.0041501346701266831, -0.0, 0.00065190866696648506, -0.016600538680506732,
    -0.0, 0.0014667945006745914, -0.037351212031140148, -0.0,
    0.0026076346678659407, -0.066402154722026943, -0.0, 0.0040744291685405314,
    -0.10375336675316707, -0.0, 0.0058671780026983656, -0.14940484812456059,
    -0.0, 0.0079858811703394424, -0.20335659883620746, -0.0,
    0.010430538671463763, -0.26560861888810772, -0.0, 0.013201150506071324,
    -0.33616090828026129, -0.0, 0.016297716674162129, -0.41501346701266828, -0.0,
    0.019720237175736177, -0.50216629508532862, -0.0, 0.023468712010793463,
    -0.59761939249824236, -0.0, 0.027543141179333996, -0.70137275925140941, -0.0,
    0.03194352468135777, -0.81342639534482986, -0.0, 0.036669862516864785,
    -0.93378030077850371, -0.0, 0.041722154685855044, -1.0624344755524311, -0.0,
    0.047100401188328547, -1.1993889196666117, -0.0, 0.052804602024285288,
    -1.3446436331210456, -0.0, 0.058834757193725266, -1.4981986159157328, -0.0,
    0.065190866696648489, -1.6600538680506736, -0.0, 0.071872930533054963,
    -1.8302093895258675, -0.0, 0.078880948702944681, -2.0086651803413149, -0.0,
    0.086214921206317643, -2.1954212404970157, -0.0, 0.09387484804317385,
    -2.39047756999297, -0.0, 0.10186072921351329, -2.5938341688291775, -0.0,
    0.11017256471733597, -2.8054910370056381, -0.0, 0.11881035455464188,
    -3.0254481745223525, -0.0, 0.12777409872543105, -3.2537055813793203, -0.0,
    0.13706379722970347, -3.4902632575765415, -0.0, 0.14667945006745911,
    -3.7351212031140157, -0.0, 0.156621057238698, -3.9882794179917438, -0.0,
    0.16688861874342018, -4.2497379022097244, -0.0, 0.17748213458162557,
    -4.5194966557679592, -0.0, 0.18840160475331419, -4.7975556786664475, -0.0,
    0.19964702925848607, -5.0839149709051883, -0.0, 0.21121840809714118,
    -5.3785745324841825, -0.0, 0.22311574126927955, -5.681534363403431, -0.0,
    0.23533902877490115, -5.992794463662932, -0.0, 0.247888270614006,
    -6.3123548332626864, -0.0, 0.26076346678659407, -6.6402154722026943, -0.0,
    0.27396461729266541, -6.9763763804829555, -0.0, 0.28749172213221996,
    -7.32083755810347, -0.0, 0.30134478130525777, -7.6735990050642382, -0.0,
    0.31552379481177883, -8.03466072136526, -0.0, 0.33002876265178316,
    -8.4040227070065345, -0.0, 0.34485968482527068, -8.7816849619880628, -0.0,
    0.36001656133224147, -9.1676474863098445, -0.0, 0.37549939217269551,
    -9.56191027997188, -0.0, 0.39130817734663281, -9.9644733429741663, -0.0,
    0.40744291685405332, -10.37533667531671, -0.0, 0.42390361069495708,
    -10.794500276999504, -0.0, 0.44069025886934404, -11.221964148022552, -0.0,
    0.45780286137721432, -11.657728288385854, -0.0, 0.4752414182185678,
    -12.10179269808941, -0.0, 0.49300592939340454, -12.554157377133221, -0.0,
    0.51109639490172443, -13.014822325517283, -0.0, 0.52951281474352774,
    -13.483787543241599, -0.0, 0.5482551889188142, -13.961053030306168, -0.0,
    0.56732351742758391, -14.446618786710991, -0.0, 0.58671780026983678,
    -14.940484812456067, -0.0, 0.606438037445573, -15.442651107541394, -0.0,
    0.62648422895479239, -15.953117671966975, -0.0, 0.64685637479749514,
    -16.471884505732813, -0.0, 0.667554474973681, -16.9989516088389, -0.0,
    0.68857852948335019, -17.534318981285246, -0.0, 0.7099285383265026,
    -18.07798662307184, -0.0, 0.73160450150313827, -18.629954534198689, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, 0.00016297716674162126,
    0.0041501346701266831, -0.0, 0.00065190866696648506, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.037351212031140148, -0.0,
    0.0026076346678659407, 0.066402154722026943, -0.0, 0.0040744291685405314,
    0.10375336675316707, -0.0, 0.0058671780026983656, 0.14940484812456059, -0.0,
    0.0079858811703394424, 0.20335659883620746, -0.0, 0.010430538671463763,
    0.26560861888810772, -0.0, 0.013201150506071324, 0.33616090828026129, -0.0,
    0.016297716674162129, 0.41501346701266828, -0.0, 0.019720237175736177,
    0.50216629508532862, -0.0, 0.023468712010793463, 0.59761939249824236, -0.0,
    0.027543141179333996, 0.70137275925140941, -0.0, 0.03194352468135777,
    0.81342639534482986, -0.0, 0.036669862516864785, 0.93378030077850371, -0.0,
    0.041722154685855044, 1.0624344755524311, -0.0, 0.047100401188328547,
    1.1993889196666117, -0.0, 0.052804602024285288, 1.3446436331210456, -0.0,
    0.058834757193725266, 1.4981986159157328, -0.0, 0.065190866696648489,
    1.6600538680506736, -0.0, 0.071872930533054963, 1.8302093895258675, -0.0,
    0.078880948702944681, 2.0086651803413149, -0.0, 0.086214921206317643,
    2.1954212404970157, -0.0, 0.09387484804317385, 2.39047756999297, -0.0,
    0.10186072921351329, 2.5938341688291775, -0.0, 0.11017256471733597,
    2.8054910370056381, -0.0, 0.11881035455464188, 3.0254481745223525, -0.0,
    0.12777409872543105, 3.2537055813793203, -0.0, 0.13706379722970347,
    3.4902632575765415, -0.0, 0.14667945006745911, 3.7351212031140157, -0.0,
    0.156621057238698, 3.9882794179917438, -0.0, 0.16688861874342018,
    4.2497379022097244, -0.0, 0.17748213458162557, 4.5194966557679592, -0.0,
    0.18840160475331419, 4.7975556786664475, -0.0, 0.19964702925848607,
    5.0839149709051883, -0.0, 0.21121840809714118, 5.3785745324841825, -0.0,
    0.22311574126927955, 5.681534363403431, -0.0, 0.23533902877490115,
    5.992794463662932, -0.0, 0.247888270614006, 6.3123548332626864, -0.0,
    0.26076346678659407, 6.6402154722026943, -0.0, 0.27396461729266541,
    6.9763763804829555, -0.0, 0.28749172213221996, 7.32083755810347, -0.0,
    0.30134478130525777, 7.6735990050642382, -0.0, 0.31552379481177883,
    8.03466072136526, -0.0, 0.33002876265178316, 8.4040227070065345, -0.0,
    0.34485968482527068, 8.7816849619880628, -0.0, 0.36001656133224147,
    9.1676474863098445, -0.0, 0.37549939217269551, 9.56191027997188, -0.0,
    0.39130817734663281, 9.9644733429741663, -0.0, 0.40744291685405332,
    10.37533667531671, -0.0, 0.42390361069495708, 10.794500276999504, -0.0,
    0.44069025886934404, 11.221964148022552, -0.0, 0.45780286137721432,
    11.657728288385854, -0.0, 0.4752414182185678, 12.10179269808941, -0.0,
    0.49300592939340454, 12.554157377133221, -0.0, 0.51109639490172443,
    13.014822325517283, -0.0, 0.52951281474352774, 13.483787543241599, -0.0,
    0.5482551889188142, 13.961053030306168, -0.0, 0.56732351742758391,
    14.446618786710991, -0.0, 0.58671780026983678, 14.940484812456067, -0.0,
    0.606438037445573, 15.442651107541394, -0.0, 0.62648422895479239,
    15.953117671966975, -0.0, 0.64685637479749514, 16.471884505732813, -0.0,
    0.667554474973681, 16.9989516088389, -0.0, 0.68857852948335019,
    17.534318981285246, -0.0, 0.7099285383265026, 18.07798662307184, -0.0,
    0.73160450150313827, 18.629954534198689, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.00016297716674162126, -0.0,
    -0.0030490785331542978, -0.00065190866696648506, -0.0, -0.012196314132617191,
    -0.0014667945006745914, -0.0, -0.027441706798388681, -0.0026076346678659407,
    -0.0, -0.048785256530468772, -0.0040744291685405314, -0.0,
    -0.07622696332885745, -0.0058671780026983656, -0.0, -0.10976682719355473,
    -0.0079858811703394424, -0.0, -0.14940484812456059, -0.010430538671463763,
    -0.0, -0.19514102612187506, -0.013201150506071324, -0.0,
    -0.24697536118549809, -0.016297716674162129, -0.0, -0.3049078533154298,
    -0.019720237175736177, -0.0, -0.36893850251167004, -0.023468712010793463,
    -0.0, -0.4390673087742189, -0.027543141179333996, -0.0, -0.51529427210307632,
    -0.03194352468135777, -0.0, -0.59761939249824236, -0.036669862516864785,
    -0.0, -0.68604266995971708, -0.041722154685855044, -0.0,
    -0.78056410448750035, -0.047100401188328547, -0.0, -0.88118369608159219,
    -0.052804602024285288, -0.0, -0.98790144474199271, -0.058834757193725266,
    -0.0, -1.1007173504687018, -0.065190866696648489, -0.0, -1.2196314132617194,
    -0.071872930533054963, -0.0, -1.3446436331210456, -0.078880948702944681,
    -0.0, -1.4757540100466804, -0.086214921206317643, -0.0, -1.6129625440386237,
    -0.09387484804317385, -0.0, -1.7562692350968758, -0.10186072921351329, -0.0,
    -1.9056740832214363, -0.11017256471733597, -0.0, -2.0611770884123057,
    -0.11881035455464188, -0.0, -2.2227782506694833, -0.12777409872543105, -0.0,
    -2.39047756999297, -0.13706379722970347, -0.0, -2.564275046382765,
    -0.14667945006745911, -0.0, -2.7441706798388688, -0.156621057238698, -0.0,
    -2.930164470361281, -0.16688861874342018, -0.0, -3.1222564179500019,
    -0.17748213458162557, -0.0, -3.3204465226050313, -0.18840160475331419, -0.0,
    -3.5247347843263692, -0.19964702925848607, -0.0, -3.7351212031140162,
    -0.21121840809714118, -0.0, -3.9516057789679713, -0.22311574126927955, -0.0,
    -4.1741885118882349, -0.23533902877490115, -0.0, -4.4028694018748071,
    -0.247888270614006, -0.0, -4.6376484489276883, -0.26076346678659407, -0.0,
    -4.8785256530468777, -0.27396461729266541, -0.0, -5.1255010142323751,
    -0.28749172213221996, -0.0, -5.3785745324841825, -0.30134478130525777, -0.0,
    -5.637746207802298, -0.31552379481177883, -0.0, -5.9030160401867215,
    -0.33002876265178316, -0.0, -6.1743840296374533, -0.34485968482527068, -0.0,
    -6.4518501761544949, -0.36001656133224147, -0.0, -6.7354144797378446,
    -0.37549939217269551, -0.0, -7.0250769403875033, -0.39130817734663281, -0.0,
    -7.32083755810347, -0.40744291685405332, -0.0, -7.6226963328857451,
    -0.42390361069495708, -0.0, -7.93065326473433, -0.44069025886934404, -0.0,
    -8.2447083536492229, -0.45780286137721432, -0.0, -8.564861599630424,
    -0.4752414182185678, -0.0, -8.891113002677935, -0.49300592939340454, -0.0,
    -9.2234625627917541, -0.51109639490172443, -0.0, -9.5619102799718814,
    -0.52951281474352774, -0.0, -9.9064561542183185, -0.5482551889188142, -0.0,
    -10.257100185531062, -0.56732351742758391, -0.0, -10.613842373910115,
    -0.58671780026983678, -0.0, -10.976682719355477, -0.606438037445573, -0.0,
    -11.345621221867146, -0.62648422895479239, -0.0, -11.720657881445124,
    -0.64685637479749514, -0.0, -12.101792698089412, -0.667554474973681, -0.0,
    -12.489025671800009, -0.68857852948335019, -0.0, -12.882356802576915,
    -0.7099285383265026, -0.0, -13.281786090420127, -0.73160450150313827, -0.0,
    -13.687313535329649, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.00016297716674162126, -0.0, 0.0030490785331542978,
    -0.00065190866696648506, -0.0, 0.012196314132617191, -0.0014667945006745914,
    -0.0, 0.027441706798388681, -0.0026076346678659407, -0.0,
    0.048785256530468772, -0.0040744291685405314, -0.0, 0.07622696332885745,
    -0.0058671780026983656, -0.0, 0.10976682719355473, -0.0079858811703394424,
    -0.0, 0.14940484812456059, -0.010430538671463763, -0.0, 0.19514102612187506,
    -0.013201150506071324, -0.0, 0.24697536118549809, -0.016297716674162129,
    -0.0, 0.3049078533154298, -0.019720237175736177, -0.0, 0.36893850251167004,
    -0.023468712010793463, -0.0, 0.4390673087742189, -0.027543141179333996, -0.0,
    0.51529427210307632, -0.03194352468135777, -0.0, 0.59761939249824236,
    -0.036669862516864785, -0.0, 0.68604266995971708, -0.041722154685855044,
    -0.0, 0.78056410448750035, -0.047100401188328547, -0.0, 0.88118369608159219,
    -0.052804602024285288, -0.0, 0.98790144474199271, -0.058834757193725266,
    -0.0, 1.1007173504687018, -0.065190866696648489, -0.0, 1.2196314132617194,
    -0.071872930533054963, -0.0, 1.3446436331210456, -0.078880948702944681, -0.0,
    1.4757540100466804, -0.086214921206317643, -0.0, 1.6129625440386237,
    -0.09387484804317385, -0.0, 1.7562692350968758, -0.10186072921351329, -0.0,
    1.9056740832214363, -0.11017256471733597, -0.0, 2.0611770884123057,
    -0.11881035455464188, -0.0, 2.2227782506694833, -0.12777409872543105, -0.0,
    2.39047756999297, -0.13706379722970347, -0.0, 2.564275046382765,
    -0.14667945006745911, -0.0, 2.7441706798388688, -0.156621057238698, -0.0,
    2.930164470361281, -0.16688861874342018, -0.0, 3.1222564179500019,
    -0.17748213458162557, -0.0, 3.3204465226050313, -0.18840160475331419, -0.0,
    3.5247347843263692, -0.19964702925848607, -0.0, 3.7351212031140162,
    -0.21121840809714118, -0.0, 3.9516057789679713, -0.22311574126927955, -0.0,
    4.1741885118882349, -0.23533902877490115, -0.0, 4.4028694018748071,
    -0.247888270614006, -0.0, 4.6376484489276883, -0.26076346678659407, -0.0,
    4.8785256530468777, -0.27396461729266541, -0.0, 5.1255010142323751,
    -0.28749172213221996, -0.0, 5.3785745324841825, -0.30134478130525777, -0.0,
    5.637746207802298, -0.31552379481177883, -0.0, 5.9030160401867215,
    -0.33002876265178316, -0.0, 6.1743840296374533, -0.34485968482527068, -0.0,
    6.4518501761544949, -0.36001656133224147, -0.0, 6.7354144797378446,
    -0.37549939217269551, -0.0, 7.0250769403875033, -0.39130817734663281, -0.0,
    7.32083755810347, -0.40744291685405332, -0.0, 7.6226963328857451,
    -0.42390361069495708, -0.0, 7.93065326473433, -0.44069025886934404, -0.0,
    8.2447083536492229, -0.45780286137721432, -0.0, 8.564861599630424,
    -0.4752414182185678, -0.0, 8.891113002677935, -0.49300592939340454, -0.0,
    9.2234625627917541, -0.51109639490172443, -0.0, 9.5619102799718814,
    -0.52951281474352774, -0.0, 9.9064561542183185, -0.5482551889188142, -0.0,
    10.257100185531062, -0.56732351742758391, -0.0, 10.613842373910115,
    -0.58671780026983678, -0.0, 10.976682719355477, -0.606438037445573, -0.0,
    11.345621221867146, -0.62648422895479239, -0.0, 11.720657881445124,
    -0.64685637479749514, -0.0, 12.101792698089412, -0.667554474973681, -0.0,
    12.489025671800009, -0.68857852948335019, -0.0, 12.882356802576915,
    -0.7099285383265026, -0.0, 13.281786090420127, -0.73160450150313827, -0.0,
    13.687313535329649, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, 0.00016297716674162126, -0.0041501346701266831, -0.0,
    0.00065190866696648506, -0.016600538680506732, -0.0, 0.0014667945006745914,
    -0.037351212031140148, -0.0, 0.0026076346678659407, -0.066402154722026943,
    -0.0, 0.0040744291685405314, -0.10375336675316707, -0.0,
    0.0058671780026983656, -0.14940484812456059, -0.0, 0.0079858811703394424,
    -0.20335659883620746, -0.0, 0.010430538671463763, -0.26560861888810772, -0.0,
    0.013201150506071324, -0.33616090828026129, -0.0, 0.016297716674162129,
    -0.41501346701266828, -0.0, 0.019720237175736177, -0.50216629508532862, -0.0,
    0.023468712010793463, -0.59761939249824236, -0.0, 0.027543141179333996,
    -0.70137275925140941, -0.0, 0.03194352468135777, -0.81342639534482986, -0.0,
    0.036669862516864785, -0.93378030077850371, -0.0, 0.041722154685855044,
    -1.0624344755524311, -0.0, 0.047100401188328547, -1.1993889196666117, -0.0,
    0.052804602024285288, -1.3446436331210456, -0.0, 0.058834757193725266,
    -1.4981986159157328, -0.0, 0.065190866696648489, -1.6600538680506736, -0.0,
    0.071872930533054963, -1.8302093895258675, -0.0, 0.078880948702944681,
    -2.0086651803413149, -0.0, 0.086214921206317643, -2.1954212404970157, -0.0,
    0.09387484804317385, -2.39047756999297, -0.0, 0.10186072921351329,
    -2.5938341688291775, -0.0, 0.11017256471733597, -2.8054910370056381, -0.0,
    0.11881035455464188, -3.0254481745223525, -0.0, 0.12777409872543105,
    -3.2537055813793203, -0.0, 0.13706379722970347, -3.4902632575765415, -0.0,
    0.14667945006745911, -3.7351212031140157, -0.0, 0.156621057238698,
    -3.9882794179917438, -0.0, 0.16688861874342018, -4.2497379022097244, -0.0,
    0.17748213458162557, -4.5194966557679592, -0.0, 0.18840160475331419,
    -4.7975556786664475, -0.0, 0.19964702925848607, -5.0839149709051883, -0.0,
    0.21121840809714118, -5.3785745324841825, -0.0, 0.22311574126927955,
    -5.681534363403431, -0.0, 0.23533902877490115, -5.992794463662932, -0.0,
    0.247888270614006, -6.3123548332626864, -0.0, 0.26076346678659407,
    -6.6402154722026943, -0.0, 0.27396461729266541, -6.9763763804829555, -0.0,
    0.28749172213221996, -7.32083755810347, -0.0, 0.30134478130525777,
    -7.6735990050642382, -0.0, 0.31552379481177883, -8.03466072136526, -0.0,
    0.33002876265178316, -8.4040227070065345, -0.0, 0.34485968482527068,
    -8.7816849619880628, -0.0, 0.36001656133224147, -9.1676474863098445, -0.0,
    0.37549939217269551, -9.56191027997188, -0.0, 0.39130817734663281,
    -9.9644733429741663, -0.0, 0.40744291685405332, -10.37533667531671, -0.0,
    0.42390361069495708, -10.794500276999504, -0.0, 0.44069025886934404,
    -11.221964148022552, -0.0, 0.45780286137721432, -11.657728288385854, -0.0,
    0.4752414182185678, -12.10179269808941, -0.0, 0.49300592939340454,
    -12.554157377133221, -0.0, 0.51109639490172443, -13.014822325517283, -0.0,
    0.52951281474352774, -13.483787543241599, -0.0, 0.5482551889188142,
    -13.961053030306168, -0.0, 0.56732351742758391, -14.446618786710991, -0.0,
    0.58671780026983678, -14.940484812456067, -0.0, 0.606438037445573,
    -15.442651107541394, -0.0, 0.62648422895479239, -15.953117671966975, -0.0,
    0.64685637479749514, -16.471884505732813, -0.0, 0.667554474973681,
    -16.9989516088389, -0.0, 0.68857852948335019, -17.534318981285246, -0.0,
    0.7099285383265026, -18.07798662307184, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, 0.00016297716674162126,
    0.0041501346701266831, -0.0, 0.00065190866696648506, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.037351212031140148, -0.0,
    0.0026076346678659407, 0.066402154722026943, -0.0, 0.0040744291685405314,
    0.10375336675316707, -0.0, 0.0058671780026983656, 0.14940484812456059, -0.0,
    0.0079858811703394424, 0.20335659883620746, -0.0, 0.010430538671463763,
    0.26560861888810772, -0.0, 0.013201150506071324, 0.33616090828026129, -0.0,
    0.016297716674162129, 0.41501346701266828, -0.0, 0.019720237175736177,
    0.50216629508532862, -0.0, 0.023468712010793463, 0.59761939249824236, -0.0,
    0.027543141179333996, 0.70137275925140941, -0.0, 0.03194352468135777,
    0.81342639534482986, -0.0, 0.036669862516864785, 0.93378030077850371, -0.0,
    0.041722154685855044, 1.0624344755524311, -0.0, 0.047100401188328547,
    1.1993889196666117, -0.0, 0.052804602024285288, 1.3446436331210456, -0.0,
    0.058834757193725266, 1.4981986159157328, -0.0, 0.065190866696648489,
    1.6600538680506736, -0.0, 0.071872930533054963, 1.8302093895258675, -0.0,
    0.078880948702944681, 2.0086651803413149, -0.0, 0.086214921206317643,
    2.1954212404970157, -0.0, 0.09387484804317385, 2.39047756999297, -0.0,
    0.10186072921351329, 2.5938341688291775, -0.0, 0.11017256471733597,
    2.8054910370056381, -0.0, 0.11881035455464188, 3.0254481745223525, -0.0,
    0.12777409872543105, 3.2537055813793203, -0.0, 0.13706379722970347,
    3.4902632575765415, -0.0, 0.14667945006745911, 3.7351212031140157, -0.0,
    0.156621057238698, 3.9882794179917438, -0.0, 0.16688861874342018,
    4.2497379022097244, -0.0, 0.17748213458162557, 4.5194966557679592, -0.0,
    0.18840160475331419, 4.7975556786664475, -0.0, 0.19964702925848607,
    5.0839149709051883, -0.0, 0.21121840809714118, 5.3785745324841825, -0.0,
    0.22311574126927955, 5.681534363403431, -0.0, 0.23533902877490115,
    5.992794463662932, -0.0, 0.247888270614006, 6.3123548332626864, -0.0,
    0.26076346678659407, 6.6402154722026943, -0.0, 0.27396461729266541,
    6.9763763804829555, -0.0, 0.28749172213221996, 7.32083755810347, -0.0,
    0.30134478130525777, 7.6735990050642382, -0.0, 0.31552379481177883,
    8.03466072136526, -0.0, 0.33002876265178316, 8.4040227070065345, -0.0,
    0.34485968482527068, 8.7816849619880628, -0.0, 0.36001656133224147,
    9.1676474863098445, -0.0, 0.37549939217269551, 9.56191027997188, -0.0,
    0.39130817734663281, 9.9644733429741663, -0.0, 0.40744291685405332,
    10.37533667531671, -0.0, 0.42390361069495708, 10.794500276999504, -0.0,
    0.44069025886934404, 11.221964148022552, -0.0, 0.45780286137721432,
    11.657728288385854, -0.0, 0.4752414182185678, 12.10179269808941, -0.0,
    0.49300592939340454, 12.554157377133221, -0.0, 0.51109639490172443,
    13.014822325517283, -0.0, 0.52951281474352774, 13.483787543241599, -0.0,
    0.5482551889188142, 13.961053030306168, -0.0, 0.56732351742758391,
    14.446618786710991, -0.0, 0.58671780026983678, 14.940484812456067, -0.0,
    0.606438037445573, 15.442651107541394, -0.0, 0.62648422895479239,
    15.953117671966975, -0.0, 0.64685637479749514, 16.471884505732813, -0.0,
    0.667554474973681, 16.9989516088389, -0.0, 0.68857852948335019,
    17.534318981285246, -0.0, 0.7099285383265026, 18.07798662307184, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.00016297716674162126, -0.0, -0.0030490785331542978,
    -0.00065190866696648506, -0.0, -0.012196314132617191, -0.0014667945006745914,
    -0.0, -0.027441706798388681, -0.0026076346678659407, -0.0,
    -0.048785256530468772, -0.0040744291685405314, -0.0, -0.07622696332885745,
    -0.0058671780026983656, -0.0, -0.10976682719355473, -0.0079858811703394424,
    -0.0, -0.14940484812456059, -0.010430538671463763, -0.0,
    -0.19514102612187506, -0.013201150506071324, -0.0, -0.24697536118549809,
    -0.016297716674162129, -0.0, -0.3049078533154298, -0.019720237175736177,
    -0.0, -0.36893850251167004, -0.023468712010793463, -0.0, -0.4390673087742189,
    -0.027543141179333996, -0.0, -0.51529427210307632, -0.03194352468135777,
    -0.0, -0.59761939249824236, -0.036669862516864785, -0.0,
    -0.68604266995971708, -0.041722154685855044, -0.0, -0.78056410448750035,
    -0.047100401188328547, -0.0, -0.88118369608159219, -0.052804602024285288,
    -0.0, -0.98790144474199271, -0.058834757193725266, -0.0, -1.1007173504687018,
    -0.065190866696648489, -0.0, -1.2196314132617194, -0.071872930533054963,
    -0.0, -1.3446436331210456, -0.078880948702944681, -0.0, -1.4757540100466804,
    -0.086214921206317643, -0.0, -1.6129625440386237, -0.09387484804317385, -0.0,
    -1.7562692350968758, -0.10186072921351329, -0.0, -1.9056740832214363,
    -0.11017256471733597, -0.0, -2.0611770884123057, -0.11881035455464188, -0.0,
    -2.2227782506694833, -0.12777409872543105, -0.0, -2.39047756999297,
    -0.13706379722970347, -0.0, -2.564275046382765, -0.14667945006745911, -0.0,
    -2.7441706798388688, -0.156621057238698, -0.0, -2.930164470361281,
    -0.16688861874342018, -0.0, -3.1222564179500019, -0.17748213458162557, -0.0,
    -3.3204465226050313, -0.18840160475331419, -0.0, -3.5247347843263692,
    -0.19964702925848607, -0.0, -3.7351212031140162, -0.21121840809714118, -0.0,
    -3.9516057789679713, -0.22311574126927955, -0.0, -4.1741885118882349,
    -0.23533902877490115, -0.0, -4.4028694018748071, -0.247888270614006, -0.0,
    -4.6376484489276883, -0.26076346678659407, -0.0, -4.8785256530468777,
    -0.27396461729266541, -0.0, -5.1255010142323751, -0.28749172213221996, -0.0,
    -5.3785745324841825, -0.30134478130525777, -0.0, -5.637746207802298,
    -0.31552379481177883, -0.0, -5.9030160401867215, -0.33002876265178316, -0.0,
    -6.1743840296374533, -0.34485968482527068, -0.0, -6.4518501761544949,
    -0.36001656133224147, -0.0, -6.7354144797378446, -0.37549939217269551, -0.0,
    -7.0250769403875033, -0.39130817734663281, -0.0, -7.32083755810347,
    -0.40744291685405332, -0.0, -7.6226963328857451, -0.42390361069495708, -0.0,
    -7.93065326473433, -0.44069025886934404, -0.0, -8.2447083536492229,
    -0.45780286137721432, -0.0, -8.564861599630424, -0.4752414182185678, -0.0,
    -8.891113002677935, -0.49300592939340454, -0.0, -9.2234625627917541,
    -0.51109639490172443, -0.0, -9.5619102799718814, -0.52951281474352774, -0.0,
    -9.9064561542183185, -0.5482551889188142, -0.0, -10.257100185531062,
    -0.56732351742758391, -0.0, -10.613842373910115, -0.58671780026983678, -0.0,
    -10.976682719355477, -0.606438037445573, -0.0, -11.345621221867146,
    -0.62648422895479239, -0.0, -11.720657881445124, -0.64685637479749514, -0.0,
    -12.101792698089412, -0.667554474973681, -0.0, -12.489025671800009,
    -0.68857852948335019, -0.0, -12.882356802576915, -0.7099285383265026, -0.0,
    -13.281786090420127, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0, -0.0,
    -0.0, -0.0, -0.0, -0.00016297716674162126, -0.0, 0.0030490785331542978,
    -0.00065190866696648506, -0.0, 0.012196314132617191, -0.0014667945006745914,
    -0.0, 0.027441706798388681, -0.0026076346678659407, -0.0,
    0.048785256530468772, -0.0040744291685405314, -0.0, 0.07622696332885745,
    -0.0058671780026983656, -0.0, 0.10976682719355473, -0.0079858811703394424,
    -0.0, 0.14940484812456059, -0.010430538671463763, -0.0, 0.19514102612187506,
    -0.013201150506071324, -0.0, 0.24697536118549809, -0.016297716674162129,
    -0.0, 0.3049078533154298, -0.019720237175736177, -0.0, 0.36893850251167004,
    -0.023468712010793463, -0.0, 0.4390673087742189, -0.027543141179333996, -0.0,
    0.51529427210307632, -0.03194352468135777, -0.0, 0.59761939249824236,
    -0.036669862516864785, -0.0, 0.68604266995971708, -0.041722154685855044,
    -0.0, 0.78056410448750035, -0.047100401188328547, -0.0, 0.88118369608159219,
    -0.052804602024285288, -0.0, 0.98790144474199271, -0.058834757193725266,
    -0.0, 1.1007173504687018, -0.065190866696648489, -0.0, 1.2196314132617194,
    -0.071872930533054963, -0.0, 1.3446436331210456, -0.078880948702944681, -0.0,
    1.4757540100466804, -0.086214921206317643, -0.0, 1.6129625440386237,
    -0.09387484804317385, -0.0, 1.7562692350968758, -0.10186072921351329, -0.0,
    1.9056740832214363, -0.11017256471733597, -0.0, 2.0611770884123057,
    -0.11881035455464188, -0.0, 2.2227782506694833, -0.12777409872543105, -0.0,
    2.39047756999297, -0.13706379722970347, -0.0, 2.564275046382765,
    -0.14667945006745911, -0.0, 2.7441706798388688, -0.156621057238698, -0.0,
    2.930164470361281, -0.16688861874342018, -0.0, 3.1222564179500019,
    -0.17748213458162557, -0.0, 3.3204465226050313, -0.18840160475331419, -0.0,
    3.5247347843263692, -0.19964702925848607, -0.0, 3.7351212031140162,
    -0.21121840809714118, -0.0, 3.9516057789679713, -0.22311574126927955, -0.0,
    4.1741885118882349, -0.23533902877490115, -0.0, 4.4028694018748071,
    -0.247888270614006, -0.0, 4.6376484489276883, -0.26076346678659407, -0.0,
    4.8785256530468777, -0.27396461729266541, -0.0, 5.1255010142323751,
    -0.28749172213221996, -0.0, 5.3785745324841825, -0.30134478130525777, -0.0,
    5.637746207802298, -0.31552379481177883, -0.0, 5.9030160401867215,
    -0.33002876265178316, -0.0, 6.1743840296374533, -0.34485968482527068, -0.0,
    6.4518501761544949, -0.36001656133224147, -0.0, 6.7354144797378446,
    -0.37549939217269551, -0.0, 7.0250769403875033, -0.39130817734663281, -0.0,
    7.32083755810347, -0.40744291685405332, -0.0, 7.6226963328857451,
    -0.42390361069495708, -0.0, 7.93065326473433, -0.44069025886934404, -0.0,
    8.2447083536492229, -0.45780286137721432, -0.0, 8.564861599630424,
    -0.4752414182185678, -0.0, 8.891113002677935, -0.49300592939340454, -0.0,
    9.2234625627917541, -0.51109639490172443, -0.0, 9.5619102799718814,
    -0.52951281474352774, -0.0, 9.9064561542183185, -0.5482551889188142, -0.0,
    10.257100185531062, -0.56732351742758391, -0.0, 10.613842373910115,
    -0.58671780026983678, -0.0, 10.976682719355477, -0.606438037445573, -0.0,
    11.345621221867146, -0.62648422895479239, -0.0, 11.720657881445124,
    -0.64685637479749514, -0.0, 12.101792698089412, -0.667554474973681, -0.0,
    12.489025671800009, -0.68857852948335019, -0.0, 12.882356802576915,
    -0.7099285383265026, -0.0, 13.281786090420127 };

  static const real_T h[2760] = { -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0,
    0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, -0.02, -0.0,
    -0.0, -0.04, -0.0, -0.0, -0.06, -0.0, -0.0, -0.08, -0.0, -0.0, -0.1, -0.0,
    -0.0, -0.12000000000000001, -0.0, -0.0, -0.14, -0.0, -0.0, -0.16, -0.0, -0.0,
    -0.18, -0.0, -0.0, -0.19999999999999998, -0.0, -0.0, -0.21999999999999997,
    -0.0, -0.0, -0.23999999999999996, -0.0, -0.0, -0.25999999999999995, -0.0,
    -0.0, -0.27999999999999997, -0.0, -0.0, -0.3, -0.0, -0.0, -0.32, -0.0, -0.0,
    -0.34, -0.0, -0.0, -0.36000000000000004, -0.0, -0.0, -0.38000000000000006,
    -0.0, -0.0, -0.40000000000000008, -0.0, -0.0, -0.4200000000000001, -0.0,
    -0.0, -0.44000000000000011, -0.0, -0.0, -0.46000000000000013, -0.0, -0.0,
    -0.48000000000000015, -0.0, -0.0, -0.50000000000000011, -0.0, -0.0,
    -0.52000000000000013, -0.0, -0.0, -0.54000000000000015, -0.0, -0.0,
    -0.56000000000000016, -0.0, -0.0, -0.58000000000000018, -0.0, -0.0,
    -0.6000000000000002, -0.0, -0.0, -0.62000000000000022, -0.0, -0.0,
    -0.64000000000000024, -0.0, -0.0, -0.66000000000000025, -0.0, -0.0,
    -0.68000000000000027, -0.0, -0.0, -0.70000000000000029, -0.0, -0.0,
    -0.72000000000000031, -0.0, -0.0, -0.74000000000000032, -0.0, -0.0,
    -0.76000000000000034, -0.0, -0.0, -0.78000000000000036, -0.0, -0.0,
    -0.80000000000000038, -0.0, -0.0, -0.8200000000000004, -0.0, -0.0,
    -0.84000000000000041, -0.0, -0.0, -0.86000000000000043, -0.0, -0.0,
    -0.88000000000000045, -0.0, -0.0, -0.90000000000000047, -0.0, -0.0,
    -0.92000000000000048, -0.0, -0.0, -0.9400000000000005, -0.0, -0.0,
    -0.96000000000000052, -0.0, -0.0, -0.98000000000000054, -0.0, -0.0,
    -1.0000000000000004, -0.0, -0.0, -1.0200000000000005, -0.0, -0.0,
    -1.0400000000000005, -0.0, -0.0, -1.0600000000000005, -0.0, -0.0,
    -1.0800000000000005, -0.0, -0.0, -1.1000000000000005, -0.0, -0.0,
    -1.1200000000000006, -0.0, -0.0, -1.1400000000000006, -0.0, -0.0,
    -1.1600000000000006, -0.0, -0.0, -1.1800000000000006, -0.0, -0.0,
    -1.2000000000000006, -0.0, -0.0, -1.2200000000000006, -0.0, -0.0,
    -1.2400000000000007, -0.0, -0.0, -1.2600000000000007, -0.0, -0.0,
    -1.2800000000000007, -0.0, -0.0, -1.3000000000000007, -0.0, -0.0,
    -1.3200000000000007, -0.0, -0.0, -1.3400000000000007, -0.0, -0.0,
    -1.3600000000000008, -0.0, -0.0, -1.3800000000000008, -0.0, -0.0,
    -1.4000000000000008, -0.0, -0.0, 0.02, 0.0, 0.0, 0.04, 0.0, 0.0, 0.06, 0.0,
    0.0, 0.08, 0.0, 0.0, 0.1, 0.0, 0.0, 0.12000000000000001, 0.0, 0.0, 0.14, 0.0,
    0.0, 0.16, 0.0, 0.0, 0.18, 0.0, 0.0, 0.19999999999999998, 0.0, 0.0,
    0.21999999999999997, 0.0, 0.0, 0.23999999999999996, 0.0, 0.0,
    0.25999999999999995, 0.0, 0.0, 0.27999999999999997, 0.0, 0.0, 0.3, 0.0, 0.0,
    0.32, 0.0, 0.0, 0.34, 0.0, 0.0, 0.36000000000000004, 0.0, 0.0,
    0.38000000000000006, 0.0, 0.0, 0.40000000000000008, 0.0, 0.0,
    0.4200000000000001, 0.0, 0.0, 0.44000000000000011, 0.0, 0.0,
    0.46000000000000013, 0.0, 0.0, 0.48000000000000015, 0.0, 0.0,
    0.50000000000000011, 0.0, 0.0, 0.52000000000000013, 0.0, 0.0,
    0.54000000000000015, 0.0, 0.0, 0.56000000000000016, 0.0, 0.0,
    0.58000000000000018, 0.0, 0.0, 0.6000000000000002, 0.0, 0.0,
    0.62000000000000022, 0.0, 0.0, 0.64000000000000024, 0.0, 0.0,
    0.66000000000000025, 0.0, 0.0, 0.68000000000000027, 0.0, 0.0,
    0.70000000000000029, 0.0, 0.0, 0.72000000000000031, 0.0, 0.0,
    0.74000000000000032, 0.0, 0.0, 0.76000000000000034, 0.0, 0.0,
    0.78000000000000036, 0.0, 0.0, 0.80000000000000038, 0.0, 0.0,
    0.8200000000000004, 0.0, 0.0, 0.84000000000000041, 0.0, 0.0,
    0.86000000000000043, 0.0, 0.0, 0.88000000000000045, 0.0, 0.0,
    0.90000000000000047, 0.0, 0.0, 0.92000000000000048, 0.0, 0.0,
    0.9400000000000005, 0.0, 0.0, 0.96000000000000052, 0.0, 0.0,
    0.98000000000000054, 0.0, 0.0, 1.0000000000000004, 0.0, 0.0,
    1.0200000000000005, 0.0, 0.0, 1.0400000000000005, 0.0, 0.0,
    1.0600000000000005, 0.0, 0.0, 1.0800000000000005, 0.0, 0.0,
    1.1000000000000005, 0.0, 0.0, 1.1200000000000006, 0.0, 0.0,
    1.1400000000000006, 0.0, 0.0, 1.1600000000000006, 0.0, 0.0,
    1.1800000000000006, 0.0, 0.0, 1.2000000000000006, 0.0, 0.0,
    1.2200000000000006, 0.0, 0.0, 1.2400000000000007, 0.0, 0.0,
    1.2600000000000007, 0.0, 0.0, 1.2800000000000007, 0.0, 0.0,
    1.3000000000000007, 0.0, 0.0, 1.3200000000000007, 0.0, 0.0,
    1.3400000000000007, 0.0, 0.0, 1.3600000000000008, 0.0, 0.0,
    1.3800000000000008, 0.0, 0.0, 1.4000000000000008, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, -0.0, -0.02, -0.0, -0.0, -0.04, -0.0,
    -0.0, -0.06, -0.0, -0.0, -0.08, -0.0, -0.0, -0.1, -0.0, -0.0,
    -0.12000000000000001, -0.0, -0.0, -0.14, -0.0, -0.0, -0.16, -0.0, -0.0,
    -0.18, -0.0, -0.0, -0.19999999999999998, -0.0, -0.0, -0.21999999999999997,
    -0.0, -0.0, -0.23999999999999996, -0.0, -0.0, -0.25999999999999995, -0.0,
    -0.0, -0.27999999999999997, -0.0, -0.0, -0.3, -0.0, -0.0, -0.32, -0.0, -0.0,
    -0.34, -0.0, -0.0, -0.36000000000000004, -0.0, -0.0, -0.38000000000000006,
    -0.0, -0.0, -0.40000000000000008, -0.0, -0.0, -0.4200000000000001, -0.0,
    -0.0, -0.44000000000000011, -0.0, -0.0, -0.46000000000000013, -0.0, -0.0,
    -0.48000000000000015, -0.0, -0.0, -0.50000000000000011, -0.0, -0.0,
    -0.52000000000000013, -0.0, -0.0, -0.54000000000000015, -0.0, -0.0,
    -0.56000000000000016, -0.0, -0.0, -0.58000000000000018, -0.0, -0.0,
    -0.6000000000000002, -0.0, -0.0, -0.62000000000000022, -0.0, -0.0,
    -0.64000000000000024, -0.0, -0.0, -0.66000000000000025, -0.0, -0.0,
    -0.68000000000000027, -0.0, -0.0, -0.70000000000000029, -0.0, -0.0,
    -0.72000000000000031, -0.0, -0.0, -0.74000000000000032, -0.0, -0.0,
    -0.76000000000000034, -0.0, -0.0, -0.78000000000000036, -0.0, -0.0,
    -0.80000000000000038, -0.0, -0.0, -0.8200000000000004, -0.0, -0.0,
    -0.84000000000000041, -0.0, -0.0, -0.86000000000000043, -0.0, -0.0,
    -0.88000000000000045, -0.0, -0.0, -0.90000000000000047, -0.0, -0.0,
    -0.92000000000000048, -0.0, -0.0, -0.9400000000000005, -0.0, -0.0,
    -0.96000000000000052, -0.0, -0.0, -0.98000000000000054, -0.0, -0.0,
    -1.0000000000000004, -0.0, -0.0, -1.0200000000000005, -0.0, -0.0,
    -1.0400000000000005, -0.0, -0.0, -1.0600000000000005, -0.0, -0.0,
    -1.0800000000000005, -0.0, -0.0, -1.1000000000000005, -0.0, -0.0,
    -1.1200000000000006, -0.0, -0.0, -1.1400000000000006, -0.0, -0.0,
    -1.1600000000000006, -0.0, -0.0, -1.1800000000000006, -0.0, -0.0,
    -1.2000000000000006, -0.0, -0.0, -1.2200000000000006, -0.0, -0.0,
    -1.2400000000000007, -0.0, -0.0, -1.2600000000000007, -0.0, -0.0,
    -1.2800000000000007, -0.0, -0.0, -1.3000000000000007, -0.0, -0.0,
    -1.3200000000000007, -0.0, -0.0, -1.3400000000000007, -0.0, -0.0,
    -1.3600000000000008, -0.0, -0.0, -1.3800000000000008, -0.0, -0.0,
    -1.4000000000000008, -0.0, 0.0, 0.02, 0.0, 0.0, 0.04, 0.0, 0.0, 0.06, 0.0,
    0.0, 0.08, 0.0, 0.0, 0.1, 0.0, 0.0, 0.12000000000000001, 0.0, 0.0, 0.14, 0.0,
    0.0, 0.16, 0.0, 0.0, 0.18, 0.0, 0.0, 0.19999999999999998, 0.0, 0.0,
    0.21999999999999997, 0.0, 0.0, 0.23999999999999996, 0.0, 0.0,
    0.25999999999999995, 0.0, 0.0, 0.27999999999999997, 0.0, 0.0, 0.3, 0.0, 0.0,
    0.32, 0.0, 0.0, 0.34, 0.0, 0.0, 0.36000000000000004, 0.0, 0.0,
    0.38000000000000006, 0.0, 0.0, 0.40000000000000008, 0.0, 0.0,
    0.4200000000000001, 0.0, 0.0, 0.44000000000000011, 0.0, 0.0,
    0.46000000000000013, 0.0, 0.0, 0.48000000000000015, 0.0, 0.0,
    0.50000000000000011, 0.0, 0.0, 0.52000000000000013, 0.0, 0.0,
    0.54000000000000015, 0.0, 0.0, 0.56000000000000016, 0.0, 0.0,
    0.58000000000000018, 0.0, 0.0, 0.6000000000000002, 0.0, 0.0,
    0.62000000000000022, 0.0, 0.0, 0.64000000000000024, 0.0, 0.0,
    0.66000000000000025, 0.0, 0.0, 0.68000000000000027, 0.0, 0.0,
    0.70000000000000029, 0.0, 0.0, 0.72000000000000031, 0.0, 0.0,
    0.74000000000000032, 0.0, 0.0, 0.76000000000000034, 0.0, 0.0,
    0.78000000000000036, 0.0, 0.0, 0.80000000000000038, 0.0, 0.0,
    0.8200000000000004, 0.0, 0.0, 0.84000000000000041, 0.0, 0.0,
    0.86000000000000043, 0.0, 0.0, 0.88000000000000045, 0.0, 0.0,
    0.90000000000000047, 0.0, 0.0, 0.92000000000000048, 0.0, 0.0,
    0.9400000000000005, 0.0, 0.0, 0.96000000000000052, 0.0, 0.0,
    0.98000000000000054, 0.0, 0.0, 1.0000000000000004, 0.0, 0.0,
    1.0200000000000005, 0.0, 0.0, 1.0400000000000005, 0.0, 0.0,
    1.0600000000000005, 0.0, 0.0, 1.0800000000000005, 0.0, 0.0,
    1.1000000000000005, 0.0, 0.0, 1.1200000000000006, 0.0, 0.0,
    1.1400000000000006, 0.0, 0.0, 1.1600000000000006, 0.0, 0.0,
    1.1800000000000006, 0.0, 0.0, 1.2000000000000006, 0.0, 0.0,
    1.2200000000000006, 0.0, 0.0, 1.2400000000000007, 0.0, 0.0,
    1.2600000000000007, 0.0, 0.0, 1.2800000000000007, 0.0, 0.0,
    1.3000000000000007, 0.0, 0.0, 1.3200000000000007, 0.0, 0.0,
    1.3400000000000007, 0.0, 0.0, 1.3600000000000008, 0.0, 0.0,
    1.3800000000000008, 0.0, 0.0, 1.4000000000000008, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, -0.0, -0.0, -0.02, -0.0, -0.0, -0.04, -0.0,
    -0.0, -0.06, -0.0, -0.0, -0.08, -0.0, -0.0, -0.1, -0.0, -0.0,
    -0.12000000000000001, -0.0, -0.0, -0.14, -0.0, -0.0, -0.16, -0.0, -0.0,
    -0.18, -0.0, -0.0, -0.19999999999999998, -0.0, -0.0, -0.21999999999999997,
    -0.0, -0.0, -0.23999999999999996, -0.0, -0.0, -0.25999999999999995, -0.0,
    -0.0, -0.27999999999999997, -0.0, -0.0, -0.3, -0.0, -0.0, -0.32, -0.0, -0.0,
    -0.34, -0.0, -0.0, -0.36000000000000004, -0.0, -0.0, -0.38000000000000006,
    -0.0, -0.0, -0.40000000000000008, -0.0, -0.0, -0.4200000000000001, -0.0,
    -0.0, -0.44000000000000011, -0.0, -0.0, -0.46000000000000013, -0.0, -0.0,
    -0.48000000000000015, -0.0, -0.0, -0.50000000000000011, -0.0, -0.0,
    -0.52000000000000013, -0.0, -0.0, -0.54000000000000015, -0.0, -0.0,
    -0.56000000000000016, -0.0, -0.0, -0.58000000000000018, -0.0, -0.0,
    -0.6000000000000002, -0.0, -0.0, -0.62000000000000022, -0.0, -0.0,
    -0.64000000000000024, -0.0, -0.0, -0.66000000000000025, -0.0, -0.0,
    -0.68000000000000027, -0.0, -0.0, -0.70000000000000029, -0.0, -0.0,
    -0.72000000000000031, -0.0, -0.0, -0.74000000000000032, -0.0, -0.0,
    -0.76000000000000034, -0.0, -0.0, -0.78000000000000036, -0.0, -0.0,
    -0.80000000000000038, -0.0, -0.0, -0.8200000000000004, -0.0, -0.0,
    -0.84000000000000041, -0.0, -0.0, -0.86000000000000043, -0.0, -0.0,
    -0.88000000000000045, -0.0, -0.0, -0.90000000000000047, -0.0, -0.0,
    -0.92000000000000048, -0.0, -0.0, -0.9400000000000005, -0.0, -0.0,
    -0.96000000000000052, -0.0, -0.0, -0.98000000000000054, -0.0, -0.0,
    -1.0000000000000004, -0.0, -0.0, -1.0200000000000005, -0.0, -0.0,
    -1.0400000000000005, -0.0, -0.0, -1.0600000000000005, -0.0, -0.0,
    -1.0800000000000005, -0.0, -0.0, -1.1000000000000005, -0.0, -0.0,
    -1.1200000000000006, -0.0, -0.0, -1.1400000000000006, -0.0, -0.0,
    -1.1600000000000006, -0.0, -0.0, -1.1800000000000006, -0.0, -0.0,
    -1.2000000000000006, -0.0, -0.0, -1.2200000000000006, -0.0, -0.0,
    -1.2400000000000007, -0.0, -0.0, -1.2600000000000007, -0.0, -0.0,
    -1.2800000000000007, -0.0, -0.0, -1.3000000000000007, -0.0, -0.0,
    -1.3200000000000007, -0.0, -0.0, -1.3400000000000007, -0.0, -0.0,
    -1.3600000000000008, -0.0, -0.0, -1.3800000000000008, -0.0, -0.0,
    -1.4000000000000008, 0.0, 0.0, 0.02, 0.0, 0.0, 0.04, 0.0, 0.0, 0.06, 0.0,
    0.0, 0.08, 0.0, 0.0, 0.1, 0.0, 0.0, 0.12000000000000001, 0.0, 0.0, 0.14, 0.0,
    0.0, 0.16, 0.0, 0.0, 0.18, 0.0, 0.0, 0.19999999999999998, 0.0, 0.0,
    0.21999999999999997, 0.0, 0.0, 0.23999999999999996, 0.0, 0.0,
    0.25999999999999995, 0.0, 0.0, 0.27999999999999997, 0.0, 0.0, 0.3, 0.0, 0.0,
    0.32, 0.0, 0.0, 0.34, 0.0, 0.0, 0.36000000000000004, 0.0, 0.0,
    0.38000000000000006, 0.0, 0.0, 0.40000000000000008, 0.0, 0.0,
    0.4200000000000001, 0.0, 0.0, 0.44000000000000011, 0.0, 0.0,
    0.46000000000000013, 0.0, 0.0, 0.48000000000000015, 0.0, 0.0,
    0.50000000000000011, 0.0, 0.0, 0.52000000000000013, 0.0, 0.0,
    0.54000000000000015, 0.0, 0.0, 0.56000000000000016, 0.0, 0.0,
    0.58000000000000018, 0.0, 0.0, 0.6000000000000002, 0.0, 0.0,
    0.62000000000000022, 0.0, 0.0, 0.64000000000000024, 0.0, 0.0,
    0.66000000000000025, 0.0, 0.0, 0.68000000000000027, 0.0, 0.0,
    0.70000000000000029, 0.0, 0.0, 0.72000000000000031, 0.0, 0.0,
    0.74000000000000032, 0.0, 0.0, 0.76000000000000034, 0.0, 0.0,
    0.78000000000000036, 0.0, 0.0, 0.80000000000000038, 0.0, 0.0,
    0.8200000000000004, 0.0, 0.0, 0.84000000000000041, 0.0, 0.0,
    0.86000000000000043, 0.0, 0.0, 0.88000000000000045, 0.0, 0.0,
    0.90000000000000047, 0.0, 0.0, 0.92000000000000048, 0.0, 0.0,
    0.9400000000000005, 0.0, 0.0, 0.96000000000000052, 0.0, 0.0,
    0.98000000000000054, 0.0, 0.0, 1.0000000000000004, 0.0, 0.0,
    1.0200000000000005, 0.0, 0.0, 1.0400000000000005, 0.0, 0.0,
    1.0600000000000005, 0.0, 0.0, 1.0800000000000005, 0.0, 0.0,
    1.1000000000000005, 0.0, 0.0, 1.1200000000000006, 0.0, 0.0,
    1.1400000000000006, 0.0, 0.0, 1.1600000000000006, 0.0, 0.0,
    1.1800000000000006, 0.0, 0.0, 1.2000000000000006, 0.0, 0.0,
    1.2200000000000006, 0.0, 0.0, 1.2400000000000007, 0.0, 0.0,
    1.2600000000000007, 0.0, 0.0, 1.2800000000000007, 0.0, 0.0,
    1.3000000000000007, 0.0, 0.0, 1.3200000000000007, 0.0, 0.0,
    1.3400000000000007, 0.0, 0.0, 1.3600000000000008, 0.0, 0.0,
    1.3800000000000008, 0.0, 0.0, 1.4000000000000008, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0 };

  static const real_T k[1840] = { 6.51908666966485E-6, -8.4696625920952713E-5,
    -0.0, 2.60763466786594E-5, -0.00033878650368381085, -0.0,
    5.8671780026983659E-5, -0.00076226963328857446, -0.0, 0.00010430538671463762,
    -0.0013551460147352436, -0.0, 0.00016297716674162126, -0.0021174156480238179,
    -0.0, 0.00023468712010793464, -0.0030490785331542978, -0.0,
    0.00031943524681357768, -0.0041501346701266831, -0.0, 0.00041722154685855048,
    -0.0054205840589409736, -0.0, 0.000528046020242853, -0.0068604266995971695,
    -0.0, 0.00065190866696648517, -0.0084696625920952714, -0.0,
    0.00078880948702944706, -0.010248291736435279, -0.0, 0.00093874848043173855,
    -0.012196314132617191, -0.0, 0.0011017256471733598, -0.014313729780641009,
    -0.0, 0.0012777409872543107, -0.016600538680506732, -0.0,
    0.0014667945006745914, -0.019056740832214362, -0.0, 0.0016688861874342017,
    -0.021682336235763898, -0.0, 0.0018840160475331418, -0.024477324891155339,
    -0.0, 0.0021121840809714115, -0.027441706798388685, -0.0,
    0.0023533902877490107, -0.030575481957463936, -0.0, 0.00260763466786594,
    -0.033878650368381093, -0.0, 0.0028749172213221987, -0.037351212031140155,
    -0.0, 0.0031552379481177874, -0.040993166945741122, -0.0,
    0.0034485968482527059, -0.044804515112183994, -0.0, 0.0037549939217269537,
    -0.048785256530468772, -0.0, 0.0040744291685405314, -0.052935391200595455,
    -0.0, 0.0044069025886934385, -0.057254919122564044, -0.0,
    0.0047524141821856753, -0.061743840296374537, -0.0, 0.005110963949017242,
    -0.066402154722026943, -0.0, 0.0054825518891881385, -0.071229862399521254,
    -0.0, 0.0058671780026983648, -0.076226963328857464, -0.0,
    0.0062648422895479209, -0.081393457510035586, -0.0, 0.0066755447497368068,
    -0.0867293449430556, -0.0, 0.0070992853832650225, -0.092234625627917538,
    -0.0, 0.007536064190132568, -0.097909299564621369, -0.0,
    0.0079858811703394424, -0.10375336675316711, -0.0, 0.0084487363238856476,
    -0.10976682719355475, -0.0, 0.0089246296507711816, -0.11594968088578431,
    -0.0, 0.0094135611509960464, -0.12230192782985576, -0.0, 0.00991553082456024,
    -0.12882356802576911, -0.0, 0.010430538671463763, -0.13551460147352437, -0.0,
    0.010958584691706616, -0.14237502817312153, -0.0, 0.011499668885288798,
    -0.14940484812456062, -0.0, 0.012053791252210311, -0.1566040613278416, -0.0,
    0.012620951792471153, -0.16397266778296449, -0.0, 0.013201150506071326,
    -0.17151066748992927, -0.0, 0.013794387393010827, -0.17921806044873598, -0.0,
    0.014400662453289659, -0.18709484665938458, -0.0, 0.01501997568690782,
    -0.19514102612187509, -0.0, 0.015652327093865312, -0.20335659883620749, -0.0,
    0.016297716674162133, -0.21174156480238182, -0.0, 0.016956144427798282,
    -0.22029592402039805, -0.0, 0.017627610354773761, -0.22901967649025617, -0.0,
    0.018312114455088572, -0.23791282221195623, -0.0, 0.019009656728742712,
    -0.24697536118549818, -0.0, 0.019720237175736181, -0.25620729341088205, -0.0,
    0.020443855796068978, -0.26560861888810783, -0.0, 0.021180512589741109,
    -0.2751793376171755, -0.0, 0.021930207556752568, -0.28491944959808507, -0.0,
    0.022692940697103356, -0.29482895483083654, -0.0, 0.023468712010793473,
    -0.30490785331542991, -0.0, 0.024257521497822919, -0.31515614505186518, -0.0,
    0.025059369158191697, -0.32557383004014234, -0.0, 0.025874254991899805,
    -0.33616090828026146, -0.0, 0.026702178998947241, -0.34691737977222248, -0.0,
    0.027543141179334006, -0.35784324451602539, -0.0, 0.028397141533060104,
    -0.36893850251167021, -0.0, 0.02926418006012553, -0.38020315375915692, -0.0,
    0.030144256760530286, -0.39163719825848553, -0.0, 0.03103737163427437,
    -0.40324063600965604, -0.0, 0.031943524681357784, -0.41501346701266845, -0.0,
    -6.51908666966485E-6, 8.4696625920952713E-5, 0.0, -2.60763466786594E-5,
    0.00033878650368381085, 0.0, -5.8671780026983659E-5, 0.00076226963328857446,
    0.0, -0.00010430538671463762, 0.0013551460147352436, 0.0,
    -0.00016297716674162126, 0.0021174156480238179, 0.0, -0.00023468712010793464,
    0.0030490785331542978, 0.0, -0.00031943524681357768, 0.0041501346701266831,
    0.0, -0.00041722154685855048, 0.0054205840589409736, 0.0,
    -0.000528046020242853, 0.0068604266995971695, 0.0, -0.00065190866696648517,
    0.0084696625920952714, 0.0, -0.00078880948702944706, 0.010248291736435279,
    0.0, -0.00093874848043173855, 0.012196314132617191, 0.0,
    -0.0011017256471733598, 0.014313729780641009, 0.0, -0.0012777409872543107,
    0.016600538680506732, 0.0, -0.0014667945006745914, 0.019056740832214362, 0.0,
    -0.0016688861874342017, 0.021682336235763898, 0.0, -0.0018840160475331418,
    0.024477324891155339, 0.0, -0.0021121840809714115, 0.027441706798388685, 0.0,
    -0.0023533902877490107, 0.030575481957463936, 0.0, -0.00260763466786594,
    0.033878650368381093, 0.0, -0.0028749172213221987, 0.037351212031140155, 0.0,
    -0.0031552379481177874, 0.040993166945741122, 0.0, -0.0034485968482527059,
    0.044804515112183994, 0.0, -0.0037549939217269537, 0.048785256530468772, 0.0,
    -0.0040744291685405314, 0.052935391200595455, 0.0, -0.0044069025886934385,
    0.057254919122564044, 0.0, -0.0047524141821856753, 0.061743840296374537, 0.0,
    -0.005110963949017242, 0.066402154722026943, 0.0, -0.0054825518891881385,
    0.071229862399521254, 0.0, -0.0058671780026983648, 0.076226963328857464, 0.0,
    -0.0062648422895479209, 0.081393457510035586, 0.0, -0.0066755447497368068,
    0.0867293449430556, 0.0, -0.0070992853832650225, 0.092234625627917538, 0.0,
    -0.007536064190132568, 0.097909299564621369, 0.0, -0.0079858811703394424,
    0.10375336675316711, 0.0, -0.0084487363238856476, 0.10976682719355475, 0.0,
    -0.0089246296507711816, 0.11594968088578431, 0.0, -0.0094135611509960464,
    0.12230192782985576, 0.0, -0.00991553082456024, 0.12882356802576911, 0.0,
    -0.010430538671463763, 0.13551460147352437, 0.0, -0.010958584691706616,
    0.14237502817312153, 0.0, -0.011499668885288798, 0.14940484812456062, 0.0,
    -0.012053791252210311, 0.1566040613278416, 0.0, -0.012620951792471153,
    0.16397266778296449, 0.0, -0.013201150506071326, 0.17151066748992927, 0.0,
    -0.013794387393010827, 0.17921806044873598, 0.0, -0.014400662453289659,
    0.18709484665938458, 0.0, -0.01501997568690782, 0.19514102612187509, 0.0,
    -0.015652327093865312, 0.20335659883620749, 0.0, -0.016297716674162133,
    0.21174156480238182, 0.0, -0.016956144427798282, 0.22029592402039805, 0.0,
    -0.017627610354773761, 0.22901967649025617, 0.0, -0.018312114455088572,
    0.23791282221195623, 0.0, -0.019009656728742712, 0.24697536118549818, 0.0,
    -0.019720237175736181, 0.25620729341088205, 0.0, -0.020443855796068978,
    0.26560861888810783, 0.0, -0.021180512589741109, 0.2751793376171755, 0.0,
    -0.021930207556752568, 0.28491944959808507, 0.0, -0.022692940697103356,
    0.29482895483083654, 0.0, -0.023468712010793473, 0.30490785331542991, 0.0,
    -0.024257521497822919, 0.31515614505186518, 0.0, -0.025059369158191697,
    0.32557383004014234, 0.0, -0.025874254991899805, 0.33616090828026146, 0.0,
    -0.026702178998947241, 0.34691737977222248, 0.0, -0.027543141179334006,
    0.35784324451602539, 0.0, -0.028397141533060104, 0.36893850251167021, 0.0,
    -0.02926418006012553, 0.38020315375915692, 0.0, -0.030144256760530286,
    0.39163719825848553, 0.0, -0.03103737163427437, 0.40324063600965604, 0.0,
    -0.031943524681357784, 0.41501346701266845, 0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0,
    -0.0, -0.0, -0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 6.51908666966485E-6,
    8.4696625920952713E-5, -0.0, 2.60763466786594E-5, 0.00033878650368381085,
    -0.0, 5.8671780026983659E-5, 0.00076226963328857446, -0.0,
    0.00010430538671463762, 0.0013551460147352436, -0.0, 0.00016297716674162126,
    0.0021174156480238179, -0.0, 0.00023468712010793464, 0.0030490785331542978,
    -0.0, 0.00031943524681357768, 0.0041501346701266831, -0.0,
    0.00041722154685855048, 0.0054205840589409736, -0.0, 0.000528046020242853,
    0.0068604266995971695, -0.0, 0.00065190866696648517, 0.0084696625920952714,
    -0.0, 0.00078880948702944706, 0.010248291736435279, -0.0,
    0.00093874848043173855, 0.012196314132617191, -0.0, 0.0011017256471733598,
    0.014313729780641009, -0.0, 0.0012777409872543107, 0.016600538680506732,
    -0.0, 0.0014667945006745914, 0.019056740832214362, -0.0,
    0.0016688861874342017, 0.021682336235763898, -0.0, 0.0018840160475331418,
    0.024477324891155339, -0.0, 0.0021121840809714115, 0.027441706798388685,
    -0.0, 0.0023533902877490107, 0.030575481957463936, -0.0, 0.00260763466786594,
    0.033878650368381093, -0.0, 0.0028749172213221987, 0.037351212031140155,
    -0.0, 0.0031552379481177874, 0.040993166945741122, -0.0,
    0.0034485968482527059, 0.044804515112183994, -0.0, 0.0037549939217269537,
    0.048785256530468772, -0.0, 0.0040744291685405314, 0.052935391200595455,
    -0.0, 0.0044069025886934385, 0.057254919122564044, -0.0,
    0.0047524141821856753, 0.061743840296374537, -0.0, 0.005110963949017242,
    0.066402154722026943, -0.0, 0.0054825518891881385, 0.071229862399521254,
    -0.0, 0.0058671780026983648, 0.076226963328857464, -0.0,
    0.0062648422895479209, 0.081393457510035586, -0.0, 0.0066755447497368068,
    0.0867293449430556, -0.0, 0.0070992853832650225, 0.092234625627917538, -0.0,
    0.007536064190132568, 0.097909299564621369, -0.0, 0.0079858811703394424,
    0.10375336675316711, -0.0, 0.0084487363238856476, 0.10976682719355475, -0.0,
    0.0089246296507711816, 0.11594968088578431, -0.0, 0.0094135611509960464,
    0.12230192782985576, -0.0, 0.00991553082456024, 0.12882356802576911, -0.0,
    0.010430538671463763, 0.13551460147352437, -0.0, 0.010958584691706616,
    0.14237502817312153, -0.0, 0.011499668885288798, 0.14940484812456062, -0.0,
    0.012053791252210311, 0.1566040613278416, -0.0, 0.012620951792471153,
    0.16397266778296449, -0.0, 0.013201150506071326, 0.17151066748992927, -0.0,
    0.013794387393010827, 0.17921806044873598, -0.0, 0.014400662453289659,
    0.18709484665938458, -0.0, 0.01501997568690782, 0.19514102612187509, -0.0,
    0.015652327093865312, 0.20335659883620749, -0.0, 0.016297716674162133,
    0.21174156480238182, -0.0, 0.016956144427798282, 0.22029592402039805, -0.0,
    0.017627610354773761, 0.22901967649025617, -0.0, 0.018312114455088572,
    0.23791282221195623, -0.0, 0.019009656728742712, 0.24697536118549818, -0.0,
    0.019720237175736181, 0.25620729341088205, -0.0, 0.020443855796068978,
    0.26560861888810783, -0.0, 0.021180512589741109, 0.2751793376171755, -0.0,
    0.021930207556752568, 0.28491944959808507, -0.0, 0.022692940697103356,
    0.29482895483083654, -0.0, 0.023468712010793473, 0.30490785331542991, -0.0,
    0.024257521497822919, 0.31515614505186518, -0.0, 0.025059369158191697,
    0.32557383004014234, -0.0, 0.025874254991899805, 0.33616090828026146, -0.0,
    0.026702178998947241, 0.34691737977222248, -0.0, 0.027543141179334006,
    0.35784324451602539, -0.0, 0.028397141533060104, 0.36893850251167021, -0.0,
    0.02926418006012553, 0.38020315375915692, -0.0, 0.030144256760530286,
    0.39163719825848553, -0.0, 0.03103737163427437, 0.40324063600965604, -0.0,
    0.031943524681357784, 0.41501346701266845, -0.0, -6.51908666966485E-6,
    -8.4696625920952713E-5, 0.0, -2.60763466786594E-5, -0.00033878650368381085,
    0.0, -5.8671780026983659E-5, -0.00076226963328857446, 0.0,
    -0.00010430538671463762, -0.0013551460147352436, 0.0,
    -0.00016297716674162126, -0.0021174156480238179, 0.0,
    -0.00023468712010793464, -0.0030490785331542978, 0.0,
    -0.00031943524681357768, -0.0041501346701266831, 0.0,
    -0.00041722154685855048, -0.0054205840589409736, 0.0, -0.000528046020242853,
    -0.0068604266995971695, 0.0, -0.00065190866696648517, -0.0084696625920952714,
    0.0, -0.00078880948702944706, -0.010248291736435279, 0.0,
    -0.00093874848043173855, -0.012196314132617191, 0.0, -0.0011017256471733598,
    -0.014313729780641009, 0.0, -0.0012777409872543107, -0.016600538680506732,
    0.0, -0.0014667945006745914, -0.019056740832214362, 0.0,
    -0.0016688861874342017, -0.021682336235763898, 0.0, -0.0018840160475331418,
    -0.024477324891155339, 0.0, -0.0021121840809714115, -0.027441706798388685,
    0.0, -0.0023533902877490107, -0.030575481957463936, 0.0,
    -0.00260763466786594, -0.033878650368381093, 0.0, -0.0028749172213221987,
    -0.037351212031140155, 0.0, -0.0031552379481177874, -0.040993166945741122,
    0.0, -0.0034485968482527059, -0.044804515112183994, 0.0,
    -0.0037549939217269537, -0.048785256530468772, 0.0, -0.0040744291685405314,
    -0.052935391200595455, 0.0, -0.0044069025886934385, -0.057254919122564044,
    0.0, -0.0047524141821856753, -0.061743840296374537, 0.0,
    -0.005110963949017242, -0.066402154722026943, 0.0, -0.0054825518891881385,
    -0.071229862399521254, 0.0, -0.0058671780026983648, -0.076226963328857464,
    0.0, -0.0062648422895479209, -0.081393457510035586, 0.0,
    -0.0066755447497368068, -0.0867293449430556, 0.0, -0.0070992853832650225,
    -0.092234625627917538, 0.0, -0.007536064190132568, -0.097909299564621369,
    0.0, -0.0079858811703394424, -0.10375336675316711, 0.0,
    -0.0084487363238856476, -0.10976682719355475, 0.0, -0.0089246296507711816,
    -0.11594968088578431, 0.0, -0.0094135611509960464, -0.12230192782985576, 0.0,
    -0.00991553082456024, -0.12882356802576911, 0.0, -0.010430538671463763,
    -0.13551460147352437, 0.0, -0.010958584691706616, -0.14237502817312153, 0.0,
    -0.011499668885288798, -0.14940484812456062, 0.0, -0.012053791252210311,
    -0.1566040613278416, 0.0, -0.012620951792471153, -0.16397266778296449, 0.0,
    -0.013201150506071326, -0.17151066748992927, 0.0, -0.013794387393010827,
    -0.17921806044873598, 0.0, -0.014400662453289659, -0.18709484665938458, 0.0,
    -0.01501997568690782, -0.19514102612187509, 0.0, -0.015652327093865312,
    -0.20335659883620749, 0.0, -0.016297716674162133, -0.21174156480238182, 0.0,
    -0.016956144427798282, -0.22029592402039805, 0.0, -0.017627610354773761,
    -0.22901967649025617, 0.0, -0.018312114455088572, -0.23791282221195623, 0.0,
    -0.019009656728742712, -0.24697536118549818, 0.0, -0.019720237175736181,
    -0.25620729341088205, 0.0, -0.020443855796068978, -0.26560861888810783, 0.0,
    -0.021180512589741109, -0.2751793376171755, 0.0, -0.021930207556752568,
    -0.28491944959808507, 0.0, -0.022692940697103356, -0.29482895483083654, 0.0,
    -0.023468712010793473, -0.30490785331542991, 0.0, -0.024257521497822919,
    -0.31515614505186518, 0.0, -0.025059369158191697, -0.32557383004014234, 0.0,
    -0.025874254991899805, -0.33616090828026146, 0.0, -0.026702178998947241,
    -0.34691737977222248, 0.0, -0.027543141179334006, -0.35784324451602539, 0.0,
    -0.028397141533060104, -0.36893850251167021, 0.0, -0.02926418006012553,
    -0.38020315375915692, 0.0, -0.030144256760530286, -0.39163719825848553, 0.0,
    -0.03103737163427437, -0.40324063600965604, 0.0, -0.031943524681357784,
    -0.41501346701266845, 0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, 0.0,
    1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, -6.51908666966485E-6, -0.0, -8.4696625920952713E-5,
    -2.60763466786594E-5, -0.0, -0.00033878650368381085, -5.8671780026983659E-5,
    -0.0, -0.00076226963328857446, -0.00010430538671463762, -0.0,
    -0.0013551460147352436, -0.00016297716674162126, -0.0,
    -0.0021174156480238179, -0.00023468712010793464, -0.0,
    -0.0030490785331542978, -0.00031943524681357768, -0.0,
    -0.0041501346701266831, -0.00041722154685855048, -0.0,
    -0.0054205840589409736, -0.000528046020242853, -0.0, -0.0068604266995971695,
    -0.00065190866696648517, -0.0, -0.0084696625920952714,
    -0.00078880948702944706, -0.0, -0.010248291736435279,
    -0.00093874848043173855, -0.0, -0.012196314132617191, -0.0011017256471733598,
    -0.0, -0.014313729780641009, -0.0012777409872543107, -0.0,
    -0.016600538680506732, -0.0014667945006745914, -0.0, -0.019056740832214362,
    -0.0016688861874342017, -0.0, -0.021682336235763898, -0.0018840160475331418,
    -0.0, -0.024477324891155339, -0.0021121840809714115, -0.0,
    -0.027441706798388685, -0.0023533902877490107, -0.0, -0.030575481957463936,
    -0.00260763466786594, -0.0, -0.033878650368381093, -0.0028749172213221987,
    -0.0, -0.037351212031140155, -0.0031552379481177874, -0.0,
    -0.040993166945741122, -0.0034485968482527059, -0.0, -0.044804515112183994,
    -0.0037549939217269537, -0.0, -0.048785256530468772, -0.0040744291685405314,
    -0.0, -0.052935391200595455, -0.0044069025886934385, -0.0,
    -0.057254919122564044, -0.0047524141821856753, -0.0, -0.061743840296374537,
    -0.005110963949017242, -0.0, -0.066402154722026943, -0.0054825518891881385,
    -0.0, -0.071229862399521254, -0.0058671780026983648, -0.0,
    -0.076226963328857464, -0.0062648422895479209, -0.0, -0.081393457510035586,
    -0.0066755447497368068, -0.0, -0.0867293449430556, -0.0070992853832650225,
    -0.0, -0.092234625627917538, -0.007536064190132568, -0.0,
    -0.097909299564621369, -0.0079858811703394424, -0.0, -0.10375336675316711,
    -0.0084487363238856476, -0.0, -0.10976682719355475, -0.0089246296507711816,
    -0.0, -0.11594968088578431, -0.0094135611509960464, -0.0,
    -0.12230192782985576, -0.00991553082456024, -0.0, -0.12882356802576911,
    -0.010430538671463763, -0.0, -0.13551460147352437, -0.010958584691706616,
    -0.0, -0.14237502817312153, -0.011499668885288798, -0.0,
    -0.14940484812456062, -0.012053791252210311, -0.0, -0.1566040613278416,
    -0.012620951792471153, -0.0, -0.16397266778296449, -0.013201150506071326,
    -0.0, -0.17151066748992927, -0.013794387393010827, -0.0,
    -0.17921806044873598, -0.014400662453289659, -0.0, -0.18709484665938458,
    -0.01501997568690782, -0.0, -0.19514102612187509, -0.015652327093865312,
    -0.0, -0.20335659883620749, -0.016297716674162133, -0.0,
    -0.21174156480238182, -0.016956144427798282, -0.0, -0.22029592402039805,
    -0.017627610354773761, -0.0, -0.22901967649025617, -0.018312114455088572,
    -0.0, -0.23791282221195623, -0.019009656728742712, -0.0,
    -0.24697536118549818, -0.019720237175736181, -0.0, -0.25620729341088205,
    -0.020443855796068978, -0.0, -0.26560861888810783, -0.021180512589741109,
    -0.0, -0.2751793376171755, -0.021930207556752568, -0.0, -0.28491944959808507,
    -0.022692940697103356, -0.0, -0.29482895483083654, -0.023468712010793473,
    -0.0, -0.30490785331542991, -0.024257521497822919, -0.0,
    -0.31515614505186518, -0.025059369158191697, -0.0, -0.32557383004014234,
    -0.025874254991899805, -0.0, -0.33616090828026146, -0.026702178998947241,
    -0.0, -0.34691737977222248, -0.027543141179334006, -0.0,
    -0.35784324451602539, -0.028397141533060104, -0.0, -0.36893850251167021,
    -0.02926418006012553, -0.0, -0.38020315375915692, -0.030144256760530286,
    -0.0, -0.39163719825848553, -0.03103737163427437, -0.0, -0.40324063600965604,
    -0.031943524681357784, -0.0, -0.41501346701266845, 6.51908666966485E-6, 0.0,
    8.4696625920952713E-5, 2.60763466786594E-5, 0.0, 0.00033878650368381085,
    5.8671780026983659E-5, 0.0, 0.00076226963328857446, 0.00010430538671463762,
    0.0, 0.0013551460147352436, 0.00016297716674162126, 0.0,
    0.0021174156480238179, 0.00023468712010793464, 0.0, 0.0030490785331542978,
    0.00031943524681357768, 0.0, 0.0041501346701266831, 0.00041722154685855048,
    0.0, 0.0054205840589409736, 0.000528046020242853, 0.0, 0.0068604266995971695,
    0.00065190866696648517, 0.0, 0.0084696625920952714, 0.00078880948702944706,
    0.0, 0.010248291736435279, 0.00093874848043173855, 0.0, 0.012196314132617191,
    0.0011017256471733598, 0.0, 0.014313729780641009, 0.0012777409872543107, 0.0,
    0.016600538680506732, 0.0014667945006745914, 0.0, 0.019056740832214362,
    0.0016688861874342017, 0.0, 0.021682336235763898, 0.0018840160475331418, 0.0,
    0.024477324891155339, 0.0021121840809714115, 0.0, 0.027441706798388685,
    0.0023533902877490107, 0.0, 0.030575481957463936, 0.00260763466786594, 0.0,
    0.033878650368381093, 0.0028749172213221987, 0.0, 0.037351212031140155,
    0.0031552379481177874, 0.0, 0.040993166945741122, 0.0034485968482527059, 0.0,
    0.044804515112183994, 0.0037549939217269537, 0.0, 0.048785256530468772,
    0.0040744291685405314, 0.0, 0.052935391200595455, 0.0044069025886934385, 0.0,
    0.057254919122564044, 0.0047524141821856753, 0.0, 0.061743840296374537,
    0.005110963949017242, 0.0, 0.066402154722026943, 0.0054825518891881385, 0.0,
    0.071229862399521254, 0.0058671780026983648, 0.0, 0.076226963328857464,
    0.0062648422895479209, 0.0, 0.081393457510035586, 0.0066755447497368068, 0.0,
    0.0867293449430556, 0.0070992853832650225, 0.0, 0.092234625627917538,
    0.007536064190132568, 0.0, 0.097909299564621369, 0.0079858811703394424, 0.0,
    0.10375336675316711, 0.0084487363238856476, 0.0, 0.10976682719355475,
    0.0089246296507711816, 0.0, 0.11594968088578431, 0.0094135611509960464, 0.0,
    0.12230192782985576, 0.00991553082456024, 0.0, 0.12882356802576911,
    0.010430538671463763, 0.0, 0.13551460147352437, 0.010958584691706616, 0.0,
    0.14237502817312153, 0.011499668885288798, 0.0, 0.14940484812456062,
    0.012053791252210311, 0.0, 0.1566040613278416, 0.012620951792471153, 0.0,
    0.16397266778296449, 0.013201150506071326, 0.0, 0.17151066748992927,
    0.013794387393010827, 0.0, 0.17921806044873598, 0.014400662453289659, 0.0,
    0.18709484665938458, 0.01501997568690782, 0.0, 0.19514102612187509,
    0.015652327093865312, 0.0, 0.20335659883620749, 0.016297716674162133, 0.0,
    0.21174156480238182, 0.016956144427798282, 0.0, 0.22029592402039805,
    0.017627610354773761, 0.0, 0.22901967649025617, 0.018312114455088572, 0.0,
    0.23791282221195623, 0.019009656728742712, 0.0, 0.24697536118549818,
    0.019720237175736181, 0.0, 0.25620729341088205, 0.020443855796068978, 0.0,
    0.26560861888810783, 0.021180512589741109, 0.0, 0.2751793376171755,
    0.021930207556752568, 0.0, 0.28491944959808507, 0.022692940697103356, 0.0,
    0.29482895483083654, 0.023468712010793473, 0.0, 0.30490785331542991,
    0.024257521497822919, 0.0, 0.31515614505186518, 0.025059369158191697, 0.0,
    0.32557383004014234, 0.025874254991899805, 0.0, 0.33616090828026146,
    0.026702178998947241, 0.0, 0.34691737977222248, 0.027543141179334006, 0.0,
    0.35784324451602539, 0.028397141533060104, 0.0, 0.36893850251167021,
    0.02926418006012553, 0.0, 0.38020315375915692, 0.030144256760530286, 0.0,
    0.39163719825848553, 0.03103737163427437, 0.0, 0.40324063600965604,
    0.031943524681357784, 0.0, 0.41501346701266845, -0.0, -0.0, -1.0, -0.0, -0.0,
    -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0,
    -1.0, -0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, -6.51908666966485E-6, -0.0,
    8.4696625920952713E-5, -2.60763466786594E-5, -0.0, 0.00033878650368381085,
    -5.8671780026983659E-5, -0.0, 0.00076226963328857446,
    -0.00010430538671463762, -0.0, 0.0013551460147352436,
    -0.00016297716674162126, -0.0, 0.0021174156480238179,
    -0.00023468712010793464, -0.0, 0.0030490785331542978,
    -0.00031943524681357768, -0.0, 0.0041501346701266831,
    -0.00041722154685855048, -0.0, 0.0054205840589409736, -0.000528046020242853,
    -0.0, 0.0068604266995971695, -0.00065190866696648517, -0.0,
    0.0084696625920952714, -0.00078880948702944706, -0.0, 0.010248291736435279,
    -0.00093874848043173855, -0.0, 0.012196314132617191, -0.0011017256471733598,
    -0.0, 0.014313729780641009, -0.0012777409872543107, -0.0,
    0.016600538680506732, -0.0014667945006745914, -0.0, 0.019056740832214362,
    -0.0016688861874342017, -0.0, 0.021682336235763898, -0.0018840160475331418,
    -0.0, 0.024477324891155339, -0.0021121840809714115, -0.0,
    0.027441706798388685, -0.0023533902877490107, -0.0, 0.030575481957463936,
    -0.00260763466786594, -0.0, 0.033878650368381093, -0.0028749172213221987,
    -0.0, 0.037351212031140155, -0.0031552379481177874, -0.0,
    0.040993166945741122, -0.0034485968482527059, -0.0, 0.044804515112183994,
    -0.0037549939217269537, -0.0, 0.048785256530468772, -0.0040744291685405314,
    -0.0, 0.052935391200595455, -0.0044069025886934385, -0.0,
    0.057254919122564044, -0.0047524141821856753, -0.0, 0.061743840296374537,
    -0.005110963949017242, -0.0, 0.066402154722026943, -0.0054825518891881385,
    -0.0, 0.071229862399521254, -0.0058671780026983648, -0.0,
    0.076226963328857464, -0.0062648422895479209, -0.0, 0.081393457510035586,
    -0.0066755447497368068, -0.0, 0.0867293449430556, -0.0070992853832650225,
    -0.0, 0.092234625627917538, -0.007536064190132568, -0.0,
    0.097909299564621369, -0.0079858811703394424, -0.0, 0.10375336675316711,
    -0.0084487363238856476, -0.0, 0.10976682719355475, -0.0089246296507711816,
    -0.0, 0.11594968088578431, -0.0094135611509960464, -0.0, 0.12230192782985576,
    -0.00991553082456024, -0.0, 0.12882356802576911, -0.010430538671463763, -0.0,
    0.13551460147352437, -0.010958584691706616, -0.0, 0.14237502817312153,
    -0.011499668885288798, -0.0, 0.14940484812456062, -0.012053791252210311,
    -0.0, 0.1566040613278416, -0.012620951792471153, -0.0, 0.16397266778296449,
    -0.013201150506071326, -0.0, 0.17151066748992927, -0.013794387393010827,
    -0.0, 0.17921806044873598, -0.014400662453289659, -0.0, 0.18709484665938458,
    -0.01501997568690782, -0.0, 0.19514102612187509, -0.015652327093865312, -0.0,
    0.20335659883620749, -0.016297716674162133, -0.0, 0.21174156480238182,
    -0.016956144427798282, -0.0, 0.22029592402039805, -0.017627610354773761,
    -0.0, 0.22901967649025617, -0.018312114455088572, -0.0, 0.23791282221195623,
    -0.019009656728742712, -0.0, 0.24697536118549818, -0.019720237175736181,
    -0.0, 0.25620729341088205, -0.020443855796068978, -0.0, 0.26560861888810783,
    -0.021180512589741109, -0.0, 0.2751793376171755, -0.021930207556752568, -0.0,
    0.28491944959808507, -0.022692940697103356, -0.0, 0.29482895483083654,
    -0.023468712010793473, -0.0, 0.30490785331542991, -0.024257521497822919,
    -0.0, 0.31515614505186518, -0.025059369158191697, -0.0, 0.32557383004014234,
    -0.025874254991899805, -0.0, 0.33616090828026146, -0.026702178998947241,
    -0.0, 0.34691737977222248, -0.027543141179334006, -0.0, 0.35784324451602539,
    -0.028397141533060104, -0.0, 0.36893850251167021, -0.02926418006012553, -0.0,
    0.38020315375915692, -0.030144256760530286, -0.0, 0.39163719825848553,
    -0.03103737163427437, -0.0, 0.40324063600965604, -0.031943524681357784, -0.0,
    0.41501346701266845, 6.51908666966485E-6, 0.0, -8.4696625920952713E-5,
    2.60763466786594E-5, 0.0, -0.00033878650368381085, 5.8671780026983659E-5,
    0.0, -0.00076226963328857446, 0.00010430538671463762, 0.0,
    -0.0013551460147352436, 0.00016297716674162126, 0.0, -0.0021174156480238179,
    0.00023468712010793464, 0.0, -0.0030490785331542978, 0.00031943524681357768,
    0.0, -0.0041501346701266831, 0.00041722154685855048, 0.0,
    -0.0054205840589409736, 0.000528046020242853, 0.0, -0.0068604266995971695,
    0.00065190866696648517, 0.0, -0.0084696625920952714, 0.00078880948702944706,
    0.0, -0.010248291736435279, 0.00093874848043173855, 0.0,
    -0.012196314132617191, 0.0011017256471733598, 0.0, -0.014313729780641009,
    0.0012777409872543107, 0.0, -0.016600538680506732, 0.0014667945006745914,
    0.0, -0.019056740832214362, 0.0016688861874342017, 0.0,
    -0.021682336235763898, 0.0018840160475331418, 0.0, -0.024477324891155339,
    0.0021121840809714115, 0.0, -0.027441706798388685, 0.0023533902877490107,
    0.0, -0.030575481957463936, 0.00260763466786594, 0.0, -0.033878650368381093,
    0.0028749172213221987, 0.0, -0.037351212031140155, 0.0031552379481177874,
    0.0, -0.040993166945741122, 0.0034485968482527059, 0.0,
    -0.044804515112183994, 0.0037549939217269537, 0.0, -0.048785256530468772,
    0.0040744291685405314, 0.0, -0.052935391200595455, 0.0044069025886934385,
    0.0, -0.057254919122564044, 0.0047524141821856753, 0.0,
    -0.061743840296374537, 0.005110963949017242, 0.0, -0.066402154722026943,
    0.0054825518891881385, 0.0, -0.071229862399521254, 0.0058671780026983648,
    0.0, -0.076226963328857464, 0.0062648422895479209, 0.0,
    -0.081393457510035586, 0.0066755447497368068, 0.0, -0.0867293449430556,
    0.0070992853832650225, 0.0, -0.092234625627917538, 0.007536064190132568, 0.0,
    -0.097909299564621369, 0.0079858811703394424, 0.0, -0.10375336675316711,
    0.0084487363238856476, 0.0, -0.10976682719355475, 0.0089246296507711816, 0.0,
    -0.11594968088578431, 0.0094135611509960464, 0.0, -0.12230192782985576,
    0.00991553082456024, 0.0, -0.12882356802576911, 0.010430538671463763, 0.0,
    -0.13551460147352437, 0.010958584691706616, 0.0, -0.14237502817312153,
    0.011499668885288798, 0.0, -0.14940484812456062, 0.012053791252210311, 0.0,
    -0.1566040613278416, 0.012620951792471153, 0.0, -0.16397266778296449,
    0.013201150506071326, 0.0, -0.17151066748992927, 0.013794387393010827, 0.0,
    -0.17921806044873598, 0.014400662453289659, 0.0, -0.18709484665938458,
    0.01501997568690782, 0.0, -0.19514102612187509, 0.015652327093865312, 0.0,
    -0.20335659883620749, 0.016297716674162133, 0.0, -0.21174156480238182,
    0.016956144427798282, 0.0, -0.22029592402039805, 0.017627610354773761, 0.0,
    -0.22901967649025617, 0.018312114455088572, 0.0, -0.23791282221195623,
    0.019009656728742712, 0.0, -0.24697536118549818, 0.019720237175736181, 0.0,
    -0.25620729341088205, 0.020443855796068978, 0.0, -0.26560861888810783,
    0.021180512589741109, 0.0, -0.2751793376171755, 0.021930207556752568, 0.0,
    -0.28491944959808507, 0.022692940697103356, 0.0, -0.29482895483083654,
    0.023468712010793473, 0.0, -0.30490785331542991, 0.024257521497822919, 0.0,
    -0.31515614505186518, 0.025059369158191697, 0.0, -0.32557383004014234,
    0.025874254991899805, 0.0, -0.33616090828026146, 0.026702178998947241, 0.0,
    -0.34691737977222248, 0.027543141179334006, 0.0, -0.35784324451602539,
    0.028397141533060104, 0.0, -0.36893850251167021, 0.02926418006012553, 0.0,
    -0.38020315375915692, 0.030144256760530286, 0.0, -0.39163719825848553,
    0.03103737163427437, 0.0, -0.40324063600965604, 0.031943524681357784, 0.0,
    -0.41501346701266845, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0,
    -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, -0.0, -0.0, -0.0, -1.0, 0.0, 0.0,
    0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0,
    0.0, 0.0, 1.0 };

  static const real_T g[460] = { 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 0.6544984694978736, 0.6544984694978736,
    0.6544984694978736, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0,
    20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 20.0, 4.0, 4.0,
    4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0, 4.0,
    4.0, 4.0, 4.0 };

  static const real_T b[441] = { 211.95747819495449, 65.269435205023228,
    14.59210598882744, 14.592105988827241, -125.65463550762253,
    28.763434101132773, 7.77938589764262, 7.7793858976475132,
    -72.554460342501059, -3.0541847126326735, 1.6396816397167231,
    1.6396816397113945, -26.536098949348602, -31.537057793292384,
    -4.0730742381625307, -4.0730742381646436, 14.392070817642413,
    -57.973191916940635, -9.5884898841585944, -9.5884898841558943, 0.0,
    65.269435205023228, 211.95747819460581, 14.592105988800316,
    14.592105988800114, 28.763434101214493, -125.65463550775799,
    7.7793858976292736, 7.7793858976341737, -3.0541847133929614,
    -72.554460341961985, 1.6396816397130556, 1.6396816397077398,
    -31.537057792786332, -26.536098949452374, -4.073074238146221,
    -4.073074238148342, -57.9731919167429, 14.392070817719731,
    -9.588489884129805, -9.5884898841271067, 0.0, 14.59210598882744,
    14.592105988800316, 212.6901765656954, 64.536736828119246,
    7.7793858975059633, 7.7793858975047963, -125.69632521544489,
    28.805123813908782, 1.6396816396372353, 1.6396816397097858,
    -72.951354139721246, -2.6572909124799313, -4.0730742380720031,
    -4.0730742381082559, -26.904071620008839, -31.169085122577251,
    -9.5884898840076, -9.588489884015436, 14.400404003658528,
    -57.981525104557292, 0.0, 14.592105988827241, 14.592105988800114,
    64.536736828119246, 212.69017656567871, 7.7793858975066588,
    7.7793858975054944, 28.805123813637362, -125.69632521528375,
    1.6396816396387794, 1.639681639711323, -2.6572909122240529,
    -72.951354139878219, -4.0730742380696352, -4.073074238105888,
    -31.169085122313383, -26.904071620180549, -9.5884898840043782,
    -9.58848988401221, -57.981525104795793, 14.400404003853192, 0.0,
    -125.65463550762253, 28.763434101214493, 7.7793858975059633,
    7.7793858975066588, 292.05174559001779, 14.4968301351681, 4.4328487415695639,
    4.4328487415730455, -78.86074629625584, 0.78637655761309655,
    1.4259583446478596, 1.4259583446427044, -53.298255434751887,
    -12.846925043881193, -1.3614484724092322, -1.3614484724116243,
    -30.336628587624681, -26.850106557679389, -4.0408448792687972,
    -4.04084487926545, 0.0, 28.763434101132773, -125.65463550775799,
    7.7793858975047963, 7.7793858975054944, 14.4968301351681, 292.05174559028495,
    4.4328487415679554, 4.4328487415714424, 0.78637655799879669,
    -78.86074629625061, 1.4259583446476216, 1.4259583446424484,
    -12.846925044138136, -53.298255434802542, -1.3614484724193108,
    -1.3614484724217044, -26.850106557757904, -30.336628587743853,
    -4.0408448792791081, -4.0408448792757508, 0.0, 7.77938589764262,
    7.7793858976292736, -125.69632521544489, 28.805123813637362,
    4.4328487415695639, 4.4328487415679554, 292.24093112415454,
    14.307644596849663, 1.425958344594878, 1.4259583446297994,
    -78.663136611597352, 0.58876687332920286, -1.361448472425266,
    -1.361448472437903, -53.295892394582324, -12.849288085886336,
    -4.04084487931868, -4.04084487932594, -30.714782813550624,
    -26.471952330835087, 0.0, 7.7793858976475132, 7.7793858976341737,
    28.805123813908782, -125.69632521528375, 4.4328487415730455,
    4.4328487415714424, 14.307644596849663, 292.24093112382133,
    1.4259583445971402, 1.4259583446320634, 0.588766872984581,
    -78.663136611493485, -1.3614484724240576, -1.3614484724366993,
    -12.849288086325606, -53.295892394375038, -4.0408448793184624,
    -4.04084487932572, -26.471952330308348, -30.71478281367844, 0.0,
    -72.554460342501059, -3.0541847133929614, 1.6396816396372353,
    1.6396816396387794, -78.86074629625584, 0.78637655799879669,
    1.425958344594878, 1.4259583445971402, 313.41391001810882,
    2.9510607529662978, 1.2552533947034568, 1.2552533946983166,
    -80.099764672237072, 3.58631070601679, 1.120940615449203, 1.1209406154464938,
    -75.282166164559811, 2.85643639948669, 1.0181219152538408,
    1.0181219152578778, 0.0, -3.0541847126326735, -72.554460341961985,
    1.6396816397097858, 1.639681639711323, 0.78637655761309655,
    -78.86074629625061, 1.4259583446297994, 1.4259583446320634,
    2.9510607529662978, 313.41391001790248, 1.2552533947126778,
    1.2552533947075273, 3.58631070572623, -80.099764672365382,
    1.1209406154243351, 1.120940615421653, 2.8564363993981061,
    -75.28216616477529, 1.0181219152050713, 1.0181219152090921, 0.0,
    1.6396816397167231, 1.6396816397130556, -72.951354139721246,
    -2.6572909122240529, 1.4259583446478596, 1.4259583446476216,
    -78.663136611597352, 0.588766872984581, 1.2552533947034568,
    1.2552533947126778, 313.79820473058629, 2.5667660329518673,
    1.1209406154632342, 1.1209406154600379, -79.91357151353688,
    3.4001175498951004, 1.0181219152469156, 1.01812191524482,
    -75.650590781245711, 3.2248610177624006, 0.0, 1.6396816397113945,
    1.6396816397077398, -2.6572909124799313, -72.951354139878219,
    1.4259583446427044, 1.4259583446424484, 0.58876687332920286,
    -78.663136611493485, 1.2552533946983166, 1.2552533947075273,
    2.5667660329518673, 313.79820473073823, 1.1209406154579538,
    1.1209406154547612, 3.400117549982979, -79.913571513468185,
    1.0181219152413645, 1.0181219152392718, 3.2248610175535779,
    -75.650590781443725, 0.0, -26.536098949348602, -31.537057792786332,
    -4.0730742380720031, -4.0730742380696352, -53.298255434751887,
    -12.846925044138136, -1.361448472425266, -1.3614484724240576,
    -80.099764672237072, 3.58631070572623, 1.1209406154632342,
    1.1209406154579538, 291.98500812601628, 18.422017657047959,
    3.4735216338273207, 3.4735216338242436, -122.19205321231411,
    32.284243017410631, 5.790841897643042, 5.7908418976478355, 0.0,
    -31.537057793292384, -26.536098949452374, -4.0730742381082559,
    -4.073074238105888, -12.846925043881193, -53.298255434802542,
    -1.361448472437903, -1.3614484724366993, 3.58631070601679,
    -80.099764672365382, 1.1209406154600379, 1.1209406154547612,
    18.422017657047959, 291.98500812615742, 3.4735216338428443,
    3.4735216338397654, 32.284243017366435, -122.19205321217561,
    5.7908418976567466, 5.790841897661541, 0.0, -4.0730742381625307,
    -4.073074238146221, -26.904071620008839, -31.169085122313383,
    -1.3614484724092322, -1.3614484724193108, -53.295892394582324,
    -12.849288086325606, 1.120940615449203, 1.1209406154243351,
    -79.91357151353688, 3.400117549982979, 3.4735216338273207,
    3.4735216338428443, 292.17607559430229, 18.230950188585371, 5.79084189765229,
    5.7908418976553424, -122.16757844558357, 32.259768249961304, 0.0,
    -4.0730742381646436, -4.073074238148342, -31.169085122577251,
    -26.904071620180549, -1.3614484724116243, -1.3614484724217044,
    -12.849288085886336, -53.295892394375038, 1.1209406154464938,
    1.120940615421653, 3.4001175498951004, -79.913571513468185,
    3.4735216338242436, 3.4735216338397654, 18.230950188585371,
    292.17607559427279, 5.7908418976487868, 5.7908418976518305,
    32.259768249855831, -122.16757844567471, 0.0, 14.392070817642413,
    -57.9731919167429, -9.5884898840076, -9.5884898840043782,
    -30.336628587624681, -26.850106557757904, -4.04084487931868,
    -4.0408448793184624, -75.282166164559811, 2.8564363993981061,
    1.0181219152469156, 1.0181219152413645, -122.19205321231411,
    32.284243017366435, 5.79084189765229, 5.7908418976487868, 227.17587668572634,
    62.491322022339745, 10.468494684721225, 10.468494684726862, 0.0,
    -57.973191916940635, 14.392070817719731, -9.588489884015436,
    -9.58848988401221, -26.850106557679389, -30.336628587743853,
    -4.04084487932594, -4.04084487932572, 2.85643639948669, -75.28216616477529,
    1.01812191524482, 1.0181219152392718, 32.284243017410631,
    -122.19205321217561, 5.7908418976553424, 5.7908418976518305,
    62.491322022339745, 227.1758766858585, 10.468494684737733,
    10.468494684743373, 0.0, -9.5884898841585944, -9.588489884129805,
    14.400404003658528, -57.981525104795793, -4.0408448792687972,
    -4.0408448792791081, -30.714782813550624, -26.471952330308348,
    1.0181219152538408, 1.0181219152050713, -75.650590781245711,
    3.2248610175535779, 5.790841897643042, 5.7908418976567466,
    -122.16757844558357, 32.259768249855831, 10.468494684721225,
    10.468494684737733, 227.96016518794079, 61.707033519762234, 0.0,
    -9.5884898841558943, -9.5884898841271067, -57.981525104557292,
    14.400404003853192, -4.04084487926545, -4.0408448792757508,
    -26.471952330835087, -30.71478281367844, 1.0181219152578778,
    1.0181219152090921, 3.2248610177624006, -75.650590781443725,
    5.7908418976478355, 5.790841897661541, 32.259768249961304,
    -122.16757844567471, 10.468494684726862, 10.468494684743373,
    61.707033519762234, 227.96016518818828, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    9.9999999999999974E-6 };

  static const real_T l[441] = { 0.090242746239799235, 0.81301153135368631,
    0.052050783715872372, 5.0807309341558167, -7.5112787684125912,
    -6.1974908230872128, 0.27421904806949704, 0.55418091198902042,
    1.3065061030821903, -6.2716436062987224, -0.02634676266384035,
    -0.046027658730888356, 2.1055490345715064, -4.9928189671287226,
    -0.27171622195139583, -0.39897227189424322, 2.1207901105391036,
    -3.8066893232548775, -0.48112285797654292, -0.63506873549828224, 0.0, 0.0,
    0.81800458639482376, 0.052050783715872365, 5.0807309341558158,
    0.49819176627028994, -9.7252252520446785, 0.27421904806940745,
    0.5541809119888399, -6.0274601292297509, -2.1702986229099808,
    -0.0263467626639563, -0.046027658731091207, -5.4176530031796419,
    0.10302384293056152, -0.27171622195068634, -0.39897227189320233,
    -4.2407065424899368, 1.0025179884385722, -0.48112285797509829,
    -0.63506873549637555, 0.0, 0.0, 0.0, 0.10543796168163695, 5.1454142554949591,
    0.49191526835956084, 1.1168586884404337, -8.2466970499678478,
    -5.554247041082415, 0.083618096750548584, 0.14952468043340558,
    0.89744403649720239, -6.0829584636041885, -0.17469838354155368,
    -0.25791439886555906, 1.9827416594057161, -4.9508210269887991,
    -0.40260457182282883, -0.53255504912961593, 2.0706046203572819,
    -3.8402557936947428, 0.0, 0.0, 0.0, 0.0, 5.1464944403364825,
    0.49191526835956084, 1.1168586884404337, 0.58709331336216464,
    -9.9253712206992084, 0.083618096750586068, 0.14952468043347245,
    -5.699751373440173, -2.3066477297988515, -0.17469838354138312,
    -0.25791439886530682, -5.3330011612055426, 0.031495138861024868,
    -0.40260457182251497, -0.53255504912920082, -4.257379992850268,
    0.95377337535737849, 0.0, 0.0, 0.0, 0.0, 0.0, 8.3011502059725544,
    7.5954843615665526, 0.31760721103161543, 0.64186589189516707,
    -11.792628188036586, 0.47306530915072625, 0.12120969708971242,
    0.21175271677727356, -4.2351198188316479, -1.392417011365229,
    -0.039859765284014144, -0.058527757372350074, -1.5751299742441858,
    -1.764978089118038, -0.20275797966539527, -0.26763487043567236, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 11.251687759125614, 0.31760721103170825,
    0.6418658918953547, 6.5769435254559205, -9.799677761602803,
    0.12120969708992965, 0.21175271677765239, 0.27812148365097633,
    -4.449462153309069, -0.0398597652843484, -0.058527757372840161,
    -1.2686362590845732, -1.9966832830982462, -0.2027579796659128,
    -0.26763487043635464, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 9.1555208800718315,
    6.9862291325487496, 0.23990905829691, 0.42900193461043995,
    -11.550605198786768, 0.47499067907666448, 0.074518785072215057,
    0.11001514304893753, -4.2557420533454513, -1.3678905546866265,
    -0.099182182704181956, -0.13119565916442433, -1.620197551421845,
    -1.7533010407294407, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    11.516551570581157, 0.23990905829687117, 0.42900193461037062,
    6.2589849076312083, -9.7194240842375539, 0.074518785071840565,
    0.11001514304838404, 0.28602196050903683, -4.4610151795680535,
    -0.0991821827048996, -0.13119565916537343, -1.2492684211185905,
    -2.0343139032580115, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    11.16732332022251, 6.8620945705348619, 0.26385932341899515,
    0.46096087955559639, -10.467449152546827, 1.9963395215467019,
    0.17624602815725215, 0.25878940079947077, -5.25757485587114,
    0.18494078637088887, 0.0510864308720801, 0.067432661985107778, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 13.107152705037175, 0.26385932341889495,
    0.46096087955542153, 5.7371614297017066, -8.9798575699087948,
    0.17624602815588816, 0.25878940079746904, 1.6114454433781231,
    -5.0079476876947719, 0.0510864308696333, 0.067432661981876585, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 11.378456997460681,
    6.6824728939342153, 0.3117742487477283, 0.46028512866900162,
    -10.370428452069751, 1.9905072813553928, 0.18265428339547465,
    0.24161042291939902, -5.2648976259662374, 0.21359029768516713, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 13.195632899612409,
    0.3117742487479333, 0.4602851286693046, 5.6507715095237758,
    -8.92057659928768, 0.18265428339585552, 0.24161042291990328,
    1.6307827115299092, -5.0105204894314683, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 13.281345223950332, 5.3058364443817707,
    0.38525300761821191, 0.56568307405332474, -9.0694171771772609,
    2.1177105571444041, 0.29056779926171505, 0.38354137990869175, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 14.301959003320254,
    0.38525300761919595, 0.56568307405476892, 4.5103088447327471,
    -8.1483826654377758, 0.29056779926240273, 0.38354137990959952, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    13.353065344750213, 5.2564433920266742, 0.45418220304758028,
    0.60078062293917778, -9.0060572106184136, 2.1366420028062749, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    14.350419897506276, 0.45418220304760687, 0.60078062293921264,
    4.49474175652958, -8.09145240801512, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 14.47711517529288,
    4.1027254014979091, 0.5252789690840628, 0.6933535689478636, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    15.047232952238142, 0.525278969084891, 0.69335356894895717, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 14.534667313410845, 4.0870051720553473, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    15.098349750492213, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
    0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.003162277660168379 };

  static const real_T c[120] = { -19.03491818958766, 484.71497879744618, 0.0,
    -20.128413489840582, 512.56030736666139, 0.0, -19.03491818958766,
    -484.71497879744618, 0.0, -20.128413489840582, -512.56030736666139, 0.0,
    19.03491818958766, 0.0, 356.11712727975629, 20.128413489840582, 0.0,
    376.57491969795529, 19.03491818958766, 0.0, -356.11712727975629,
    20.128413489840582, 0.0, -376.57491969795529, -18.236330072553717,
    464.37931891382539, 0.0, -19.375116727444134, 493.37796990786887, 0.0,
    -18.236330072553717, -464.37931891382539, 0.0, -19.375116727444134,
    -493.37796990786887, 0.0, 18.236330072553717, 0.0, 341.17664246730021,
    19.375116727444134, 0.0, 362.48177380986283, 18.236330072553717, 0.0,
    -341.17664246730021, 19.375116727444134, 0.0, -362.48177380986283,
    -17.46039578169686, 444.62052774935228, 0.0, -18.638016635878468,
    474.60807283259351, 0.0, -17.46039578169686, -444.62052774935228, 0.0,
    -18.638016635878468, -474.60807283259351, 0.0, 17.46039578169686, 0.0,
    326.6599795709526, 18.638016635878468, 0.0, 348.69164534639521,
    17.46039578169686, 0.0, -326.6599795709526, 18.638016635878468, 0.0,
    -348.69164534639521, -16.7067893626836, 425.43030503468651, 0.0,
    -17.917103436513582, 456.25036713275495, 0.0, -16.7067893626836,
    -425.43030503468651, 0.0, -17.917103436513582, -456.25036713275495, 0.0,
    16.7067893626836, 0.0, 312.56104043364712, 17.917103436513582, 0.0,
    335.2043513628405, 16.7067893626836, 0.0, -312.56104043364712,
    17.917103436513582, 0.0, -335.2043513628405, -15.975184861180463,
    406.80035050048775, 0.0, -17.212360831632793, 438.30443779488667, 0.0,
    -15.975184861180463, -406.80035050048775, 0.0, -17.212360831632793,
    -438.30443779488667, 0.0, 15.975184861180463, 0.0, 298.8737268983175,
    17.212360831632793, 0.0, 322.01958695134527, 15.975184861180463, 0.0,
    -298.8737268983175, 17.212360831632793, 0.0, -322.01958695134527 };

  static const real_T d[80] = { 122.79100435070892, -122.04397954838547,
    -0.37001240116171819, -0.37001240116171819, -122.04397954838547,
    122.79100435070892, -0.37001240116171819, -0.37001240116171819,
    -0.37001240116171819, -0.37001240116171819, 90.313822813073955,
    -89.566798010750517, -0.37001240116171819, -0.37001240116171819,
    -89.566798010750517, 90.313822813073955, 118.47774741552524,
    -117.75681820705157, -0.35701460423683384, -0.35701460423683384,
    -117.75681820705157, 118.47774741552524, -0.35701460423683384,
    -0.35701460423683384, -0.35701460423683384, -0.35701460423683384,
    87.141424424775252, -86.420495216301589, -0.35701460423683384,
    -0.35701460423683384, -86.420495216301589, 87.141424424775252,
    114.24684575481457, -113.55151578118986, -0.344264986812343,
    -0.344264986812343, -113.55151578118986, 114.24684575481457,
    -0.344264986812343, -0.344264986812343, -0.344264986812343,
    -0.344264986812343, 84.029597795956818, -83.334267822332137,
    -0.344264986812343, -0.344264986812343, -83.334267822332137,
    84.029597795956818, 110.09829760575251, -109.42807051860063,
    -0.33176354357593446, -0.33176354357593446, -109.42807051860063,
    110.09829760575251, -0.33176354357593446, -0.33176354357593446,
    -0.33176354357593446, -0.33176354357593446, 80.978341630073,
    -80.308114542921146, -0.33176354357593446, -0.33176354357593446,
    -80.308114542921146, 80.978341630073, 106.03209838499585,
    -105.38647786356465, -0.31951026071559846, -0.31951026071559846,
    -105.38647786356465, 106.03209838499585, -0.31951026071559846,
    -0.31951026071559846, -0.31951026071559846, -0.31951026071559846,
    77.987652556105175, -77.342032034673977, -0.31951026071559846,
    -0.31951026071559846, -77.342032034673977, 77.987652556105175 };

  real_T tmp[280];
  real_T rseq[210];
  real_T vseq[71];
  real_T rtb_last_mv_0[4];
  real_T tmp_0[4];
  real_T rtb_DerivativeFilterPitch;
  real_T rtb_DerivativeFilterRoll;
  real_T rtb_DerivativeFilterYaw;
  real_T rtb_last_mv_idx_0;
  real_T rtb_last_mv_idx_1;
  real_T rtb_last_mv_idx_2;
  real_T rtb_last_mv_idx_3;
  real_T temp;
  real_T temp_0;
  real_T temp_tmp;
  real_T temp_tmp_tmp;
  int32_T i;
  if (rtmIsMajorTimeStep(hoverHardware2020a_M)) {
    /* set solver stop time */
    if (!(hoverHardware2020a_M->Timing.clockTick0+1)) {
      rtsiSetSolverStopTime(&hoverHardware2020a_M->solverInfo,
                            ((hoverHardware2020a_M->Timing.clockTickH0 + 1) *
        hoverHardware2020a_M->Timing.stepSize0 * 4294967296.0));
    } else {
      rtsiSetSolverStopTime(&hoverHardware2020a_M->solverInfo,
                            ((hoverHardware2020a_M->Timing.clockTick0 + 1) *
        hoverHardware2020a_M->Timing.stepSize0 +
        hoverHardware2020a_M->Timing.clockTickH0 *
        hoverHardware2020a_M->Timing.stepSize0 * 4294967296.0));
    }
  }                                    /* end MajorTimeStep */

  /* Update absolute time of base rate at minor time step */
  if (rtmIsMinorTimeStep(hoverHardware2020a_M)) {
    hoverHardware2020a_M->Timing.t[0] = rtsiGetT
      (&hoverHardware2020a_M->solverInfo);
  }

  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {
    /* S-Function (hil_read_encoder_timebase_block): '<S1>/HIL Read Encoder Timebase' */

    /* S-Function Block: hoverHardware2020a/3-DOF Hover Plant/HIL Read Encoder Timebase (hil_read_encoder_timebase_block) */
    {
      t_error result;
      result = hil_task_read_encoder
        (hoverHardware2020a_DW.HILReadEncoderTimebase_Task, 1,
         &hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      } else {
        rtb_HILReadEncoderTimebase_o1 =
          hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer[0];
        rtb_HILReadEncoderTimebase_o2 =
          hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer[1];
        rtb_HILReadEncoderTimebase_o3 =
          hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer[2];
      }
    }

    /* Gain: '<S1>/Encoder Resolution: Pitch' */
    hoverHardware2020a_B.pitch = hoverHardware2020a_P.K_EC_P *
      rtb_HILReadEncoderTimebase_o1;

    /* Gain: '<S1>/Encoder Resolution: Roll ' */
    hoverHardware2020a_B.roll = hoverHardware2020a_P.K_EC_R *
      rtb_HILReadEncoderTimebase_o2;

    /* Gain: '<S1>/Encoder Resolution: Yaw' */
    hoverHardware2020a_B.yaw = hoverHardware2020a_P.K_EC_Y *
      rtb_HILReadEncoderTimebase_o3;
  }

  /* TransferFcn: '<S1>/Derivative Filter: Pitch' */
  rtb_DerivativeFilterPitch = hoverHardware2020a_P.DerivativeFilterPitch_C[0] *
    hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[0] +
    hoverHardware2020a_P.DerivativeFilterPitch_C[1] *
    hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[1];

  /* TransferFcn: '<S1>/Derivative Filter: Roll' */
  rtb_DerivativeFilterRoll = hoverHardware2020a_P.DerivativeFilterRoll_C[0] *
    hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[0] +
    hoverHardware2020a_P.DerivativeFilterRoll_C[1] *
    hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[1];

  /* TransferFcn: '<S1>/Derivative Filter: Yaw' */
  rtb_DerivativeFilterYaw = hoverHardware2020a_P.DerivativeFilterYaw_C[0] *
    hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[0] +
    hoverHardware2020a_P.DerivativeFilterYaw_C[1] *
    hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[1];

  /* DataTypeConversion: '<S9>/mo or x Conversion' */
  hoverHardware2020a_B.moorxConversion[0] = hoverHardware2020a_B.yaw;
  hoverHardware2020a_B.moorxConversion[1] = hoverHardware2020a_B.pitch;
  hoverHardware2020a_B.moorxConversion[2] = hoverHardware2020a_B.roll;
  hoverHardware2020a_B.moorxConversion[3] = rtb_DerivativeFilterYaw;
  hoverHardware2020a_B.moorxConversion[4] = rtb_DerivativeFilterPitch;
  hoverHardware2020a_B.moorxConversion[5] = rtb_DerivativeFilterRoll;
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
    /* UnitDelay: '<S9>/last_mv' */
    rtb_last_mv_idx_0 = hoverHardware2020a_DW.last_mv_DSTATE[0];
    rtb_last_mv_idx_1 = hoverHardware2020a_DW.last_mv_DSTATE[1];
    rtb_last_mv_idx_2 = hoverHardware2020a_DW.last_mv_DSTATE[2];
    rtb_last_mv_idx_3 = hoverHardware2020a_DW.last_mv_DSTATE[3];
  }

  /* SignalGenerator: '<S2>/Signal Generator: Yaw' incorporates:
   *  Clock: '<S4>/Clock'
   */
  temp_tmp_tmp = hoverHardware2020a_M->Timing.t[0];
  temp = hoverHardware2020a_P.SignalGeneratorYaw_Frequency * temp_tmp_tmp;

  /* SignalGenerator: '<S2>/Signal Generator: Pitch' incorporates:
   *  SignalGenerator: '<S2>/Signal Generator: Yaw'
   */
  temp_0 = hoverHardware2020a_P.SignalGeneratorPitch_Frequency * temp_tmp_tmp;

  /* SignalGenerator: '<S2>/Signal Generator: Roll' incorporates:
   *  SignalGenerator: '<S2>/Signal Generator: Yaw'
   */
  temp_tmp = hoverHardware2020a_P.SignalGeneratorRoll_Frequency * temp_tmp_tmp;

  /* SignalGenerator: '<S2>/Signal Generator: Yaw' */
  if (temp - floor(temp) >= 0.5) {
    temp = hoverHardware2020a_P.SignalGeneratorYaw_Amplitude;
  } else {
    temp = -hoverHardware2020a_P.SignalGeneratorYaw_Amplitude;
  }

  /* RateLimiter: '<S2>/Limit Rate of Desired Angle' incorporates:
   *  Constant: '<S2>/Constant: Yaw (deg)'
   *  Gain: '<S2>/Amplitude: Yaw (deg)'
   *  Gain: '<S7>/Gain1'
   *  Sum: '<S2>/Sum1'
   */
  hoverHardware2020a_B.LimitRateofDesiredAngle[0] =
    (hoverHardware2020a_P.AmplitudeYawdeg_Gain * temp +
     hoverHardware2020a_P.ConstantYawdeg_Value) *
    hoverHardware2020a_P.Gain1_Gain;

  /* SignalGenerator: '<S2>/Signal Generator: Pitch' */
  if (temp_0 - floor(temp_0) >= 0.5) {
    temp = hoverHardware2020a_P.SignalGeneratorPitch_Amplitude;
  } else {
    temp = -hoverHardware2020a_P.SignalGeneratorPitch_Amplitude;
  }

  /* RateLimiter: '<S2>/Limit Rate of Desired Angle' incorporates:
   *  Constant: '<S2>/Constant: Pitch (deg)'
   *  Gain: '<S2>/Amplitude: Pitch (deg)'
   *  Gain: '<S5>/Gain1'
   *  Sum: '<S2>/Sum'
   */
  hoverHardware2020a_B.LimitRateofDesiredAngle[1] =
    (hoverHardware2020a_P.AmplitudePitchdeg_Gain * temp +
     hoverHardware2020a_P.ConstantPitchdeg_Value) *
    hoverHardware2020a_P.Gain1_Gain_c;

  /* SignalGenerator: '<S2>/Signal Generator: Roll' */
  if (temp_tmp - floor(temp_tmp) >= 0.5) {
    temp_tmp = hoverHardware2020a_P.SignalGeneratorRoll_Amplitude;
  } else {
    temp_tmp = -hoverHardware2020a_P.SignalGeneratorRoll_Amplitude;
  }

  /* RateLimiter: '<S2>/Limit Rate of Desired Angle' incorporates:
   *  Constant: '<S2>/Constant: Roll (deg)'
   *  Gain: '<S2>/Amplitude: Roll (deg)'
   *  Gain: '<S6>/Gain1'
   *  Sum: '<S2>/Sum2'
   */
  hoverHardware2020a_B.LimitRateofDesiredAngle[2] =
    (hoverHardware2020a_P.AmplitudeRolldeg_Gain * temp_tmp +
     hoverHardware2020a_P.ConstantRolldeg_Value) *
    hoverHardware2020a_P.Gain1_Gain_d;
  if (!(hoverHardware2020a_DW.LastMajorTime == (rtInf))) {
    temp_0 = hoverHardware2020a_M->Timing.t[0] -
      hoverHardware2020a_DW.LastMajorTime;
    temp = temp_0 * hoverHardware2020a_P.CMD_RATE_LIMIT;
    temp_0 *= -hoverHardware2020a_P.CMD_RATE_LIMIT;
    temp_tmp = hoverHardware2020a_B.LimitRateofDesiredAngle[0] -
      hoverHardware2020a_DW.PrevY[0];
    if (temp_tmp > temp) {
      /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
      hoverHardware2020a_B.LimitRateofDesiredAngle[0] =
        hoverHardware2020a_DW.PrevY[0] + temp;
    } else {
      if (temp_tmp < temp_0) {
        /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
        hoverHardware2020a_B.LimitRateofDesiredAngle[0] =
          hoverHardware2020a_DW.PrevY[0] + temp_0;
      }
    }

    temp_tmp = hoverHardware2020a_B.LimitRateofDesiredAngle[1] -
      hoverHardware2020a_DW.PrevY[1];
    if (temp_tmp > temp) {
      /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
      hoverHardware2020a_B.LimitRateofDesiredAngle[1] =
        hoverHardware2020a_DW.PrevY[1] + temp;
    } else {
      if (temp_tmp < temp_0) {
        /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
        hoverHardware2020a_B.LimitRateofDesiredAngle[1] =
          hoverHardware2020a_DW.PrevY[1] + temp_0;
      }
    }

    temp_tmp = hoverHardware2020a_B.LimitRateofDesiredAngle[2] -
      hoverHardware2020a_DW.PrevY[2];
    if (temp_tmp > temp) {
      /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
      hoverHardware2020a_B.LimitRateofDesiredAngle[2] =
        hoverHardware2020a_DW.PrevY[2] + temp;
    } else {
      if (temp_tmp < temp_0) {
        /* RateLimiter: '<S2>/Limit Rate of Desired Angle' */
        hoverHardware2020a_B.LimitRateofDesiredAngle[2] =
          hoverHardware2020a_DW.PrevY[2] + temp_0;
      }
    }
  }

  /* ManualSwitch: '<Root>/Manual Switch' */
  if (hoverHardware2020a_P.ManualSwitch_CurrentSetting == 1) {
    /* ManualSwitch: '<Root>/Manual Switch' incorporates:
     *  Gain: '<S2>/Convert to State with 6 Elements'
     */
    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.ManualSwitch[i] = 0.0;
      hoverHardware2020a_B.ManualSwitch[i] +=
        hoverHardware2020a_P.ConverttoStatewith6Elements_Gai[i] *
        hoverHardware2020a_B.LimitRateofDesiredAngle[0];
      hoverHardware2020a_B.ManualSwitch[i] +=
        hoverHardware2020a_P.ConverttoStatewith6Elements_Gai[i + 6] *
        hoverHardware2020a_B.LimitRateofDesiredAngle[1];
      hoverHardware2020a_B.ManualSwitch[i] +=
        hoverHardware2020a_P.ConverttoStatewith6Elements_Gai[i + 12] *
        hoverHardware2020a_B.LimitRateofDesiredAngle[2];
    }
  } else {
    /* ManualSwitch: '<Root>/Manual Switch' */
    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.ManualSwitch[i] = 0.0;
    }
  }

  /* End of ManualSwitch: '<Root>/Manual Switch' */
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
    /* MATLAB Function: '<S29>/optimizer' incorporates:
     *  Memory: '<S9>/Memory'
     */
    /* MATLAB Function 'MPC Controller/MPC/optimizer/optimizer': '<S30>:1' */
    /* '<S30>:1:54' */
    /* '<S30>:1:142' */
    /* '<S30>:1:143' */
    /* '<S30>:1:147' */
    for (i = 0; i < 71; i++) {
      vseq[i] = 1.0;
    }

    for (i = 0; i < 70; i++) {
      rseq[i * 3] = hoverHardware2020a_B.ManualSwitch[0];
      rseq[i * 3 + 1] = hoverHardware2020a_B.ManualSwitch[1];
      rseq[i * 3 + 2] = hoverHardware2020a_B.ManualSwitch[2];
    }

    /* '<S30>:1:59' */
    /* '<S30>:1:69' */
    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.xest[i] = hoverHardware2020a_B.moorxConversion[i];
    }

    /* '<S30>:1:140' */
    memcpy(&hoverHardware2020a_B.iAout[0],
           &hoverHardware2020a_DW.Memory_PreviousInput[0], 460U * sizeof
           (boolean_T));
    rtb_last_mv_0[0] = rtb_last_mv_idx_0;
    rtb_last_mv_0[1] = rtb_last_mv_idx_1;
    rtb_last_mv_0[2] = rtb_last_mv_idx_2;
    rtb_last_mv_0[3] = rtb_last_mv_idx_3;
    for (i = 0; i < 1420; i++) {
      hoverHardware2020a_B.dv1[i] = 0.0;
    }

    for (i = 0; i < 32660; i++) {
      hoverHardware2020a_B.dv[i] = -0.0;
    }

    for (i = 0; i < 280; i++) {
      tmp[i] = 0.0;
    }

    tmp_0[0] = 0.0;
    tmp_0[1] = 0.0;
    tmp_0[2] = 0.0;
    tmp_0[3] = 0.0;
    hoverHardw_mpcblock_optimizer_m(rseq, vseq, hoverHardware2020a_B.xest,
      rtb_last_mv_0, hoverHardware2020a_B.iAout, b, c, d, e, f,
      hoverHardware2020a_B.dv1, g, h, k, hoverHardware2020a_B.dv, tmp, tmp_0, l,
      n, hoverHardware2020a_B.u, &temp);

    /* End of MATLAB Function: '<S29>/optimizer' */

    /* Gain: '<S1>/Cable Gain Pre-Compensation' */
    /* '<S30>:1:140' */
    /* '<S30>:1:157' */
    /* '<S30>:1:158' */
    /* '<S30>:1:167' */
    /* '<S30>:1:170' */
    temp = 1.0 / hoverHardware2020a_P.K_AMP;

    /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
     *  Constant: '<S3>/Bias Voltage1'
     *  Gain: '<S9>/umin_scale1'
     *  Sum: '<S3>/Sum'
     */
    rtb_CableGainPreCompensation[0] = hoverHardware2020a_P.umin_scale1_Gain[0] *
      hoverHardware2020a_B.u[0] + hoverHardware2020a_P.V_bias;

    /* Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP' */
    if (rtb_CableGainPreCompensation[0] > hoverHardware2020a_P.VMAX_AMP) {
      /* Gain: '<S1>/Cable Gain Pre-Compensation' */
      rtb_CableGainPreCompensation[0] = hoverHardware2020a_P.VMAX_AMP;
    } else {
      if (rtb_CableGainPreCompensation[0] <
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe) {
        /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
         *  Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
         */
        rtb_CableGainPreCompensation[0] =
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe;
      }
    }

    /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
     *  Constant: '<S3>/Bias Voltage1'
     *  Gain: '<S9>/umin_scale1'
     *  Sum: '<S3>/Sum'
     */
    rtb_CableGainPreCompensation[0] *= temp;
    rtb_CableGainPreCompensation[1] = hoverHardware2020a_P.umin_scale1_Gain[1] *
      hoverHardware2020a_B.u[1] + hoverHardware2020a_P.V_bias;

    /* Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP' */
    if (rtb_CableGainPreCompensation[1] > hoverHardware2020a_P.VMAX_AMP) {
      /* Gain: '<S1>/Cable Gain Pre-Compensation' */
      rtb_CableGainPreCompensation[1] = hoverHardware2020a_P.VMAX_AMP;
    } else {
      if (rtb_CableGainPreCompensation[1] <
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe) {
        /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
         *  Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
         */
        rtb_CableGainPreCompensation[1] =
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe;
      }
    }

    /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
     *  Constant: '<S3>/Bias Voltage1'
     *  Gain: '<S9>/umin_scale1'
     *  Sum: '<S3>/Sum'
     */
    rtb_CableGainPreCompensation[1] *= temp;
    rtb_CableGainPreCompensation[2] = hoverHardware2020a_P.umin_scale1_Gain[2] *
      hoverHardware2020a_B.u[2] + hoverHardware2020a_P.V_bias;

    /* Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP' */
    if (rtb_CableGainPreCompensation[2] > hoverHardware2020a_P.VMAX_AMP) {
      /* Gain: '<S1>/Cable Gain Pre-Compensation' */
      rtb_CableGainPreCompensation[2] = hoverHardware2020a_P.VMAX_AMP;
    } else {
      if (rtb_CableGainPreCompensation[2] <
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe) {
        /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
         *  Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
         */
        rtb_CableGainPreCompensation[2] =
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe;
      }
    }

    /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
     *  Constant: '<S3>/Bias Voltage1'
     *  Gain: '<S9>/umin_scale1'
     *  Sum: '<S3>/Sum'
     */
    rtb_CableGainPreCompensation[2] *= temp;
    rtb_CableGainPreCompensation[3] = hoverHardware2020a_P.umin_scale1_Gain[3] *
      hoverHardware2020a_B.u[3] + hoverHardware2020a_P.V_bias;

    /* Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP' */
    if (rtb_CableGainPreCompensation[3] > hoverHardware2020a_P.VMAX_AMP) {
      /* Gain: '<S1>/Cable Gain Pre-Compensation' */
      rtb_CableGainPreCompensation[3] = hoverHardware2020a_P.VMAX_AMP;
    } else {
      if (rtb_CableGainPreCompensation[3] <
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe) {
        /* Gain: '<S1>/Cable Gain Pre-Compensation' incorporates:
         *  Saturate: '<S1>/UPM Voltage Limit: 0 to VMAX_AMP'
         */
        rtb_CableGainPreCompensation[3] =
          hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe;
      }
    }

    /* Gain: '<S1>/Cable Gain Pre-Compensation' */
    rtb_CableGainPreCompensation[3] *= temp;

    /* S-Function (hil_write_analog_block): '<S1>/HIL Write Analog' */

    /* S-Function Block: hoverHardware2020a/3-DOF Hover Plant/HIL Write Analog (hil_write_analog_block) */
    {
      t_error result;
      result = hil_write_analog(hoverHardware2020a_DW.HILInitialize_Card,
        hoverHardware2020a_P.HILWriteAnalog_channels, 4,
        &rtb_CableGainPreCompensation[0]);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      }
    }

    /* Gain: '<S1>/Cable Gain' */
    hoverHardware2020a_B.CableGain[0] = hoverHardware2020a_P.K_AMP *
      rtb_CableGainPreCompensation[0];
    hoverHardware2020a_B.CableGain[1] = hoverHardware2020a_P.K_AMP *
      rtb_CableGainPreCompensation[1];
    hoverHardware2020a_B.CableGain[2] = hoverHardware2020a_P.K_AMP *
      rtb_CableGainPreCompensation[2];
    hoverHardware2020a_B.CableGain[3] = hoverHardware2020a_P.K_AMP *
      rtb_CableGainPreCompensation[3];
  }

  for (i = 0; i < 6; i++) {
    /* Gain: '<S31>/Gain' */
    hoverHardware2020a_B.Gain[i] = hoverHardware2020a_P.Gain_Gain *
      hoverHardware2020a_B.ManualSwitch[i];
  }

  /* Gain: '<S32>/Gain' */
  hoverHardware2020a_B.Gain_d[0] = hoverHardware2020a_P.Gain_Gain_e *
    hoverHardware2020a_B.yaw;
  hoverHardware2020a_B.Gain_d[1] = hoverHardware2020a_P.Gain_Gain_e *
    hoverHardware2020a_B.pitch;
  hoverHardware2020a_B.Gain_d[2] = hoverHardware2020a_P.Gain_Gain_e *
    hoverHardware2020a_B.roll;
  hoverHardware2020a_B.Gain_d[3] = hoverHardware2020a_P.Gain_Gain_e *
    rtb_DerivativeFilterYaw;
  hoverHardware2020a_B.Gain_d[4] = hoverHardware2020a_P.Gain_Gain_e *
    rtb_DerivativeFilterPitch;
  hoverHardware2020a_B.Gain_d[5] = hoverHardware2020a_P.Gain_Gain_e *
    rtb_DerivativeFilterRoll;
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {
  }

  /* Integrator: '<S4>/Integrator' */
  hoverHardware2020a_B.IAE[0] = hoverHardware2020a_X.Integrator_CSTATE[0];

  /* Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_B.ITAE[0] = hoverHardware2020a_X.Integrator1_CSTATE[0];

  /* Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_B.ISE[0] = hoverHardware2020a_X.Integrator2_CSTATE[0];

  /* Integrator: '<S4>/Integrator' */
  hoverHardware2020a_B.IAE[1] = hoverHardware2020a_X.Integrator_CSTATE[1];

  /* Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_B.ITAE[1] = hoverHardware2020a_X.Integrator1_CSTATE[1];

  /* Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_B.ISE[1] = hoverHardware2020a_X.Integrator2_CSTATE[1];

  /* Integrator: '<S4>/Integrator' */
  hoverHardware2020a_B.IAE[2] = hoverHardware2020a_X.Integrator_CSTATE[2];

  /* Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_B.ITAE[2] = hoverHardware2020a_X.Integrator1_CSTATE[2];

  /* Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_B.ISE[2] = hoverHardware2020a_X.Integrator2_CSTATE[2];

  /* Integrator: '<S4>/Integrator3' */
  hoverHardware2020a_B.ISCI[0] = hoverHardware2020a_X.Integrator3_CSTATE[0];
  hoverHardware2020a_B.ISCI[1] = hoverHardware2020a_X.Integrator3_CSTATE[1];
  hoverHardware2020a_B.ISCI[2] = hoverHardware2020a_X.Integrator3_CSTATE[2];
  hoverHardware2020a_B.ISCI[3] = hoverHardware2020a_X.Integrator3_CSTATE[3];
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {
    /* SignalConversion generated from: '<S4>/To Workspace' */
    hoverHardware2020a_B.performanceIndices[0] = hoverHardware2020a_B.IAE[0];
    hoverHardware2020a_B.performanceIndices[3] = hoverHardware2020a_B.ITAE[0];
    hoverHardware2020a_B.performanceIndices[6] = hoverHardware2020a_B.ISE[0];
    hoverHardware2020a_B.performanceIndices[1] = hoverHardware2020a_B.IAE[1];
    hoverHardware2020a_B.performanceIndices[4] = hoverHardware2020a_B.ITAE[1];
    hoverHardware2020a_B.performanceIndices[7] = hoverHardware2020a_B.ISE[1];
    hoverHardware2020a_B.performanceIndices[2] = hoverHardware2020a_B.IAE[2];
    hoverHardware2020a_B.performanceIndices[5] = hoverHardware2020a_B.ITAE[2];
    hoverHardware2020a_B.performanceIndices[8] = hoverHardware2020a_B.ISE[2];
    hoverHardware2020a_B.performanceIndices[9] = hoverHardware2020a_B.ISCI[0];
    hoverHardware2020a_B.performanceIndices[10] = hoverHardware2020a_B.ISCI[1];
    hoverHardware2020a_B.performanceIndices[11] = hoverHardware2020a_B.ISCI[2];
    hoverHardware2020a_B.performanceIndices[12] = hoverHardware2020a_B.ISCI[3];
  }

  /* Sum: '<S4>/Sum' */
  hoverHardware2020a_B.errorSignals[0] = hoverHardware2020a_B.Gain[0] -
    hoverHardware2020a_B.Gain_d[0];
  hoverHardware2020a_B.errorSignals[1] = hoverHardware2020a_B.Gain[1] -
    hoverHardware2020a_B.Gain_d[1];
  hoverHardware2020a_B.errorSignals[2] = hoverHardware2020a_B.Gain[2] -
    hoverHardware2020a_B.Gain_d[2];
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {
  }

  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
  }

  /* Clock: '<S4>/Clock' */
  hoverHardware2020a_B.Clock = temp_tmp_tmp;
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {
  }

  /* Abs: '<S4>/Abs' */
  hoverHardware2020a_B.absErrors[0] = fabs(hoverHardware2020a_B.errorSignals[0]);

  /* Product: '<S4>/Product' */
  hoverHardware2020a_B.Product[0] = hoverHardware2020a_B.absErrors[0] *
    hoverHardware2020a_B.Clock;

  /* Math: '<S4>/Square' */
  hoverHardware2020a_B.Square[0] = hoverHardware2020a_B.errorSignals[0] *
    hoverHardware2020a_B.errorSignals[0];

  /* Abs: '<S4>/Abs' */
  hoverHardware2020a_B.absErrors[1] = fabs(hoverHardware2020a_B.errorSignals[1]);

  /* Product: '<S4>/Product' */
  hoverHardware2020a_B.Product[1] = hoverHardware2020a_B.absErrors[1] *
    hoverHardware2020a_B.Clock;

  /* Math: '<S4>/Square' */
  hoverHardware2020a_B.Square[1] = hoverHardware2020a_B.errorSignals[1] *
    hoverHardware2020a_B.errorSignals[1];

  /* Abs: '<S4>/Abs' */
  hoverHardware2020a_B.absErrors[2] = fabs(hoverHardware2020a_B.errorSignals[2]);

  /* Product: '<S4>/Product' */
  hoverHardware2020a_B.Product[2] = hoverHardware2020a_B.absErrors[2] *
    hoverHardware2020a_B.Clock;

  /* Math: '<S4>/Square' */
  hoverHardware2020a_B.Square[2] = hoverHardware2020a_B.errorSignals[2] *
    hoverHardware2020a_B.errorSignals[2];
  if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
      hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
    /* Math: '<S4>/Square1' */
    hoverHardware2020a_B.Square1[0] = hoverHardware2020a_B.CableGain[0] *
      hoverHardware2020a_B.CableGain[0];
    hoverHardware2020a_B.Square1[1] = hoverHardware2020a_B.CableGain[1] *
      hoverHardware2020a_B.CableGain[1];
    hoverHardware2020a_B.Square1[2] = hoverHardware2020a_B.CableGain[2] *
      hoverHardware2020a_B.CableGain[2];
    hoverHardware2020a_B.Square1[3] = hoverHardware2020a_B.CableGain[3] *
      hoverHardware2020a_B.CableGain[3];
  }

  if (rtmIsMajorTimeStep(hoverHardware2020a_M)) {
    if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
        hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
      /* Update for UnitDelay: '<S9>/last_mv' */
      hoverHardware2020a_DW.last_mv_DSTATE[0] = hoverHardware2020a_B.u[0];
      hoverHardware2020a_DW.last_mv_DSTATE[1] = hoverHardware2020a_B.u[1];
      hoverHardware2020a_DW.last_mv_DSTATE[2] = hoverHardware2020a_B.u[2];
      hoverHardware2020a_DW.last_mv_DSTATE[3] = hoverHardware2020a_B.u[3];

      /* Update for Memory: '<S9>/Memory' */
      memcpy(&hoverHardware2020a_DW.Memory_PreviousInput[0],
             &hoverHardware2020a_B.iAout[0], 460U * sizeof(boolean_T));
    }

    /* Update for RateLimiter: '<S2>/Limit Rate of Desired Angle' */
    hoverHardware2020a_DW.PrevY[0] =
      hoverHardware2020a_B.LimitRateofDesiredAngle[0];
    hoverHardware2020a_DW.PrevY[1] =
      hoverHardware2020a_B.LimitRateofDesiredAngle[1];
    hoverHardware2020a_DW.PrevY[2] =
      hoverHardware2020a_B.LimitRateofDesiredAngle[2];
    hoverHardware2020a_DW.LastMajorTime = hoverHardware2020a_M->Timing.t[0];

    /* External mode */
    rtExtModeUploadCheckTrigger(3);

    {                                  /* Sample time: [0.0s, 0.0s] */
      rtExtModeUpload(0, (real_T)hoverHardware2020a_M->Timing.t[0]);
    }

    if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
        hoverHardware2020a_M->Timing.TaskCounters.TID[1] == 0) {/* Sample time: [0.002s, 0.0s] */
      rtExtModeUpload(1, (real_T)(((hoverHardware2020a_M->Timing.clockTick1+
        hoverHardware2020a_M->Timing.clockTickH1* 4294967296.0)) * 0.002));
    }

    if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
        hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {/* Sample time: [0.02s, 0.0s] */
      rtExtModeUpload(2, (real_T)(((hoverHardware2020a_M->Timing.clockTick2+
        hoverHardware2020a_M->Timing.clockTickH2* 4294967296.0)) * 0.02));
    }
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(hoverHardware2020a_M)) {
    /* signal main to stop simulation */
    {                                  /* Sample time: [0.0s, 0.0s] */
      if ((rtmGetTFinal(hoverHardware2020a_M)!=-1) &&
          !((rtmGetTFinal(hoverHardware2020a_M)-
             (((hoverHardware2020a_M->Timing.clockTick1+
                hoverHardware2020a_M->Timing.clockTickH1* 4294967296.0)) * 0.002))
            > (((hoverHardware2020a_M->Timing.clockTick1+
                 hoverHardware2020a_M->Timing.clockTickH1* 4294967296.0)) *
               0.002) * (DBL_EPSILON))) {
        rtmSetErrorStatus(hoverHardware2020a_M, "Simulation finished");
      }

      if (rtmGetStopRequested(hoverHardware2020a_M)) {
        rtmSetErrorStatus(hoverHardware2020a_M, "Simulation finished");
      }
    }

    rt_ertODEUpdateContinuousStates(&hoverHardware2020a_M->solverInfo);

    /* Update absolute time for base rate */
    /* The "clockTick0" counts the number of times the code of this task has
     * been executed. The absolute time is the multiplication of "clockTick0"
     * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
     * overflow during the application lifespan selected.
     * Timer of this task consists of two 32 bit unsigned integers.
     * The two integers represent the low bits Timing.clockTick0 and the high bits
     * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
     */
    if (!(++hoverHardware2020a_M->Timing.clockTick0)) {
      ++hoverHardware2020a_M->Timing.clockTickH0;
    }

    hoverHardware2020a_M->Timing.t[0] = rtsiGetSolverStopTime
      (&hoverHardware2020a_M->solverInfo);

    {
      /* Update absolute timer for sample time: [0.002s, 0.0s] */
      /* The "clockTick1" counts the number of times the code of this task has
       * been executed. The resolution of this integer timer is 0.002, which is the step size
       * of the task. Size of "clockTick1" ensures timer will not overflow during the
       * application lifespan selected.
       * Timer of this task consists of two 32 bit unsigned integers.
       * The two integers represent the low bits Timing.clockTick1 and the high bits
       * Timing.clockTickH1. When the low bit overflows to 0, the high bits increment.
       */
      hoverHardware2020a_M->Timing.clockTick1++;
      if (!hoverHardware2020a_M->Timing.clockTick1) {
        hoverHardware2020a_M->Timing.clockTickH1++;
      }
    }

    if (rtmIsMajorTimeStep(hoverHardware2020a_M) &&
        hoverHardware2020a_M->Timing.TaskCounters.TID[2] == 0) {
      /* Update absolute timer for sample time: [0.02s, 0.0s] */
      /* The "clockTick2" counts the number of times the code of this task has
       * been executed. The resolution of this integer timer is 0.02, which is the step size
       * of the task. Size of "clockTick2" ensures timer will not overflow during the
       * application lifespan selected.
       * Timer of this task consists of two 32 bit unsigned integers.
       * The two integers represent the low bits Timing.clockTick2 and the high bits
       * Timing.clockTickH2. When the low bit overflows to 0, the high bits increment.
       */
      hoverHardware2020a_M->Timing.clockTick2++;
      if (!hoverHardware2020a_M->Timing.clockTick2) {
        hoverHardware2020a_M->Timing.clockTickH2++;
      }
    }

    rate_scheduler();
  }                                    /* end MajorTimeStep */
}

/* Derivatives for root system: '<Root>' */
void hoverHardware2020a_derivatives(void)
{
  XDot_hoverHardware2020a_T *_rtXdot;
  _rtXdot = ((XDot_hoverHardware2020a_T *) hoverHardware2020a_M->derivs);

  /* Derivatives for TransferFcn: '<S1>/Derivative Filter: Pitch' */
  _rtXdot->DerivativeFilterPitch_CSTATE[0] = 0.0;
  _rtXdot->DerivativeFilterPitch_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterPitch_A[0] *
    hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[0];
  _rtXdot->DerivativeFilterPitch_CSTATE[1] = 0.0;
  _rtXdot->DerivativeFilterPitch_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterPitch_A[1] *
    hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[1];
  _rtXdot->DerivativeFilterPitch_CSTATE[1] +=
    hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[0];
  _rtXdot->DerivativeFilterPitch_CSTATE[0] += hoverHardware2020a_B.pitch;

  /* Derivatives for TransferFcn: '<S1>/Derivative Filter: Roll' */
  _rtXdot->DerivativeFilterRoll_CSTATE[0] = 0.0;
  _rtXdot->DerivativeFilterRoll_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterRoll_A[0] *
    hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[0];
  _rtXdot->DerivativeFilterRoll_CSTATE[1] = 0.0;
  _rtXdot->DerivativeFilterRoll_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterRoll_A[1] *
    hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[1];
  _rtXdot->DerivativeFilterRoll_CSTATE[1] +=
    hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[0];
  _rtXdot->DerivativeFilterRoll_CSTATE[0] += hoverHardware2020a_B.roll;

  /* Derivatives for TransferFcn: '<S1>/Derivative Filter: Yaw' */
  _rtXdot->DerivativeFilterYaw_CSTATE[0] = 0.0;
  _rtXdot->DerivativeFilterYaw_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterYaw_A[0] *
    hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[0];
  _rtXdot->DerivativeFilterYaw_CSTATE[1] = 0.0;
  _rtXdot->DerivativeFilterYaw_CSTATE[0] +=
    hoverHardware2020a_P.DerivativeFilterYaw_A[1] *
    hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[1];
  _rtXdot->DerivativeFilterYaw_CSTATE[1] +=
    hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[0];
  _rtXdot->DerivativeFilterYaw_CSTATE[0] += hoverHardware2020a_B.yaw;

  /* Derivatives for Integrator: '<S4>/Integrator' */
  _rtXdot->Integrator_CSTATE[0] = hoverHardware2020a_B.absErrors[0];

  /* Derivatives for Integrator: '<S4>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[0] = hoverHardware2020a_B.Product[0];

  /* Derivatives for Integrator: '<S4>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[0] = hoverHardware2020a_B.Square[0];

  /* Derivatives for Integrator: '<S4>/Integrator' */
  _rtXdot->Integrator_CSTATE[1] = hoverHardware2020a_B.absErrors[1];

  /* Derivatives for Integrator: '<S4>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[1] = hoverHardware2020a_B.Product[1];

  /* Derivatives for Integrator: '<S4>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[1] = hoverHardware2020a_B.Square[1];

  /* Derivatives for Integrator: '<S4>/Integrator' */
  _rtXdot->Integrator_CSTATE[2] = hoverHardware2020a_B.absErrors[2];

  /* Derivatives for Integrator: '<S4>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[2] = hoverHardware2020a_B.Product[2];

  /* Derivatives for Integrator: '<S4>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[2] = hoverHardware2020a_B.Square[2];

  /* Derivatives for Integrator: '<S4>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[0] = hoverHardware2020a_B.Square1[0];
  _rtXdot->Integrator3_CSTATE[1] = hoverHardware2020a_B.Square1[1];
  _rtXdot->Integrator3_CSTATE[2] = hoverHardware2020a_B.Square1[2];
  _rtXdot->Integrator3_CSTATE[3] = hoverHardware2020a_B.Square1[3];
}

/* Model initialize function */
void hoverHardware2020a_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize real-time model */
  (void) memset((void *)hoverHardware2020a_M, 0,
                sizeof(RT_MODEL_hoverHardware2020a_T));

  {
    /* Setup solver object */
    rtsiSetSimTimeStepPtr(&hoverHardware2020a_M->solverInfo,
                          &hoverHardware2020a_M->Timing.simTimeStep);
    rtsiSetTPtr(&hoverHardware2020a_M->solverInfo, &rtmGetTPtr
                (hoverHardware2020a_M));
    rtsiSetStepSizePtr(&hoverHardware2020a_M->solverInfo,
                       &hoverHardware2020a_M->Timing.stepSize0);
    rtsiSetdXPtr(&hoverHardware2020a_M->solverInfo,
                 &hoverHardware2020a_M->derivs);
    rtsiSetContStatesPtr(&hoverHardware2020a_M->solverInfo, (real_T **)
                         &hoverHardware2020a_M->contStates);
    rtsiSetNumContStatesPtr(&hoverHardware2020a_M->solverInfo,
      &hoverHardware2020a_M->Sizes.numContStates);
    rtsiSetNumPeriodicContStatesPtr(&hoverHardware2020a_M->solverInfo,
      &hoverHardware2020a_M->Sizes.numPeriodicContStates);
    rtsiSetPeriodicContStateIndicesPtr(&hoverHardware2020a_M->solverInfo,
      &hoverHardware2020a_M->periodicContStateIndices);
    rtsiSetPeriodicContStateRangesPtr(&hoverHardware2020a_M->solverInfo,
      &hoverHardware2020a_M->periodicContStateRanges);
    rtsiSetErrorStatusPtr(&hoverHardware2020a_M->solverInfo, (&rtmGetErrorStatus
      (hoverHardware2020a_M)));
    rtsiSetRTModelPtr(&hoverHardware2020a_M->solverInfo, hoverHardware2020a_M);
  }

  rtsiSetSimTimeStep(&hoverHardware2020a_M->solverInfo, MAJOR_TIME_STEP);
  hoverHardware2020a_M->intgData.f[0] = hoverHardware2020a_M->odeF[0];
  hoverHardware2020a_M->contStates = ((X_hoverHardware2020a_T *)
    &hoverHardware2020a_X);
  rtsiSetSolverData(&hoverHardware2020a_M->solverInfo, (void *)
                    &hoverHardware2020a_M->intgData);
  rtsiSetSolverName(&hoverHardware2020a_M->solverInfo,"ode1");
  rtmSetTPtr(hoverHardware2020a_M, &hoverHardware2020a_M->Timing.tArray[0]);
  rtmSetTFinal(hoverHardware2020a_M, 30.0);
  hoverHardware2020a_M->Timing.stepSize0 = 0.002;

  /* External mode info */
  hoverHardware2020a_M->Sizes.checksums[0] = (1037610622U);
  hoverHardware2020a_M->Sizes.checksums[1] = (1747394083U);
  hoverHardware2020a_M->Sizes.checksums[2] = (3598476880U);
  hoverHardware2020a_M->Sizes.checksums[3] = (720669664U);

  {
    static const sysRanDType rtAlwaysEnabled = SUBSYS_RAN_BC_ENABLE;
    static RTWExtModeInfo rt_ExtModeInfo;
    static const sysRanDType *systemRan[3];
    hoverHardware2020a_M->extModeInfo = (&rt_ExtModeInfo);
    rteiSetSubSystemActiveVectorAddresses(&rt_ExtModeInfo, systemRan);
    systemRan[0] = &rtAlwaysEnabled;
    systemRan[1] = &rtAlwaysEnabled;
    systemRan[2] = &rtAlwaysEnabled;
    rteiSetModelMappingInfoPtr(hoverHardware2020a_M->extModeInfo,
      &hoverHardware2020a_M->SpecialInfo.mappingInfo);
    rteiSetChecksumsPtr(hoverHardware2020a_M->extModeInfo,
                        hoverHardware2020a_M->Sizes.checksums);
    rteiSetTPtr(hoverHardware2020a_M->extModeInfo, rtmGetTPtr
                (hoverHardware2020a_M));
  }

  /* block I/O */
  (void) memset(((void *) &hoverHardware2020a_B), 0,
                sizeof(B_hoverHardware2020a_T));

  {
    int32_T i;
    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.moorxConversion[i] = 0.0;
    }

    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.ManualSwitch[i] = 0.0;
    }

    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.Gain[i] = 0.0;
    }

    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.Gain_d[i] = 0.0;
    }

    for (i = 0; i < 13; i++) {
      hoverHardware2020a_B.performanceIndices[i] = 0.0;
    }

    for (i = 0; i < 6; i++) {
      hoverHardware2020a_B.xest[i] = 0.0;
    }

    hoverHardware2020a_B.pitch = 0.0;
    hoverHardware2020a_B.roll = 0.0;
    hoverHardware2020a_B.yaw = 0.0;
    hoverHardware2020a_B.LimitRateofDesiredAngle[0] = 0.0;
    hoverHardware2020a_B.LimitRateofDesiredAngle[1] = 0.0;
    hoverHardware2020a_B.LimitRateofDesiredAngle[2] = 0.0;
    hoverHardware2020a_B.CableGain[0] = 0.0;
    hoverHardware2020a_B.CableGain[1] = 0.0;
    hoverHardware2020a_B.CableGain[2] = 0.0;
    hoverHardware2020a_B.CableGain[3] = 0.0;
    hoverHardware2020a_B.IAE[0] = 0.0;
    hoverHardware2020a_B.IAE[1] = 0.0;
    hoverHardware2020a_B.IAE[2] = 0.0;
    hoverHardware2020a_B.ITAE[0] = 0.0;
    hoverHardware2020a_B.ITAE[1] = 0.0;
    hoverHardware2020a_B.ITAE[2] = 0.0;
    hoverHardware2020a_B.ISE[0] = 0.0;
    hoverHardware2020a_B.ISE[1] = 0.0;
    hoverHardware2020a_B.ISE[2] = 0.0;
    hoverHardware2020a_B.ISCI[0] = 0.0;
    hoverHardware2020a_B.ISCI[1] = 0.0;
    hoverHardware2020a_B.ISCI[2] = 0.0;
    hoverHardware2020a_B.ISCI[3] = 0.0;
    hoverHardware2020a_B.errorSignals[0] = 0.0;
    hoverHardware2020a_B.errorSignals[1] = 0.0;
    hoverHardware2020a_B.errorSignals[2] = 0.0;
    hoverHardware2020a_B.Clock = 0.0;
    hoverHardware2020a_B.absErrors[0] = 0.0;
    hoverHardware2020a_B.absErrors[1] = 0.0;
    hoverHardware2020a_B.absErrors[2] = 0.0;
    hoverHardware2020a_B.Product[0] = 0.0;
    hoverHardware2020a_B.Product[1] = 0.0;
    hoverHardware2020a_B.Product[2] = 0.0;
    hoverHardware2020a_B.Square[0] = 0.0;
    hoverHardware2020a_B.Square[1] = 0.0;
    hoverHardware2020a_B.Square[2] = 0.0;
    hoverHardware2020a_B.Square1[0] = 0.0;
    hoverHardware2020a_B.Square1[1] = 0.0;
    hoverHardware2020a_B.Square1[2] = 0.0;
    hoverHardware2020a_B.Square1[3] = 0.0;
    hoverHardware2020a_B.u[0] = 0.0;
    hoverHardware2020a_B.u[1] = 0.0;
    hoverHardware2020a_B.u[2] = 0.0;
    hoverHardware2020a_B.u[3] = 0.0;
  }

  /* states (continuous) */
  {
    (void) memset((void *)&hoverHardware2020a_X, 0,
                  sizeof(X_hoverHardware2020a_T));
  }

  /* states (dwork) */
  (void) memset((void *)&hoverHardware2020a_DW, 0,
                sizeof(DW_hoverHardware2020a_T));
  hoverHardware2020a_DW.last_mv_DSTATE[0] = 0.0;
  hoverHardware2020a_DW.last_mv_DSTATE[1] = 0.0;
  hoverHardware2020a_DW.last_mv_DSTATE[2] = 0.0;
  hoverHardware2020a_DW.last_mv_DSTATE[3] = 0.0;

  {
    int32_T i;
    for (i = 0; i < 8; i++) {
      hoverHardware2020a_DW.HILInitialize_AOVoltages[i] = 0.0;
    }
  }

  {
    int32_T i;
    for (i = 0; i < 8; i++) {
      hoverHardware2020a_DW.HILInitialize_POValues[i] = 0.0;
    }
  }

  hoverHardware2020a_DW.PrevY[0] = 0.0;
  hoverHardware2020a_DW.PrevY[1] = 0.0;
  hoverHardware2020a_DW.PrevY[2] = 0.0;
  hoverHardware2020a_DW.LastMajorTime = 0.0;

  /* data type transition information */
  {
    static DataTypeTransInfo dtInfo;
    (void) memset((char_T *) &dtInfo, 0,
                  sizeof(dtInfo));
    hoverHardware2020a_M->SpecialInfo.mappingInfo = (&dtInfo);
    dtInfo.numDataTypes = 18;
    dtInfo.dataTypeSizes = &rtDataTypeSizes[0];
    dtInfo.dataTypeNames = &rtDataTypeNames[0];

    /* Block I/O transition table */
    dtInfo.BTransTable = &rtBTransTable;

    /* Parameters transition table */
    dtInfo.PTransTable = &rtPTransTable;
  }

  /* Start for S-Function (hil_initialize_block): '<S1>/HIL Initialize' */

  /* S-Function Block: hoverHardware2020a/3-DOF Hover Plant/HIL Initialize (hil_initialize_block) */
  {
    static const t_uint analog_input_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    static const t_double analog_input_minimums[8U] = {
      -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
    };

    static const t_double analog_input_maximums[8U] = {
      10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
    };

    static const t_uint analog_output_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    static const t_double analog_output_minimums[8U] = {
      -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
      , -10.0
    };

    static const t_double analog_output_maximums[8U] = {
      10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
      , 10.0
    };

    static const t_double initial_analog_outputs[8U] = {
      0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
    };

    static const t_uint digital_output_channels[4U] = {
      0
      , 1
      , 2
      , 3
    };

    static const t_boolean initial_digital_outputs[4U] = {
      false
      , false
      , false
      , false
    };

    static const t_uint encoder_input_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    static const t_encoder_quadrature_mode encoder_quadrature[8U] = {
      ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
      , ENCODER_QUADRATURE_4X
    };

    static const t_int32 initial_encoder_counts[8U] = {
      0
      , 0
      , 0
      , 0
      , 0
      , 0
      , 0
      , 0
    };

    static const t_uint pwm_output_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    static const t_pwm_mode pwm_output_modes[8U] = {
      PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
      , PWM_DUTY_CYCLE_MODE
    };

    static const t_double pwm_output_frequencies[8] = {
      24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
      , 24305.934065934067
    };

    static const t_pwm_configuration pwm_output_configurations[8U] = {
      PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
      , PWM_UNIPOLAR_CONFIGURATION
    };

    static const t_pwm_alignment pwm_output_alignments[8U] = {
      PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
      , PWM_LEADING_EDGE_ALIGNED
    };

    static const t_pwm_polarity pwm_output_polarities[8U] = {
      PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
      , PWM_ACTIVE_HIGH_POLARITY
    };

    static const t_double pwm_output_leading_deadbands[8U] = {
      0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
    };

    static const t_double pwm_output_trailing_deadbands[8U] = {
      0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
    };

    static const t_double initial_pwm_outputs[8U] = {
      0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
      , 0.0
    };

    t_int result;
    t_boolean is_switching;
    result = hil_open("q8_usb", "0", &hoverHardware2020a_DW.HILInitialize_Card);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      return;
    }

    is_switching = false;
    result = hil_set_card_specific_options
      (hoverHardware2020a_DW.HILInitialize_Card, "update_rate=normal", 19);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      return;
    }

    result = hil_watchdog_clear(hoverHardware2020a_DW.HILInitialize_Card);
    if (result < 0 && result != -QERR_HIL_WATCHDOG_CLEAR) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      return;
    }

    if (!is_switching) {
      result = hil_set_analog_input_ranges
        (hoverHardware2020a_DW.HILInitialize_Card, analog_input_channels, 8U,
         analog_input_minimums, analog_input_maximums);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_set_analog_output_ranges
        (hoverHardware2020a_DW.HILInitialize_Card, analog_output_channels, 8U,
         analog_output_minimums, analog_output_maximums);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_write_analog(hoverHardware2020a_DW.HILInitialize_Card,
        analog_output_channels, 8U, initial_analog_outputs);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    result = hil_set_digital_directions(hoverHardware2020a_DW.HILInitialize_Card,
      NULL, 0U, digital_output_channels, 4U);
    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
      return;
    }

    if (!is_switching) {
      result = hil_write_digital(hoverHardware2020a_DW.HILInitialize_Card,
        digital_output_channels, 4U, (t_boolean *) initial_digital_outputs);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_set_encoder_quadrature_mode
        (hoverHardware2020a_DW.HILInitialize_Card, encoder_input_channels, 8U,
         (t_encoder_quadrature_mode *) encoder_quadrature);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_set_encoder_counts(hoverHardware2020a_DW.HILInitialize_Card,
        encoder_input_channels, 8U, initial_encoder_counts);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_set_pwm_mode(hoverHardware2020a_DW.HILInitialize_Card,
        pwm_output_channels, 8U, (t_pwm_mode *) pwm_output_modes);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }

      result = hil_set_pwm_frequency(hoverHardware2020a_DW.HILInitialize_Card,
        pwm_output_channels, 8, pwm_output_frequencies);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }

      result = hil_set_pwm_configuration
        (hoverHardware2020a_DW.HILInitialize_Card, pwm_output_channels, 8U,
         (t_pwm_configuration *) pwm_output_configurations,
         (t_pwm_alignment *) pwm_output_alignments,
         (t_pwm_polarity *) pwm_output_polarities);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }

      result = hil_set_pwm_deadband(hoverHardware2020a_DW.HILInitialize_Card,
        pwm_output_channels, 8U,
        pwm_output_leading_deadbands, pwm_output_trailing_deadbands);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }

    if (!is_switching) {
      result = hil_write_pwm(hoverHardware2020a_DW.HILInitialize_Card,
        pwm_output_channels, 8U, initial_pwm_outputs);
      if (result < 0) {
        msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
          (_rt_error_message));
        rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        return;
      }
    }
  }

  /* Start for S-Function (hil_read_encoder_timebase_block): '<S1>/HIL Read Encoder Timebase' */

  /* S-Function Block: hoverHardware2020a/3-DOF Hover Plant/HIL Read Encoder Timebase (hil_read_encoder_timebase_block) */
  {
    t_error result;
    result = hil_task_create_encoder_reader
      (hoverHardware2020a_DW.HILInitialize_Card,
       hoverHardware2020a_P.HILReadEncoderTimebase_SamplesI,
       hoverHardware2020a_P.HILReadEncoderTimebase_Channels, 3,
       &hoverHardware2020a_DW.HILReadEncoderTimebase_Task);
    if (result >= 0) {
      result = hil_task_set_buffer_overflow_mode
        (hoverHardware2020a_DW.HILReadEncoderTimebase_Task,
         (t_buffer_overflow_mode)
         (hoverHardware2020a_P.HILReadEncoderTimebase_Overflow - 1));
    }

    if (result < 0) {
      msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
        (_rt_error_message));
      rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
    }
  }

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Pitch' */
  hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[0] = 0.0;

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Roll' */
  hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[0] = 0.0;

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Yaw' */
  hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[0] = 0.0;

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Pitch' */
  hoverHardware2020a_X.DerivativeFilterPitch_CSTATE[1] = 0.0;

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Roll' */
  hoverHardware2020a_X.DerivativeFilterRoll_CSTATE[1] = 0.0;

  /* InitializeConditions for TransferFcn: '<S1>/Derivative Filter: Yaw' */
  hoverHardware2020a_X.DerivativeFilterYaw_CSTATE[1] = 0.0;

  /* InitializeConditions for UnitDelay: '<S9>/last_mv' */
  hoverHardware2020a_DW.last_mv_DSTATE[0] =
    hoverHardware2020a_P.last_mv_InitialCondition[0];
  hoverHardware2020a_DW.last_mv_DSTATE[1] =
    hoverHardware2020a_P.last_mv_InitialCondition[1];
  hoverHardware2020a_DW.last_mv_DSTATE[2] =
    hoverHardware2020a_P.last_mv_InitialCondition[2];
  hoverHardware2020a_DW.last_mv_DSTATE[3] =
    hoverHardware2020a_P.last_mv_InitialCondition[3];

  /* InitializeConditions for RateLimiter: '<S2>/Limit Rate of Desired Angle' */
  hoverHardware2020a_DW.LastMajorTime = (rtInf);

  /* InitializeConditions for Memory: '<S9>/Memory' */
  memcpy(&hoverHardware2020a_DW.Memory_PreviousInput[0],
         &hoverHardware2020a_P.Memory_InitialCondition[0], 460U * sizeof
         (boolean_T));

  /* InitializeConditions for Integrator: '<S4>/Integrator' */
  hoverHardware2020a_X.Integrator_CSTATE[0] = hoverHardware2020a_P.Integrator_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_X.Integrator1_CSTATE[0] =
    hoverHardware2020a_P.Integrator1_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_X.Integrator2_CSTATE[0] =
    hoverHardware2020a_P.Integrator2_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator' */
  hoverHardware2020a_X.Integrator_CSTATE[1] = hoverHardware2020a_P.Integrator_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_X.Integrator1_CSTATE[1] =
    hoverHardware2020a_P.Integrator1_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_X.Integrator2_CSTATE[1] =
    hoverHardware2020a_P.Integrator2_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator' */
  hoverHardware2020a_X.Integrator_CSTATE[2] = hoverHardware2020a_P.Integrator_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator1' */
  hoverHardware2020a_X.Integrator1_CSTATE[2] =
    hoverHardware2020a_P.Integrator1_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator2' */
  hoverHardware2020a_X.Integrator2_CSTATE[2] =
    hoverHardware2020a_P.Integrator2_IC;

  /* InitializeConditions for Integrator: '<S4>/Integrator3' */
  hoverHardware2020a_X.Integrator3_CSTATE[0] =
    hoverHardware2020a_P.Integrator3_IC;
  hoverHardware2020a_X.Integrator3_CSTATE[1] =
    hoverHardware2020a_P.Integrator3_IC;
  hoverHardware2020a_X.Integrator3_CSTATE[2] =
    hoverHardware2020a_P.Integrator3_IC;
  hoverHardware2020a_X.Integrator3_CSTATE[3] =
    hoverHardware2020a_P.Integrator3_IC;
}

/* Model terminate function */
void hoverHardware2020a_terminate(void)
{
  /* Terminate for S-Function (hil_initialize_block): '<S1>/HIL Initialize' */

  /* S-Function Block: hoverHardware2020a/3-DOF Hover Plant/HIL Initialize (hil_initialize_block) */
  {
    t_boolean is_switching;
    t_int result;
    t_uint32 num_final_analog_outputs = 0;
    static const t_uint analog_output_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    t_uint32 num_final_digital_outputs = 0;
    static const t_uint digital_output_channels[4U] = {
      0
      , 1
      , 2
      , 3
    };

    t_uint32 num_final_pwm_outputs = 0;
    static const t_uint pwm_output_channels[8U] = {
      0
      , 1
      , 2
      , 3
      , 4
      , 5
      , 6
      , 7
    };

    hil_task_stop_all(hoverHardware2020a_DW.HILInitialize_Card);
    hil_monitor_stop_all(hoverHardware2020a_DW.HILInitialize_Card);
    is_switching = false;
    if ((hoverHardware2020a_P.HILInitialize_AOTerminate && !is_switching) ||
        (hoverHardware2020a_P.HILInitialize_AOExit && is_switching)) {
      {
        int_T i1;
        real_T *dw_AOVoltages = &hoverHardware2020a_DW.HILInitialize_AOVoltages
          [0];
        for (i1=0; i1 < 8; i1++) {
          dw_AOVoltages[i1] = hoverHardware2020a_P.HILInitialize_AOFinal;
        }
      }

      num_final_analog_outputs = 8U;
    } else {
      num_final_analog_outputs = 0;
    }

    if ((hoverHardware2020a_P.HILInitialize_DOTerminate && !is_switching) ||
        (hoverHardware2020a_P.HILInitialize_DOExit && is_switching)) {
      hoverHardware2020a_DW.HILInitialize_DOBits[0] =
        hoverHardware2020a_P.HILInitialize_DOFinal;
      hoverHardware2020a_DW.HILInitialize_DOBits[1] =
        hoverHardware2020a_P.HILInitialize_DOFinal;
      hoverHardware2020a_DW.HILInitialize_DOBits[2] =
        hoverHardware2020a_P.HILInitialize_DOFinal;
      hoverHardware2020a_DW.HILInitialize_DOBits[3] =
        hoverHardware2020a_P.HILInitialize_DOFinal;
      num_final_digital_outputs = 4U;
    } else {
      num_final_digital_outputs = 0;
    }

    if ((hoverHardware2020a_P.HILInitialize_POTerminate && !is_switching) ||
        (hoverHardware2020a_P.HILInitialize_POExit && is_switching)) {
      {
        int_T i1;
        real_T *dw_POValues = &hoverHardware2020a_DW.HILInitialize_POValues[0];
        for (i1=0; i1 < 8; i1++) {
          dw_POValues[i1] = hoverHardware2020a_P.HILInitialize_POFinal;
        }
      }

      num_final_pwm_outputs = 8U;
    } else {
      num_final_pwm_outputs = 0;
    }

    if (0
        || num_final_analog_outputs > 0
        || num_final_pwm_outputs > 0
        || num_final_digital_outputs > 0
        ) {
      /* Attempt to write the final outputs atomically (due to firmware issue in old Q2-USB). Otherwise write channels individually */
      result = hil_write(hoverHardware2020a_DW.HILInitialize_Card
                         , analog_output_channels, num_final_analog_outputs
                         , pwm_output_channels, num_final_pwm_outputs
                         , digital_output_channels, num_final_digital_outputs
                         , NULL, 0
                         , &hoverHardware2020a_DW.HILInitialize_AOVoltages[0]
                         , &hoverHardware2020a_DW.HILInitialize_POValues[0]
                         , (t_boolean *)
                         &hoverHardware2020a_DW.HILInitialize_DOBits[0]
                         , NULL
                         );
      if (result == -QERR_HIL_WRITE_NOT_SUPPORTED) {
        t_error local_result;
        result = 0;

        /* The hil_write operation is not supported by this card. Write final outputs for each channel type */
        if (num_final_analog_outputs > 0) {
          local_result = hil_write_analog
            (hoverHardware2020a_DW.HILInitialize_Card, analog_output_channels,
             num_final_analog_outputs,
             &hoverHardware2020a_DW.HILInitialize_AOVoltages[0]);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (num_final_pwm_outputs > 0) {
          local_result = hil_write_pwm(hoverHardware2020a_DW.HILInitialize_Card,
            pwm_output_channels, num_final_pwm_outputs,
            &hoverHardware2020a_DW.HILInitialize_POValues[0]);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (num_final_digital_outputs > 0) {
          local_result = hil_write_digital
            (hoverHardware2020a_DW.HILInitialize_Card, digital_output_channels,
             num_final_digital_outputs, (t_boolean *)
             &hoverHardware2020a_DW.HILInitialize_DOBits[0]);
          if (local_result < 0) {
            result = local_result;
          }
        }

        if (result < 0) {
          msg_get_error_messageA(NULL, result, _rt_error_message, sizeof
            (_rt_error_message));
          rtmSetErrorStatus(hoverHardware2020a_M, _rt_error_message);
        }
      }
    }

    hil_task_delete_all(hoverHardware2020a_DW.HILInitialize_Card);
    hil_monitor_delete_all(hoverHardware2020a_DW.HILInitialize_Card);
    hil_close(hoverHardware2020a_DW.HILInitialize_Card);
    hoverHardware2020a_DW.HILInitialize_Card = NULL;
  }
}
