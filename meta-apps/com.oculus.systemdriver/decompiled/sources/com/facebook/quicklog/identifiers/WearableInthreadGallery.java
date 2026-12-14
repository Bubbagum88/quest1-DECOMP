package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableInthreadGallery {
    public static final int INTHREAD_GALLERY_LOAD_RECENTS = 912457729;
    public static final int INTHREAD_GALLERY_MEDIA_LAUNCH = 912457730;
    public static final short MODULE_ID = 13923;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WEARABLE_INTHREAD_GALLERY_INTHREAD_GALLERY_LOAD_RECENTS";
        }
        if (moduleInternalMarkerId == 2) {
            return "WEARABLE_INTHREAD_GALLERY_INTHREAD_GALLERY_MEDIA_LAUNCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
