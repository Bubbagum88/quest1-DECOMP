package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Inspirations {
    public static final int CAMERAFRAGMENT_ONCREATE = 10551298;
    public static final int CAMERAFRAGMENT_ONCREATEVIEW = 10551299;
    public static final int CAMERAFRAGMENT_ONRESUME = 10551300;
    public static final short MODULE_ID = 161;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "INSPIRATIONS_CAMERAFRAGMENT_ONCREATE";
        }
        if (moduleInternalMarkerId == 3) {
            return "INSPIRATIONS_CAMERAFRAGMENT_ONCREATEVIEW";
        }
        if (moduleInternalMarkerId == 4) {
            return "INSPIRATIONS_CAMERAFRAGMENT_ONRESUME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
