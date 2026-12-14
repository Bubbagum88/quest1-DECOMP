package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CsrPlayground {
    public static final short MODULE_ID = 15490;
    public static final int PLAYGROUND_CSR_TAIL_LOAD = 1015152642;
    public static final int PLAYGROUND_TTRC = 1015152641;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CSR_PLAYGROUND_PLAYGROUND_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "CSR_PLAYGROUND_PLAYGROUND_CSR_TAIL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
