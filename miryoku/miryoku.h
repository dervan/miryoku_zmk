// Copyright 2022 Manna Harbour
// https://github.com/manna-harbour/miryoku

#pragma once

#include "miryoku_babel/miryoku_layer_selection.h"
#include "miryoku_babel/miryoku_layer_list.h"

#define U_MACRO_VA_ARGS(macro, ...) macro(__VA_ARGS__)
#define U_STRINGIFY(x) #x
#define U_MACRO(name,...) \
/ { \
  macros { \
    name: name { \
      compatible = "zmk,behavior-macro"; \
      #binding-cells = <0>; \
      __VA_ARGS__ \
    }; \
  }; \
};

#define U_NP &none // key is not present
#define U_NA &none // present but not available for use
#define U_NU &none // available but not used

#define U_TAPPING_TERM 150
#define U_TAPPING_TERM_SLOW 250
#define U_QUICK_TAP_TERM 90

#include "miryoku_clipboard.h"

#include "miryoku_double_tap_guard.h"

#include "miryoku_shift_functions.h"

#include "miryoku_mousekeys.h"

#if defined (MIRYOKU_KLUDGE_TAPDELAY)
  #include "miryoku_kludge_tapdelay.h"
#else
  #include "miryoku_behaviors.h"
#endif

#if defined (MIRYOKU_HRM_POSITIONS_LEFT) && defined (MIRYOKU_HRM_POSITIONS_RIGHT) && !defined (MIRYOKU_KLUDGE_TAPDELAY)
  #define U_HML(MOD, TAP) &hml MOD TAP
  #define U_HMR(MOD, TAP) &hmr MOD TAP
#else
  #define U_HML(MOD, TAP) U_MT(MOD, TAP)
  #define U_HMR(MOD, TAP) U_MT(MOD, TAP)
#endif

#if defined (MIRYOKU_KLUDGE_TAPDELAY)
  #define U_LT_FLOW(LAYER, TAP) U_LT(LAYER, TAP)
#else
  #define U_LT_FLOW(LAYER, TAP) &u_lt_flow LAYER TAP
#endif
