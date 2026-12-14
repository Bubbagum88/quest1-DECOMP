package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RealtimeNt {
    public static final short MODULE_ID = 893;
    public static final int SUBSCRIPTION_ACTIVE = 58523649;
    public static final int VIEW_ATTACHED = 58523650;
    public static final int VIEW_MOUNTED = 58523652;
    public static final int VIEW_VISIBLE = 58523651;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REALTIME_NT_SUBSCRIPTION_ACTIVE";
        }
        if (moduleInternalMarkerId == 2) {
            return "REALTIME_NT_VIEW_ATTACHED";
        }
        if (moduleInternalMarkerId == 3) {
            return "REALTIME_NT_VIEW_VISIBLE";
        }
        if (moduleInternalMarkerId == 4) {
            return "REALTIME_NT_VIEW_MOUNTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
