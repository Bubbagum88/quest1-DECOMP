package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DisturbingMedia {
    public static final int GRAPHIC_PHOTO_SHOWN_NO_WARNING = 6946817;
    public static final int GRAPHIC_PHOTO_SHOWN_WITH_WARNING = 6946818;
    public static final int GRAPHIC_PHOTO_WARNING_DISMISSED = 6946819;
    public static final short MODULE_ID = 106;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DISTURBING_MEDIA_GRAPHIC_PHOTO_SHOWN_NO_WARNING";
        }
        if (moduleInternalMarkerId == 2) {
            return "DISTURBING_MEDIA_GRAPHIC_PHOTO_SHOWN_WITH_WARNING";
        }
        if (moduleInternalMarkerId == 3) {
            return "DISTURBING_MEDIA_GRAPHIC_PHOTO_WARNING_DISMISSED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
