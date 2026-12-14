package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrivateGallery {
    public static final int GALLERY_TAB_TTI = 21823489;
    public static final short MODULE_ID = 333;
    public static final int PAGINATION_TTI = 21823491;
    public static final int THUMBNAIL_TTI = 21823490;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PRIVATE_GALLERY_GALLERY_TAB_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "PRIVATE_GALLERY_THUMBNAIL_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "PRIVATE_GALLERY_PAGINATION_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
