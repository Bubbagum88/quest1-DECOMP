package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileReliability {
    public static final int LITHO_PROFILE_UNEXPECTED_EVENT = 33437043;
    public static final short MODULE_ID = 510;
    public static final int PROFILE_COVER_PHOTO_RELIABILITY_ANDROID = 33423362;
    public static final int PROFILE_LOAD_RELIABILITY = 33423364;
    public static final int PROFILE_PICTURE_UPLOAD_RELIABILITY_ANDROID = 33423365;
    public static final int PROFILE_PROFILE_PICTURE_RELIABILITY_ANDROID = 33423363;
    public static final int PROFILE_TAIL_LOAD_RELIABILITY = 33423366;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "PROFILE_RELIABILITY_PROFILE_COVER_PHOTO_RELIABILITY_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "PROFILE_RELIABILITY_PROFILE_PROFILE_PICTURE_RELIABILITY_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "PROFILE_RELIABILITY_PROFILE_LOAD_RELIABILITY";
        }
        if (moduleInternalMarkerId == 5) {
            return "PROFILE_RELIABILITY_PROFILE_PICTURE_UPLOAD_RELIABILITY_ANDROID";
        }
        if (moduleInternalMarkerId == 6) {
            return "PROFILE_RELIABILITY_PROFILE_TAIL_LOAD_RELIABILITY";
        }
        if (moduleInternalMarkerId == 13683) {
            return "PROFILE_RELIABILITY_LITHO_PROFILE_UNEXPECTED_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
