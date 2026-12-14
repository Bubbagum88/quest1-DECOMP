package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ImageUpload {
    public static final int ANDROID_IMAGE_UPLOAD = 49807361;
    public static final int CREATIVE_EDITING_IMAGE_ENCODE = 49820979;
    public static final int IMAGE_UPLOAD = 49817542;
    public static final short MODULE_ID = 760;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IMAGE_UPLOAD_ANDROID_IMAGE_UPLOAD";
        }
        if (moduleInternalMarkerId == 10182) {
            return "IMAGE_UPLOAD_IMAGE_UPLOAD";
        }
        if (moduleInternalMarkerId == 13619) {
            return "IMAGE_UPLOAD_CREATIVE_EDITING_IMAGE_ENCODE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
