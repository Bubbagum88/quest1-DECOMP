package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerRcs {
    public static final int IMPORT_SYSTEM_CONTACT = 239941298;
    public static final int IMPORT_SYSTEM_MESSAGES = 239934651;
    public static final short MODULE_ID = 3661;
    public static final int SYNC_SYSTEM_CONTACTS = 239940738;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7355) {
            return "MESSENGER_RCS_IMPORT_SYSTEM_MESSAGES";
        }
        if (moduleInternalMarkerId == 13442) {
            return "MESSENGER_RCS_SYNC_SYSTEM_CONTACTS";
        }
        if (moduleInternalMarkerId == 14002) {
            return "MESSENGER_RCS_IMPORT_SYSTEM_CONTACT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
