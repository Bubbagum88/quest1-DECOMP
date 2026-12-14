package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AssistantShareAi {
    public static final int HIGHLIGHTS_GALLERY_E2E = 980354268;
    public static final int HIGHLIGHTS_GALLERY_TAB_LOAD = 980363922;
    public static final short MODULE_ID = 14959;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1244) {
            return "ASSISTANT_SHARE_AI_HIGHLIGHTS_GALLERY_E2E";
        }
        if (moduleInternalMarkerId == 10898) {
            return "ASSISTANT_SHARE_AI_HIGHLIGHTS_GALLERY_TAB_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
