package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ThreesixtyPhotos {
    public static final int EQUIRECT_TTI = 21757955;
    public static final short MODULE_ID = 332;
    public static final int SPHERICAL_PHOTO_METADATA_PARSING = 21760768;
    public static final int TILED_CUBEMAP_TTI = 21757953;
    public static final int TILED_CUBEMAP_TTI_STORIES = 21757956;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "THREESIXTY_PHOTOS_TILED_CUBEMAP_TTI";
        }
        if (moduleInternalMarkerId == 2816) {
            return "THREESIXTY_PHOTOS_SPHERICAL_PHOTO_METADATA_PARSING";
        }
        if (moduleInternalMarkerId == 3) {
            return "THREESIXTY_PHOTOS_EQUIRECT_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "THREESIXTY_PHOTOS_TILED_CUBEMAP_TTI_STORIES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
