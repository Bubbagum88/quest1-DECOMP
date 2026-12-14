package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IdentitySwitcherPerf {
    public static final int ANDROID_ACCOUNT_SWITCHING_TTI = 305277364;
    public static final int ANDROID_PROFILE_SWITCHING_TTI = 305269132;
    public static final int ANDROID_PROFILE_SWITCHING_TTRC = 305268332;
    public static final short MODULE_ID = 4658;
    public static final int SWITCHER_BOTTOMSHEET_TTRC = 305274527;
    public static final int SWITCHER_BOTTOMSHEET_TTRC_V2 = 305274772;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1644) {
            return "IDENTITY_SWITCHER_PERF_ANDROID_PROFILE_SWITCHING_TTRC";
        }
        if (moduleInternalMarkerId == 2444) {
            return "IDENTITY_SWITCHER_PERF_ANDROID_PROFILE_SWITCHING_TTI";
        }
        if (moduleInternalMarkerId == 7839) {
            return "IDENTITY_SWITCHER_PERF_SWITCHER_BOTTOMSHEET_TTRC";
        }
        if (moduleInternalMarkerId == 8084) {
            return "IDENTITY_SWITCHER_PERF_SWITCHER_BOTTOMSHEET_TTRC_V2";
        }
        if (moduleInternalMarkerId == 10676) {
            return "IDENTITY_SWITCHER_PERF_ANDROID_ACCOUNT_SWITCHING_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
