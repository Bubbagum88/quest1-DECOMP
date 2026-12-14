package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteUnitySession {
    public static final int FBLITE_BADGE_COUNTS = 43646978;
    public static final int FBLITE_MEDIA_PICKER_FLOW = 43654998;
    public static final int FBLITE_MEDIA_UPLOAD = 43654101;
    public static final int FBLITE_MEDIA_UPLOAD_FILEPICKER_WORKFLOW = 43660634;
    public static final int FBLITE_UNITY_STARTUP = 43646977;
    public static final short MODULE_ID = 666;
    public static final int UPLOAD_START = 43652863;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_UNITY_SESSION_FBLITE_UNITY_STARTUP";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_UNITY_SESSION_FBLITE_BADGE_COUNTS";
        }
        if (moduleInternalMarkerId == 5887) {
            return "FBLITE_UNITY_SESSION_UPLOAD_START";
        }
        if (moduleInternalMarkerId == 7125) {
            return "FBLITE_UNITY_SESSION_FBLITE_MEDIA_UPLOAD";
        }
        if (moduleInternalMarkerId == 8022) {
            return "FBLITE_UNITY_SESSION_FBLITE_MEDIA_PICKER_FLOW";
        }
        if (moduleInternalMarkerId == 13658) {
            return "FBLITE_UNITY_SESSION_FBLITE_MEDIA_UPLOAD_FILEPICKER_WORKFLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
