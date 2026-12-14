package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaSuperframe {
    public static final int AMBIENT_PHOTOS_FETCH_FRAMES = 43451597;
    public static final int AMBIENT_PHOTOS_PRELOAD_MEDIA = 43458207;
    public static final int INCALL_PHOTO_CAPTURE = 43466017;
    public static final int INCALL_PHOTO_UPLOAD = 43451693;
    public static final short MODULE_ID = 663;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1229) {
            return "ALOHA_SUPERFRAME_AMBIENT_PHOTOS_FETCH_FRAMES";
        }
        if (moduleInternalMarkerId == 1325) {
            return "ALOHA_SUPERFRAME_INCALL_PHOTO_UPLOAD";
        }
        if (moduleInternalMarkerId == 7839) {
            return "ALOHA_SUPERFRAME_AMBIENT_PHOTOS_PRELOAD_MEDIA";
        }
        if (moduleInternalMarkerId == 15649) {
            return "ALOHA_SUPERFRAME_INCALL_PHOTO_CAPTURE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
