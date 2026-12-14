package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpHealth {
    public static final int IG_AUDIO_FLOW_OK_ANDROID = 857418490;
    public static final int IG_SHARE_SCREEN_OK_ANDROID = 857417262;
    public static final int IG_START_CALL_OK_ANDROID = 857417737;
    public static final int IG_VIDEO_FLOW_OK_ANDROID = 857418838;
    public static final int MESSENGER_AUDIO_FLOW_OK_ANDROID = 857410626;
    public static final int MESSENGER_SHARE_SCREEN_OK_ANDROID = 857413053;
    public static final int MESSENGER_START_CALL_OK_ANDROID = 857417702;
    public static final int MESSENGER_VIDEO_FLOW_OK_ANDROID = 857409342;
    public static final short MODULE_ID = 13083;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1854) {
            return "RP_HEALTH_MESSENGER_VIDEO_FLOW_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 3138) {
            return "RP_HEALTH_MESSENGER_AUDIO_FLOW_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 5565) {
            return "RP_HEALTH_MESSENGER_SHARE_SCREEN_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 9774) {
            return "RP_HEALTH_IG_SHARE_SCREEN_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 10214) {
            return "RP_HEALTH_MESSENGER_START_CALL_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 10249) {
            return "RP_HEALTH_IG_START_CALL_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 11002) {
            return "RP_HEALTH_IG_AUDIO_FLOW_OK_ANDROID";
        }
        if (moduleInternalMarkerId == 11350) {
            return "RP_HEALTH_IG_VIDEO_FLOW_OK_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
