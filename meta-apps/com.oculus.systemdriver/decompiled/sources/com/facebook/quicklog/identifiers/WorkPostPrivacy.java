package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkPostPrivacy {
    public static final short MODULE_ID = 942;
    public static final int PRIVACY_CHANGE = 61734913;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WORK_POST_PRIVACY_PRIVACY_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
