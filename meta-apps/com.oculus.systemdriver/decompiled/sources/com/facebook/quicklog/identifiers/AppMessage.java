package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppMessage {
    public static final int APP_MESSAGE = 682035835;
    public static final short MODULE_ID = 10407;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2683) {
            return "APP_MESSAGE_APP_MESSAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
