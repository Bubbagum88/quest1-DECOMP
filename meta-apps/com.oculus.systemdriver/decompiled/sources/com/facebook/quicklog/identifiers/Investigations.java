package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Investigations {
    public static final int EDIT_PROFILE = 716979633;
    public static final short MODULE_ID = 10940;
    public static final int REQUEST_LEGAL_APPROVAL = 716966485;
    public static final int START_PROFILE = 716966647;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2645) {
            return "INVESTIGATIONS_REQUEST_LEGAL_APPROVAL";
        }
        if (moduleInternalMarkerId == 2807) {
            return "INVESTIGATIONS_START_PROFILE";
        }
        if (moduleInternalMarkerId == 15793) {
            return "INVESTIGATIONS_EDIT_PROFILE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
