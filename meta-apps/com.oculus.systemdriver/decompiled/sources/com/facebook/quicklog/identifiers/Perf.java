package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;

/* loaded from: classes.dex */
public class Perf {
    public static final int BENCHMARK = 196678;
    public static final int DEFAULT_TTRC_ANDROID = 196685;
    public static final int ELIGIBLE_FOR_INTERSTITIAL_TRIGGER = 196627;
    public static final int FBLITE_CLIENT_EVENT_MANAGER = 196658;
    public static final int FBLITE_CLIENT_FRAME_RENDER = 196662;
    public static final int FBLITE_CLIENT_INIT = 196637;
    public static final int FBLITE_CLIENT_SCROLL_PERF = 196661;
    public static final int FBLITE_CLIENT_TTI = 196640;
    public static final int FBLITE_CLIENT_TTI_SCREEN_DRAWN = 196643;
    public static final int FBLITE_CLIENT_TTI_SCREEN_READY = 196642;
    public static final int FBLITE_CONNECTION_INIT = 196638;
    public static final int FBLITE_SESSION_ESTABLISHED = 196639;
    public static final int FBLITE_SESSION_EVENT = 196651;
    public static final int FBLITE_SESSION_TICKET_AVAILABLE = 196659;
    public static final int GET_FETCH_INTERSTITIAL_RESULT = 196632;
    public static final int MEMORY_PROFILING = 196615;
    public static final int MESSENGER_WARMUP = 196686;
    public static final int MESSENGER_WARMUP_MB = 196687;
    public static final short MODULE_ID = 3;
    public static final int NFC_TEST = 196672;
    public static final int NFC_TEST_2 = 196673;
    public static final int NFC_TEST_3 = 196674;
    public static final int PERFLOG = 196613;
    public static final int QPL_CLIENT_TTI_TRACE = 196665;
    public static final int QPL_CLIENT_TTI_TRACE_2 = 196666;
    public static final int QUICKLOG = 196611;
    public static final int READ_TRIGGER_TOIDS = 196631;
    public static final int RESTORE_INTERSTITIAL_TRIGGER_STATE = 196628;
    public static final int RESTORE_LAZY_TRIGGER_IDS = 196630;
    public static final int SCROLLING_OTHER_SURFACE = 196668;
    public static final int SEQUENCELOG = 196612;
    public static final int TEST1 = 196609;
    public static final int TEST2 = 196610;
    public static final int TEST_ANJALI = 200228;
    public static final int TOUCH_EVENT_LATENCY = 196636;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TEST1234";
        }
        if (moduleInternalMarkerId == 2) {
            return "PERF_TEST2";
        }
        if (moduleInternalMarkerId == 3) {
            return "PERF_QUICKLOG";
        }
        if (moduleInternalMarkerId == 4) {
            return "PERF_SEQUENCELOG";
        }
        if (moduleInternalMarkerId == 5) {
            return "PERF_PERFLOG";
        }
        if (moduleInternalMarkerId == 7) {
            return "PERF_MEMORY_PROFILING";
        }
        if (moduleInternalMarkerId == 43) {
            return "PERF_FBLITE_SESSION_EVENT";
        }
        if (moduleInternalMarkerId == 60) {
            return "PERF_SCROLLING_OTHER_SURFACE";
        }
        if (moduleInternalMarkerId == 70) {
            return "PERF_BENCHMARK";
        }
        if (moduleInternalMarkerId == 3620) {
            return "PERF_TEST_ANJALI";
        }
        if (moduleInternalMarkerId == 19) {
            return "PERF_ELIGIBLE_FOR_INTERSTITIAL_TRIGGER";
        }
        if (moduleInternalMarkerId == 20) {
            return "PERF_RESTORE_INTERSTITIAL_TRIGGER_STATE";
        }
        if (moduleInternalMarkerId == 34) {
            return "PERF_FBLITE_CLIENT_TTI_SCREEN_READY";
        }
        if (moduleInternalMarkerId == 35) {
            return "PERF_FBLITE_CLIENT_TTI_SCREEN_DRAWN";
        }
        if (moduleInternalMarkerId == 50) {
            return "PERF_FBLITE_CLIENT_EVENT_MANAGER";
        }
        if (moduleInternalMarkerId == 51) {
            return "PERF_FBLITE_SESSION_TICKET_AVAILABLE";
        }
        if (moduleInternalMarkerId == 53) {
            return "PERF_FBLITE_CLIENT_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 54) {
            return "PERF_FBLITE_CLIENT_FRAME_RENDER";
        }
        if (moduleInternalMarkerId == 57) {
            return "PERF_QPL_CLIENT_TTI_TRACE";
        }
        if (moduleInternalMarkerId != 58) {
            switch (moduleInternalMarkerId) {
                case MotionEventCompat.AXIS_GAS /* 22 */:
                    return "PERF_RESTORE_LAZY_TRIGGER_IDS";
                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                    return "PERF_READ_TRIGGER_TOIDS";
                case 24:
                    return "PERF_GET_FETCH_INTERSTITIAL_RESULT";
                default:
                    switch (moduleInternalMarkerId) {
                        case 28:
                            return "PERF_TOUCH_EVENT_LATENCY";
                        case 29:
                            return "PERF_FBLITE_CLIENT_INIT";
                        case 30:
                            return "PERF_FBLITE_CONNECTION_INIT";
                        case 31:
                            return "PERF_FBLITE_SESSION_ESTABLISHED";
                        case 32:
                            return "PERF_FBLITE_CLIENT_TTI";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 64:
                                    return "PERF_NFC_TEST";
                                case RFC3986Utils.ASCII_UPPERCASE_A /* 65 */:
                                    return "PERF_NFC_TEST_2";
                                case 66:
                                    return "PERF_NFC_TEST_3";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 77:
                                            return "PERF_DEFAULT_TTRC_ANDROID";
                                        case 78:
                                            return "PERF_MESSENGER_WARMUP";
                                        case 79:
                                            return "PERF_MESSENGER_WARMUP_MB";
                                        default:
                                            return "UNDEFINED_QPL_EVENT";
                                    }
                            }
                    }
            }
        }
        return "PERF_QPL_CLIENT_TTI_TRACE_2";
    }
}
