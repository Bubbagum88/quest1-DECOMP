package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedGapValidation {
    public static final int EDGE_FEED_GAP_RULE_VALIDATION = 55056100;
    public static final int GAP_RULES_DIFFERENT = 55050241;
    public static final int GAP_RULE_CLIENT_FALLBACK = 55050242;
    public static final short MODULE_ID = 840;
    public static final int POOL_GAP_RULE_VALIDATION = 55057822;
    public static final int UI_GAP_RULE_VALIDATION_RESULT = 55063668;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEED_GAP_VALIDATION_GAP_RULES_DIFFERENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "FEED_GAP_VALIDATION_GAP_RULE_CLIENT_FALLBACK";
        }
        if (moduleInternalMarkerId == 5860) {
            return "FEED_GAP_VALIDATION_EDGE_FEED_GAP_RULE_VALIDATION";
        }
        if (moduleInternalMarkerId == 7582) {
            return "FEED_GAP_VALIDATION_POOL_GAP_RULE_VALIDATION";
        }
        if (moduleInternalMarkerId == 13428) {
            return "FEED_GAP_VALIDATION_UI_GAP_RULE_VALIDATION_RESULT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
