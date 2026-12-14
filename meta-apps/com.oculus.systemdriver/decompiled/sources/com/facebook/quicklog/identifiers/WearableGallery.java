package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableGallery {
    public static final int ANY_DIRECT_MEDIA_SYNC = 249432944;
    public static final int APP_START = 249440696;
    public static final int EDITOR_PREVIEW_RENDER = 249433246;
    public static final int EDITOR_STICKER_SINGLE_STICKER_LOAD = 249438618;
    public static final int GET_FULL_RES_IMAGE_REQUEST = 249438004;
    public static final int GRID_SCROLL_RENDER = 249438350;
    public static final short MODULE_ID = 3806;
    public static final int RENDER_GRID_ITEM = 249441891;
    public static final int RENDER_PAGER_ITEM = 249435637;
    public static final int SELF_CARE_TIME_SPENT_IN_TRAY = 249440341;
    public static final int USER_INITIATED_MEDIA_SYNC = 249443230;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2928) {
            return "WEARABLE_GALLERY_ANY_DIRECT_MEDIA_SYNC";
        }
        if (moduleInternalMarkerId == 3230) {
            return "WEARABLE_GALLERY_EDITOR_PREVIEW_RENDER";
        }
        if (moduleInternalMarkerId == 5621) {
            return "WEARABLE_GALLERY_RENDER_PAGER_ITEM";
        }
        if (moduleInternalMarkerId == 7988) {
            return "WEARABLE_GALLERY_GET_FULL_RES_IMAGE_REQUEST";
        }
        if (moduleInternalMarkerId == 8334) {
            return "WEARABLE_GALLERY_GRID_SCROLL_RENDER";
        }
        if (moduleInternalMarkerId == 8602) {
            return "WEARABLE_GALLERY_EDITOR_STICKER_SINGLE_STICKER_LOAD";
        }
        if (moduleInternalMarkerId == 10325) {
            return "WEARABLE_GALLERY_SELF_CARE_TIME_SPENT_IN_TRAY";
        }
        if (moduleInternalMarkerId == 10680) {
            return "WEARABLE_GALLERY_APP_START";
        }
        if (moduleInternalMarkerId == 11875) {
            return "WEARABLE_GALLERY_RENDER_GRID_ITEM";
        }
        if (moduleInternalMarkerId == 13214) {
            return "WEARABLE_GALLERY_USER_INITIATED_MEDIA_SYNC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
