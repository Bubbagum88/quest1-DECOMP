package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GamingGroup {
    public static final int ADMIN_TOGGLE_SETTINGS_FOR_HASHTAG = 1063792837;
    public static final int CHATS_CREATION_WITH_HASHTAG = 1063795646;
    public static final int CREATE_PINNED_HASHTAG = 1063793312;
    public static final int EXPLORER_GROUP_CARD_IN_END_LIVE = 1063791751;
    public static final int HASHTAG_SELECTOR_FOR_ROOMS_AND_CHATS = 1063795002;
    public static final int LOOKING_FOR_PLAYERS_CREATE_POST_UPSELL_QP = 1063787301;
    public static final int LOOKING_FOR_PLAYERS_IN_FEED_ATTACHMENT = 1063789999;
    public static final int LOOKING_FOR_PLAYERS_SPROUT_CREATE_POST = 1063785814;
    public static final int LOOKING_FOR_PLAYERS_SUGGESTED_UPGRADE_PROMPT = 1063787682;
    public static final short MODULE_ID = 16232;
    public static final int MORE_TOPICS_PAGE_IN_TOPICS_AS_CHANNEL = 1063784266;
    public static final int POPULAR_HASHTAG_IN_TOPIC_AS_CHANNEL = 1063791930;
    public static final int ROOMS_CREATION_WITH_HASHTAG = 1063783933;
    public static final int STREAMER_FAN_GROUP_MALL_JOIN_NOTIF = 1063796217;
    public static final int STREAMER_FAN_PAGE_GROUP_TAB_JOIN_NOTIF = 1063783100;
    public static final int TOPIC_AS_CHANNEL_ONBOARD_QP = 1063782141;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1789:
                return "GAMING_GROUP_TOPIC_AS_CHANNEL_ONBOARD_QP";
            case 2748:
                return "GAMING_GROUP_STREAMER_FAN_PAGE_GROUP_TAB_JOIN_NOTIF";
            case 3581:
                return "GAMING_GROUP_ROOMS_CREATION_WITH_HASHTAG";
            case 3914:
                return "GAMING_GROUP_MORE_TOPICS_PAGE_IN_TOPICS_AS_CHANNEL";
            case 5462:
                return "GAMING_GROUP_LOOKING_FOR_PLAYERS_SPROUT_CREATE_POST";
            case 6949:
                return "GAMING_GROUP_LOOKING_FOR_PLAYERS_CREATE_POST_UPSELL_QP";
            case 7330:
                return "GAMING_GROUP_LOOKING_FOR_PLAYERS_SUGGESTED_UPGRADE_PROMPT";
            case 9647:
                return "GAMING_GROUP_LOOKING_FOR_PLAYERS_IN_FEED_ATTACHMENT";
            case 11399:
                return "GAMING_GROUP_EXPLORER_GROUP_CARD_IN_END_LIVE";
            case 11578:
                return "GAMING_GROUP_POPULAR_HASHTAG_IN_TOPIC_AS_CHANNEL";
            case 12485:
                return "GAMING_GROUP_ADMIN_TOGGLE_SETTINGS_FOR_HASHTAG";
            case 12960:
                return "GAMING_GROUP_CREATE_PINNED_HASHTAG";
            case 14650:
                return "GAMING_GROUP_HASHTAG_SELECTOR_FOR_ROOMS_AND_CHATS";
            case 15294:
                return "GAMING_GROUP_CHATS_CREATION_WITH_HASHTAG";
            case 15865:
                return "GAMING_GROUP_STREAMER_FAN_GROUP_MALL_JOIN_NOTIF";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
