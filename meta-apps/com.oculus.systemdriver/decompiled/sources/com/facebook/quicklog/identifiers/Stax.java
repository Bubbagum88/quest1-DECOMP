package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Stax {
    public static final int MESSAGE_SEND_EXPERIENCE = 344076658;
    public static final short MODULE_ID = 5250;
    public static final int THREADLIST_TO_THREADVIEW = 344075179;
    public static final int USER_TYPING = 344075671;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11179) {
            return "STAX_THREADLIST_TO_THREADVIEW";
        }
        if (moduleInternalMarkerId == 11671) {
            return "STAX_USER_TYPING";
        }
        if (moduleInternalMarkerId == 12658) {
            return "STAX_MESSAGE_SEND_EXPERIENCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
