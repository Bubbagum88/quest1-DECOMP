package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MediaGallery {
    public static final int LOAD_PHOTO_BY_SWIPING = 327688;
    public static final int LOAD_PHOTO_GALLERY_FROM_GALLERY_LAUNCHER = 327685;
    public static final int LOAD_PHOTO_GALLERY_WITH_PHOTO_FROM_GALLERY_LAUNCHER = 327686;
    public static final short MODULE_ID = 5;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5) {
            return "MEDIA_GALLERY_LOAD_PHOTO_GALLERY_FROM_GALLERY_LAUNCHER";
        }
        if (moduleInternalMarkerId == 6) {
            return "MEDIA_GALLERY_LOAD_PHOTO_GALLERY_WITH_PHOTO_FROM_GALLERY_LAUNCHER";
        }
        if (moduleInternalMarkerId == 8) {
            return "MEDIA_GALLERY_LOAD_PHOTO_BY_SWIPING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
