package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AudioHome {
    public static final int INTERNAL_SCREEN_TTRC = 1029182430;
    public static final short MODULE_ID = 15704;
    public static final int SCREEN_PAGING_TTRC = 1029182255;
    public static final int SCREEN_TTRC = 1029192003;
    public static final int SCREEN_TTRC_WATCH = 1029190976;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4911) {
            return "AUDIO_HOME_SCREEN_PAGING_TTRC";
        }
        if (moduleInternalMarkerId == 5086) {
            return "AUDIO_HOME_INTERNAL_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 13632) {
            return "AUDIO_HOME_SCREEN_TTRC_WATCH";
        }
        if (moduleInternalMarkerId == 14659) {
            return "AUDIO_HOME_SCREEN_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
