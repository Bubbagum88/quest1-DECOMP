package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Workspeed {
    public static final int MEDIA_UPLOAD = 44579884;
    public static final int MESSAGE_REACTION = 44580698;
    public static final int MIW_CHAT_TAB_OPEN_TIME = 44570598;
    public static final int MIW_ENTRY_CHAT_ICON = 44565634;
    public static final short MODULE_ID = 680;
    public static final int STARTUP = 44564481;
    public static final int THREADLIST_TO_THREADVIEW = 44564482;
    public static final int THREAD_LIST_SCROLL = 44564485;
    public static final int THREAD_VIEW_SCROLL = 44564486;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WORKSPEED_STARTUP";
        }
        if (moduleInternalMarkerId == 2) {
            return "WORKSPEED_THREADLIST_TO_THREADVIEW";
        }
        if (moduleInternalMarkerId == 5) {
            return "WORKSPEED_THREAD_LIST_SCROLL";
        }
        if (moduleInternalMarkerId == 6) {
            return "WORKSPEED_THREAD_VIEW_SCROLL";
        }
        if (moduleInternalMarkerId == 1154) {
            return "WORKSPEED_MIW_ENTRY_CHAT_ICON";
        }
        if (moduleInternalMarkerId == 6118) {
            return "WORKSPEED_MIW_CHAT_TAB_OPEN_TIME";
        }
        if (moduleInternalMarkerId == 15404) {
            return "WORKSPEED_MEDIA_UPLOAD";
        }
        if (moduleInternalMarkerId == 16218) {
            return "WORKSPEED_MESSAGE_REACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
