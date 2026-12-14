package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceForGood {
    public static final short MODULE_ID = 1480;
    public static final int TOKEN_SUBMITTED = 96997416;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4136) {
            return "WORKPLACE_FOR_GOOD_TOKEN_SUBMITTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
