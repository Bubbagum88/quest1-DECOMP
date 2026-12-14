package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WebliteOneTrace {
    public static final int INPUT_DELAY = 737280003;
    public static final int LONGTASK = 737280004;
    public static final short MODULE_ID = 11250;
    public static final int RESPONSIVENESS = 737280002;
    public static final int SCROLL = 737280001;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WEBLITE_ONE_TRACE_SCROLL";
        }
        if (moduleInternalMarkerId == 2) {
            return "WEBLITE_ONE_TRACE_RESPONSIVENESS";
        }
        if (moduleInternalMarkerId == 3) {
            return "WEBLITE_ONE_TRACE_INPUT_DELAY";
        }
        if (moduleInternalMarkerId == 4) {
            return "WEBLITE_ONE_TRACE_LONGTASK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
