package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerCoreuserflow {
    public static final int CREATE_NEW_CHAT = 460133264;
    public static final int INBOX_LOAD_TILL_UI_DISPLAY = 460141193;
    public static final short MODULE_ID = 7021;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5008) {
            return "MESSENGER_COREUSERFLOW_CREATE_NEW_CHAT";
        }
        if (moduleInternalMarkerId == 12937) {
            return "MESSENGER_COREUSERFLOW_INBOX_LOAD_TILL_UI_DISPLAY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
