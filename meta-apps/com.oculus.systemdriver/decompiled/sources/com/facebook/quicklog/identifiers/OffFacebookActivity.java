package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OffFacebookActivity {
    public static final short MODULE_ID = 647;
    public static final int OFA_FBLITE_APP = 42417878;
    public static final int OFA_MSITE_APP = 42406132;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4340) {
            return "OFF_FACEBOOK_ACTIVITY_OFA_MSITE_APP";
        }
        if (moduleInternalMarkerId == 16086) {
            return "OFF_FACEBOOK_ACTIVITY_OFA_FBLITE_APP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
