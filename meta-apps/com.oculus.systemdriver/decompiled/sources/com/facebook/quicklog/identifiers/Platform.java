package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Platform {
    public static final short MODULE_ID = 123;
    public static final int PLATFORM_COMPOSER_ACTIVITY_TTI = 8060935;
    public static final int PLATFORM_COMPOSER_TTI = 8060932;
    public static final int PLATFORM_JSDIALOG_LAUNCH_SEQUENCE = 8060930;
    public static final int PLATFORM_SHARE_INTENT_HANDLER_PHASE = 8060934;
    public static final int PLATFORM_SHARE_TTI = 8060933;
    public static final int SHOWN_NOTIFICATION = 8076996;
    public static final int SHOWN_NOTIFICATION_TEST = 8076353;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "PLATFORM_PLATFORM_JSDIALOG_LAUNCH_SEQUENCE";
        }
        if (moduleInternalMarkerId == 15425) {
            return "PLATFORM_SHOWN_NOTIFICATION_TEST";
        }
        if (moduleInternalMarkerId == 16068) {
            return "PLATFORM_SHOWN_NOTIFICATION";
        }
        if (moduleInternalMarkerId == 4) {
            return "PLATFORM_PLATFORM_COMPOSER_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "PLATFORM_SHARE_TTI";
        }
        if (moduleInternalMarkerId == 6) {
            return "PLATFORM_SHARE_INTENT_HANDLER_PHASE";
        }
        if (moduleInternalMarkerId == 7) {
            return "PLATFORM_COMPOSER_ACTIVITY_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
