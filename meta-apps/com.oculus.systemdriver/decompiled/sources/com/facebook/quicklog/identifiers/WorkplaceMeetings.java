package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceMeetings {
    public static final short MODULE_ID = 5364;
    public static final int RSVP = 351543111;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8007) {
            return "WORKPLACE_MEETINGS_RSVP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
