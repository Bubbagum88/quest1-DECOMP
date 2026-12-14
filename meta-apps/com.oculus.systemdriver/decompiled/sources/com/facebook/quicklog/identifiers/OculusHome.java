package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusHome {
    public static final int INIT = 50528257;
    public static final short MODULE_ID = 771;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "OCULUS_HOME_INIT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
