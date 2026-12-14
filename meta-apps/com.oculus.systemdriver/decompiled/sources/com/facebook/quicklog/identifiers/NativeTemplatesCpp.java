package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeTemplatesCpp {
    public static final int BENCHMARK_1 = 31850497;
    public static final int CPP_TTI = 31850498;
    public static final short MODULE_ID = 486;
    public static final int RENDER_CPP = 31850501;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NATIVE_TEMPLATES_CPP_BENCHMARK_1";
        }
        if (moduleInternalMarkerId == 2) {
            return "NATIVE_TEMPLATES_CPP_CPP_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "NATIVE_TEMPLATES_CPP_RENDER_CPP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
