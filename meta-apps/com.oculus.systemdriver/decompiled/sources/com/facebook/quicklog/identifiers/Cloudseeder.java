package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Cloudseeder {
    public static final short MODULE_ID = 181;
    public static final int NETWORK_HISTOGRAMS = 11862017;
    public static final int SOCKET_TRACE = 11862018;
    public static final int SOCKET_TRACE_LONG_VIDEO = 11862019;
    public static final int TRACE_EXCEPTION = 11862020;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CLOUDSEEDER_NETWORK_HISTOGRAMS";
        }
        if (moduleInternalMarkerId == 2) {
            return "CLOUDSEEDER_SOCKET_TRACE";
        }
        if (moduleInternalMarkerId == 3) {
            return "CLOUDSEEDER_SOCKET_TRACE_LONG_VIDEO";
        }
        if (moduleInternalMarkerId == 4) {
            return "CLOUDSEEDER_TRACE_EXCEPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
