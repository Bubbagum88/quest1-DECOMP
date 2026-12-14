package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class UserPaySubsGifting {
    public static final short MODULE_ID = 5784;
    public static final int SUBS_GIFTING_ACCEPT_CLIENT = 379064702;
    public static final int SUBS_GIFTING_ACCEPT_SERVER = 379066708;
    public static final int SUBS_GIFTING_CLIENT = 379075379;
    public static final int SUBS_GIFTING_SERVER = 379068578;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4478) {
            return "USER_PAY_SUBS_GIFTING_SUBS_GIFTING_ACCEPT_CLIENT";
        }
        if (moduleInternalMarkerId == 6484) {
            return "USER_PAY_SUBS_GIFTING_SUBS_GIFTING_ACCEPT_SERVER";
        }
        if (moduleInternalMarkerId == 8354) {
            return "USER_PAY_SUBS_GIFTING_SUBS_GIFTING_SERVER";
        }
        if (moduleInternalMarkerId == 15155) {
            return "USER_PAY_SUBS_GIFTING_SUBS_GIFTING_CLIENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
