package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Distribgw {
    public static final int EVENT_ESTABLISHING_STREAM = 76222128;
    public static final int EVENT_NETWORK_CHANGE = 76221508;
    public static final int EVENT_STREAM_LIFECYCLE = 76221888;
    public static final short MODULE_ID = 1163;
    public static final int MSYS_DGW_REQUESTS = 76228318;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3140) {
            return "DISTRIBGW_EVENT_NETWORK_CHANGE";
        }
        if (moduleInternalMarkerId == 3520) {
            return "DISTRIBGW_EVENT_STREAM_LIFECYCLE";
        }
        if (moduleInternalMarkerId == 3760) {
            return "DISTRIBGW_EVENT_ESTABLISHING_STREAM";
        }
        if (moduleInternalMarkerId == 9950) {
            return "DISTRIBGW_MSYS_DGW_REQUESTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
