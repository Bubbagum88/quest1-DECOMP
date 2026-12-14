package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CompphotoShowroom {
    public static final int APP_SESSION = 221980226;
    public static final int HOLLYWOOD_PREVIEW = 221971739;
    public static final int HOLLYWOOD_TRANSCODE = 221971664;
    public static final short MODULE_ID = 3387;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1232) {
            return "COMPPHOTO_SHOWROOM_HOLLYWOOD_TRANSCODE";
        }
        if (moduleInternalMarkerId == 1307) {
            return "COMPPHOTO_SHOWROOM_HOLLYWOOD_PREVIEW";
        }
        if (moduleInternalMarkerId == 9794) {
            return "COMPPHOTO_SHOWROOM_APP_SESSION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
