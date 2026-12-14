package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerRoomsConnection {
    public static final int CREATE_ROOM = 992747273;
    public static final short MODULE_ID = 15148;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7945) {
            return "MESSENGER_ROOMS_CONNECTION_CREATE_ROOM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
