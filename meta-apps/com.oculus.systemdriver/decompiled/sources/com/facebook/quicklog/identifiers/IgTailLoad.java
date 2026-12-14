package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgTailLoad {
    public static final int EXPLORE_POPULAR = 499005970;
    public static final int IG_ACTIVITY = 498992484;
    public static final int IG_DIRECT_INBOX_LIST = 498992870;
    public static final int IG_DIRECT_MESSAGES_LIST = 498996435;
    public static final int IG_FEED_TIMELINE = 498994024;
    public static final int IG_PROFILE = 498995748;
    public static final int IG_REELS = 499007346;
    public static final short MODULE_ID = 7614;
    public static final int SHOPPING_HOME = 499001234;
    public static final int SHOPPING_HOME_SUBDESTINATION = 498997444;
    public static final int SHOPPING_SERP = 498997730;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1380) {
            return "IG_TAIL_LOAD_IG_ACTIVITY";
        }
        if (moduleInternalMarkerId == 1766) {
            return "IG_TAIL_LOAD_IG_DIRECT_INBOX_LIST";
        }
        if (moduleInternalMarkerId == 2920) {
            return "IG_TAIL_LOAD_IG_FEED_TIMELINE";
        }
        if (moduleInternalMarkerId == 4644) {
            return "IG_TAIL_LOAD_IG_PROFILE";
        }
        if (moduleInternalMarkerId == 5331) {
            return "IG_TAIL_LOAD_IG_DIRECT_MESSAGES_LIST";
        }
        if (moduleInternalMarkerId == 6340) {
            return "IG_TAIL_LOAD_SHOPPING_HOME_SUBDESTINATION";
        }
        if (moduleInternalMarkerId == 6626) {
            return "IG_TAIL_LOAD_SHOPPING_SERP";
        }
        if (moduleInternalMarkerId == 10130) {
            return "IG_TAIL_LOAD_SHOPPING_HOME";
        }
        if (moduleInternalMarkerId == 14866) {
            return "IG_TAIL_LOAD_EXPLORE_POPULAR";
        }
        if (moduleInternalMarkerId == 16242) {
            return "IG_TAIL_LOAD_IG_REELS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
