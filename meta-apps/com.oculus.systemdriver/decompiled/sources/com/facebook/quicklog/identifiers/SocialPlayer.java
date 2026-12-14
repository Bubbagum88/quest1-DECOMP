package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SocialPlayer {
    public static final int CONTROLLER_INIT_ANDROID = 21561345;
    public static final int CONTROLLER_INIT_WITH_PARENT_LOADED_ANDROID = 21561348;
    public static final int CONTROLLER_RELOAD_ANDROID = 21561346;
    public static final int CONTROLLER_UNLOAD_ANDROID = 21561347;
    public static final short MODULE_ID = 329;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SOCIAL_PLAYER_CONTROLLER_INIT_ANDROID";
        }
        if (moduleInternalMarkerId == 2) {
            return "SOCIAL_PLAYER_CONTROLLER_RELOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "SOCIAL_PLAYER_CONTROLLER_UNLOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "SOCIAL_PLAYER_CONTROLLER_INIT_WITH_PARENT_LOADED_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
