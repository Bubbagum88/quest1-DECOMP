package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPresence {
    public static final int ACTIVE_STATUS_SETTING_ENTER = 91372485;
    public static final int INBOX_ACTIVE_NOW_INITIAL_LOADING = 91359801;
    public static final int INBOX_ACTIVE_NOW_LOADING = 91358261;
    public static final int INBOX_ACTIVE_NOW_LOADING_COLD_START = 91358617;
    public static final int INBOX_ACTIVE_NOW_LOADING_NON_COLDSTART = 91361950;
    public static final short MODULE_ID = 1394;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1077) {
            return "MESSENGER_PRESENCE_INBOX_ACTIVE_NOW_LOADING";
        }
        if (moduleInternalMarkerId == 1433) {
            return "MESSENGER_PRESENCE_INBOX_ACTIVE_NOW_LOADING_COLD_START";
        }
        if (moduleInternalMarkerId == 2617) {
            return "MESSENGER_PRESENCE_INBOX_ACTIVE_NOW_INITIAL_LOADING";
        }
        if (moduleInternalMarkerId == 4766) {
            return "MESSENGER_PRESENCE_INBOX_ACTIVE_NOW_LOADING_NON_COLDSTART";
        }
        if (moduleInternalMarkerId == 15301) {
            return "MESSENGER_PRESENCE_ACTIVE_STATUS_SETTING_ENTER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
