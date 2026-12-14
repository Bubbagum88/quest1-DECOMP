package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbReelsDraft {
    public static final int FB_REELS_RESTORE_DRAFT = 838211351;
    public static final int FB_REELS_RESTORE_DRAFT_TO_EDITOR = 838208437;
    public static final int FB_REELS_SAVE_DRAFT = 838219129;
    public static final short MODULE_ID = 12790;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2997) {
            return "FB_REELS_DRAFT_FB_REELS_RESTORE_DRAFT_TO_EDITOR";
        }
        if (moduleInternalMarkerId == 5911) {
            return "FB_REELS_DRAFT_FB_REELS_RESTORE_DRAFT";
        }
        if (moduleInternalMarkerId == 13689) {
            return "FB_REELS_DRAFT_FB_REELS_SAVE_DRAFT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
