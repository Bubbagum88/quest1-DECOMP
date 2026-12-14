package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteWatch {
    public static final int FBLITE_LIVE_BROADCASTING = 52497560;
    public static final int FBLITE_WATCH_CHANNELS = 52494337;
    public static final short MODULE_ID = 801;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "Fblite Channels Incoming Stories";
        }
        if (moduleInternalMarkerId == 3224) {
            return "FBLITE_WATCH_FBLITE_LIVE_BROADCASTING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
