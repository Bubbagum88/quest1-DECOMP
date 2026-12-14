package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MetaMediaCompositionKit {
    public static final int MMCK_LOAD_ASSET = 960576670;
    public static final int MMCK_PLAY_VIDEO = 960572819;
    public static final short MODULE_ID = 14657;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11667) {
            return "META_MEDIA_COMPOSITION_KIT_MMCK_PLAY_VIDEO";
        }
        if (moduleInternalMarkerId == 15518) {
            return "META_MEDIA_COMPOSITION_KIT_MMCK_LOAD_ASSET";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
