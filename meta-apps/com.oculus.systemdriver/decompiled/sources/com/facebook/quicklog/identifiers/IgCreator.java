package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgCreator {
    public static final int INCENTIVE_PLATFORM_ONBOARDING = 266541409;
    public static final short MODULE_ID = 4067;
    public static final int NFT_COLLECTIBLE_ASYNC_MEDIA_UPLOAD = 266544073;
    public static final int NFT_FEED_POST_CREATION = 266546523;
    public static final int NFT_INFO_BOTTOM_SHEET = 266541412;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6497) {
            return "IG_CREATOR_INCENTIVE_PLATFORM_ONBOARDING";
        }
        if (moduleInternalMarkerId == 6500) {
            return "IG_CREATOR_NFT_INFO_BOTTOM_SHEET";
        }
        if (moduleInternalMarkerId == 9161) {
            return "IG_CREATOR_NFT_COLLECTIBLE_ASYNC_MEDIA_UPLOAD";
        }
        if (moduleInternalMarkerId == 11611) {
            return "IG_CREATOR_NFT_FEED_POST_CREATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
