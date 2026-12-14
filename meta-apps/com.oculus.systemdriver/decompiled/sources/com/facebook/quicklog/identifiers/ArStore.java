package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArStore {
    public static final int APP_LOAD_PERFORMANCE = 822030032;
    public static final int AUGMENT_LOAD_PERFORMANCE = 822033803;
    public static final short MODULE_ID = 12543;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11984) {
            return "AR_STORE_APP_LOAD_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 15755) {
            return "AR_STORE_AUGMENT_LOAD_PERFORMANCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
