package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityReputation {
    public static final short MODULE_ID = 13606;
    public static final int VOTE_SHEET_TTRC = 891686230;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3414) {
            return "COMMUNITY_REPUTATION_VOTE_SHEET_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
