package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpPolls {
    public static final int INCALL_POLLS_CLOSE = 505360142;
    public static final int INCALL_POLLS_RESUME = 505363327;
    public static final int INCALL_POLLS_SETUP = 505353229;
    public static final int INCALL_POLLS_START = 505358857;
    public static final short MODULE_ID = 7711;
    public static final int POLL_TEMPLATE_DELETE = 505360365;
    public static final int POLL_TEMPLATE_SHARE = 505363883;
    public static final int POLL_TEMPLATE_UPDATE = 505357370;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5133) {
            return "RP_POLLS_INCALL_POLLS_SETUP";
        }
        if (moduleInternalMarkerId == 9274) {
            return "RP_POLLS_POLL_TEMPLATE_UPDATE";
        }
        if (moduleInternalMarkerId == 10761) {
            return "RP_POLLS_INCALL_POLLS_START";
        }
        if (moduleInternalMarkerId == 12046) {
            return "RP_POLLS_INCALL_POLLS_CLOSE";
        }
        if (moduleInternalMarkerId == 12269) {
            return "RP_POLLS_POLL_TEMPLATE_DELETE";
        }
        if (moduleInternalMarkerId == 15231) {
            return "RP_POLLS_INCALL_POLLS_RESUME";
        }
        if (moduleInternalMarkerId == 15787) {
            return "RP_POLLS_POLL_TEMPLATE_SHARE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
