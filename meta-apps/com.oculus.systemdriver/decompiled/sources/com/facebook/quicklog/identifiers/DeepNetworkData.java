package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DeepNetworkData {
    public static final int GENERAL = 6094849;
    public static final short MODULE_ID = 93;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DEEP_NETWORK_DATA_GENERAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
