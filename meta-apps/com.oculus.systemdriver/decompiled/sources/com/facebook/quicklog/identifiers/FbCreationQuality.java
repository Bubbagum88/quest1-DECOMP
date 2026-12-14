package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbCreationQuality {
    public static final int GALLERY_FLOW_COMPLETION = 395248864;
    public static final short MODULE_ID = 6031;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1248) {
            return "FB_CREATION_QUALITY_GALLERY_FLOW_COMPLETION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
