package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerContactManager {
    public static final int CONTACT_MANAGER_LOAD_CONTACTS = 387582702;
    public static final short MODULE_ID = 5914;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2798) {
            return "MESSENGER_CONTACT_MANAGER_CONTACT_MANAGER_LOAD_CONTACTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
