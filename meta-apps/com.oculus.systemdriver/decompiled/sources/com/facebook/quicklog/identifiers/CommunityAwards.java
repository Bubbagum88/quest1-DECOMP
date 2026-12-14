package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityAwards {
    public static final int GIVER_SHEET_USER_FLOW = 617561590;
    public static final short MODULE_ID = 9423;
    public static final int RECEIVER_SHEET_USER_FLOW = 617554609;
    public static final int TTRC_AWARDS_IN_COMMENT_COMPOSER = 617558915;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8881) {
            return "COMMUNITY_AWARDS_RECEIVER_SHEET_USER_FLOW";
        }
        if (moduleInternalMarkerId == 13187) {
            return "COMMUNITY_AWARDS_TTRC_AWARDS_IN_COMMENT_COMPOSER";
        }
        if (moduleInternalMarkerId == 15862) {
            return "COMMUNITY_AWARDS_GIVER_SHEET_USER_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
