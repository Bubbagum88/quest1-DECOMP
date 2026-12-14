package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ColdStart {
    public static final int APPLICATION_CREATE = 7340053;
    public static final int BASE_CONTEXT_ATTACHED = 7340041;
    public static final int CREATE_DELEGATE = 7340039;
    public static final int ENSURE_DEXS_LOADED = 7340042;
    public static final int FBAPPIMPL_ON_CREATE = 7340038;
    public static final short MODULE_ID = 112;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6) {
            return "COLD_START_FBAPPIMPL_ON_CREATE";
        }
        if (moduleInternalMarkerId == 7) {
            return "COLD_START_CREATE_DELEGATE";
        }
        if (moduleInternalMarkerId == 9) {
            return "COLD_START_BASE_CONTEXT_ATTACHED";
        }
        if (moduleInternalMarkerId == 10) {
            return "COLD_START_ENSURE_DEXS_LOADED";
        }
        if (moduleInternalMarkerId == 21) {
            return "COLD_START_APPLICATION_CREATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
