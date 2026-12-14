package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Sharesheet {
    public static final int CREATE_I18N_MODULE_CONSTANTS = 13369350;
    public static final short MODULE_ID = 204;
    public static final int REAL_TIME_RANKING = 13376502;
    public static final int SHARESHEET_DIRECT_SEND_TIME = 13369347;
    public static final int SHARESHEET_LOAD_TTI = 13369345;
    public static final int SHARESHEET_LOAD_TTRC = 13369352;
    public static final int SHARESHEET_NEWFEED_POST_TIME = 13369346;
    public static final int SHARESHEET_STORY_POST_TIME = 13369348;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SHARESHEET_SHARESHEET_LOAD_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "SHARESHEET_SHARESHEET_NEWFEED_POST_TIME";
        }
        if (moduleInternalMarkerId == 3) {
            return "SHARESHEET_SHARESHEET_DIRECT_SEND_TIME";
        }
        if (moduleInternalMarkerId == 4) {
            return "SHARESHEET_SHARESHEET_STORY_POST_TIME";
        }
        if (moduleInternalMarkerId == 6) {
            return "SHARESHEET_CREATE_I18N_MODULE_CONSTANTS";
        }
        if (moduleInternalMarkerId == 8) {
            return "SHARESHEET_SHARESHEET_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 7158) {
            return "SHARESHEET_REAL_TIME_RANKING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
