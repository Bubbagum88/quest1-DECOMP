package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MnsTcp {
    public static final short MODULE_ID = 10851;
    public static final int SECURETCP_CONNECTED = 711134145;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3009) {
            return "MNS_TCP_SECURETCP_CONNECTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
