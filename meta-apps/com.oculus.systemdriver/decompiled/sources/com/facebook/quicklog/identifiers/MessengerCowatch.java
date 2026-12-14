package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerCowatch {
    public static final int AVD_TABS_TTI_ANDROID = 38207491;
    public static final int AVD_TAB_CONTENT_ANDROID = 38207492;
    public static final int AVD_TAB_CONTENT_IG_ANDROID = 38211373;
    public static final int AVD_TAB_CONTENT_LOAD_TO_RENDER_ANDROID = 38220280;
    public static final int BLOKS_AMD_DETAIL_PAGE_TTRC = 38219922;
    public static final int BLOKS_AMD_TTRC = 38220833;
    public static final int MEDIA_SYNC_CONTENT_QUERY_ANDROID = 38223111;
    public static final short MODULE_ID = 583;
    public static final int PLAYER_PLAY_TTI_ANDROID = 38215573;
    public static final int SUGGESTED_TAB_BLOKS_TTRC = 38211770;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_COWATCH_AVD_TABS_TTI_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "MESSENGER_COWATCH_AVD_TAB_CONTENT_ANDROID";
        }
        if (moduleInternalMarkerId == 3885) {
            return "MESSENGER_COWATCH_AVD_TAB_CONTENT_IG_ANDROID";
        }
        if (moduleInternalMarkerId == 4282) {
            return "MESSENGER_COWATCH_SUGGESTED_TAB_BLOKS_TTRC";
        }
        if (moduleInternalMarkerId == 8085) {
            return "MESSENGER_COWATCH_PLAYER_PLAY_TTI_ANDROID";
        }
        if (moduleInternalMarkerId == 12434) {
            return "MESSENGER_COWATCH_BLOKS_AMD_DETAIL_PAGE_TTRC";
        }
        if (moduleInternalMarkerId == 12792) {
            return "MESSENGER_COWATCH_AVD_TAB_CONTENT_LOAD_TO_RENDER_ANDROID";
        }
        if (moduleInternalMarkerId == 13345) {
            return "MESSENGER_COWATCH_BLOKS_AMD_TTRC";
        }
        if (moduleInternalMarkerId == 15623) {
            return "MESSENGER_COWATCH_MEDIA_SYNC_CONTENT_QUERY_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
