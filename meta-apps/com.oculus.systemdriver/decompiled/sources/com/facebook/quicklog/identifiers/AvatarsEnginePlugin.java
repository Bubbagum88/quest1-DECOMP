package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarsEnginePlugin {
    public static final int AR_AVATARS = 328150699;
    public static final int AR_AVATARS_FELIOS = 328148543;
    public static final int AR_AVATARS_FIRST_FRAME = 328144811;
    public static final int AR_AVATARS_UPDATE = 328153715;
    public static final int AVATAR_BLOCK_FELIOS = 328152443;
    public static final short MODULE_ID = 5007;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6059) {
            return "AVATARS_ENGINE_PLUGIN_AR_AVATARS_FIRST_FRAME";
        }
        if (moduleInternalMarkerId == 9791) {
            return "AVATARS_ENGINE_PLUGIN_AR_AVATARS_FELIOS";
        }
        if (moduleInternalMarkerId == 11947) {
            return "AVATARS_ENGINE_PLUGIN_AR_AVATARS";
        }
        if (moduleInternalMarkerId == 13691) {
            return "AVATARS_ENGINE_PLUGIN_AVATAR_BLOCK_FELIOS";
        }
        if (moduleInternalMarkerId == 14963) {
            return "AVATARS_ENGINE_PLUGIN_AR_AVATARS_UPDATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
