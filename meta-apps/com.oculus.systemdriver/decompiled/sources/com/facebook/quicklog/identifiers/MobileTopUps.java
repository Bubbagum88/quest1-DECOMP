package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileTopUps {
    public static final int CONTACT_PICKER_ANDROID = 28049409;
    public static final short MODULE_ID = 428;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MOBILE_TOP_UPS_CONTACT_PICKER_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
