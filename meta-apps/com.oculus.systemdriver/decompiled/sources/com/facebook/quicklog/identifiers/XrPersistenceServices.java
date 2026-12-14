package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XrPersistenceServices {
    public static final int CONTENT_FETCH = 41091075;
    public static final short MODULE_ID = 627;
    public static final int RELOCALIZATION = 41091074;
    public static final int REMOTE_POSE_PUBLISH = 41091076;
    public static final int XR_ANCHORS = 41095054;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "XR_PERSISTENCE_SERVICES_RELOCALIZATION";
        }
        if (moduleInternalMarkerId == 3) {
            return "XR_PERSISTENCE_SERVICES_CONTENT_FETCH";
        }
        if (moduleInternalMarkerId == 4) {
            return "XR_PERSISTENCE_SERVICES_REMOTE_POSE_PUBLISH";
        }
        if (moduleInternalMarkerId == 3982) {
            return "XR_PERSISTENCE_SERVICES_XR_ANCHORS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
