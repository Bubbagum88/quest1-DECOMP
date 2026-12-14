package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class IgNavigationLatency {
    public static final int ACCOUNT_SWITCH = 31784965;
    public static final int CLIPS_COMPOSER_CAMERA = 31793824;
    public static final int CLIPS_VIEWER_OPEN = 31795699;
    public static final int CLIPS_VIEWER_PAGING = 31790981;
    public static final int COMMENT_THREAD = 31784962;
    public static final int DIRECT_CAMERA = 31792426;
    public static final int DIRECT_INBOX = 31784971;
    public static final int DIRECT_PENDING_INBOX = 31791050;
    public static final int DIRECT_THREAD = 31784972;
    public static final int DISCOVER_PEOPLE = 31792371;
    public static final int EXPLORE_CHAINING = 31784993;
    public static final int EXPLORE_POPULAR = 31784973;
    public static final int FEED_GALLERY = 31784964;
    public static final int FEED_GALLERY_CAMERA = 31784976;
    public static final int HASHTAG_FEED = 31784980;
    public static final int IGTV_DESTINATION_SAVED = 31790574;
    public static final int IGTV_DISCOVER = 31784995;
    public static final int IGTV_GALLERY = 31784990;
    public static final int IGTV_HASHTAG = 31795886;
    public static final int IGTV_HOME = 31784996;
    public static final int IGTV_PROFILE = 31785000;
    public static final int IGTV_SAVED = 31785001;
    public static final int IGTV_TV_GUIDE = 31784998;
    public static final int IGTV_VIEWER = 31784999;
    public static final int IGTV_WATCH_HISTORY = 31792011;
    public static final int IG_ANDROID_REELS_BONUS_TAGGING = 31795790;
    public static final int IG_ANDROID_REELS_REMIX_PIVOT_PAGE_NAVIGATION_LATENCY = 31787491;
    public static final int IG_AUDIO_BROWSER_PAGE = 31789640;
    public static final int IG_PROFILE = 31784979;
    public static final int IG_RBS_PIVOT_PAGE = 31799988;
    public static final int IG_REELS_AUDIO_PAGE = 31795876;
    public static final int IG_REELS_CREATIVE_TOOL_PIVOT_PAGE = 31792552;
    public static final int IG_REELS_EFFECT_PAGE = 31792025;
    public static final int IG_REELS_HOME = 31800314;
    public static final int IG_REELS_PROFILE = 31795244;
    public static final int IG_REELS_REMIX_PAGE = 31800132;
    public static final int IG_REELS_SAVED = 31788157;
    public static final int IG_REELS_TRENDS_PAGE = 31797422;
    public static final int IG_REELS_VIEWER = 31790861;
    public static final int IG_RELATED_REELS_PAGE = 31788679;
    public static final int IG_SHARESHEET = 31799000;
    public static final int LOCATION_MAIN_FEED = 31784961;
    public static final int LOCATION_PICKER = 31789744;
    public static final short MODULE_ID = 485;
    public static final int NEWSFEED_YOU = 31784970;
    public static final int PROFILE_MEDIA_TAB = 31798595;
    public static final int REELS_VIEWER_PAGING = 31784994;
    public static final int REEL_COMPOSER_CAMERA = 31784974;
    public static final int SANDBOX_SELECTOR = 31799736;
    public static final int SAVED_MEDIA = 31785002;
    public static final int SAVED_TABS = 31792043;
    public static final int SHARESHEET_CREATE_GROUP = 31793950;
    public static final int SHOPPING_HOME = 31784989;
    public static final int SHOPPING_HOME_SUBDESTINATION = 31791198;
    public static final int STORIES_HOME = 31793242;
    public static final int STORY_GALLERY = 31799936;
    public static final int STORY_GIF_STICKERS = 31790760;
    public static final int STORY_MUSIC_BROWSER = 31795566;
    public static final int STORY_POSTCAPTURE = 31791240;
    public static final int STORY_SHARE_SHEET = 31790220;
    public static final int STORY_STICKERS = 31798883;
    public static final int STORY_VIEWER = 31784991;
    public static final int STORY_VIEWERS_LIST = 31796852;
    public static final int URI_HANDLER = 31784977;
    public static final int USER_LIST_FOLLOWERS = 31784968;
    public static final int USER_LIST_FOLLOWING = 31784969;
    public static final int USER_LIST_FOLLOW_REQUESTS = 31784967;
    public static final int USER_LIST_HASHTAG_MUTUAL_FOLLOWERS = 31791112;
    public static final int USER_LIST_LIKERS = 31784966;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_NAVIGATION_LATENCY_LOCATION_MAIN_FEED";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_NAVIGATION_LATENCY_COMMENT_THREAD";
        }
        if (moduleInternalMarkerId == 16) {
            return "IG_NAVIGATION_LATENCY_FEED_GALLERY_CAMERA";
        }
        if (moduleInternalMarkerId == 17) {
            return "IG_NAVIGATION_LATENCY_URI_HANDLER";
        }
        if (moduleInternalMarkerId == 19) {
            return "IG_NAVIGATION_LATENCY_IG_PROFILE";
        }
        if (moduleInternalMarkerId != 20) {
            switch (moduleInternalMarkerId) {
                case 4:
                    return "IG_NAVIGATION_LATENCY_FEED_GALLERY";
                case 5:
                    return "IG_NAVIGATION_LATENCY_ACCOUNT_SWITCH";
                case 6:
                    return "IG_NAVIGATION_LATENCY_USER_LIST_LIKERS";
                case 7:
                    return "IG_NAVIGATION_LATENCY_USER_LIST_FOLLOW_REQUESTS";
                case 8:
                    return "IG_NAVIGATION_LATENCY_USER_LIST_FOLLOWERS";
                case 9:
                    return "IG_NAVIGATION_LATENCY_USER_LIST_FOLLOWING";
                case 10:
                    return "IG_NAVIGATION_LATENCY_NEWSFEED_YOU";
                case 11:
                    return "IG_NAVIGATION_LATENCY_DIRECT_INBOX";
                case 12:
                    return "IG_NAVIGATION_LATENCY_DIRECT_THREAD";
                case MotionEventCompat.AXIS_RY /* 13 */:
                    return "IG_NAVIGATION_LATENCY_EXPLORE_POPULAR";
                case MotionEventCompat.AXIS_RZ /* 14 */:
                    return "IG_NAVIGATION_LATENCY_REEL_COMPOSER_CAMERA";
                default:
                    switch (moduleInternalMarkerId) {
                        case 29:
                            return "IG_NAVIGATION_LATENCY_SHOPPING_HOME";
                        case 30:
                            return "IG_NAVIGATION_LATENCY_IGTV_GALLERY";
                        case 31:
                            return "IG_NAVIGATION_LATENCY_STORY_VIEWER";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 33:
                                    return "IG_NAVIGATION_LATENCY_EXPLORE_CHAINING";
                                case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                                    return "IG_NAVIGATION_LATENCY_REELS_VIEWER_PAGING";
                                case 35:
                                    return "IG_NAVIGATION_LATENCY_IGTV_DISCOVER";
                                case 36:
                                    return "IG_NAVIGATION_LATENCY_IGTV_HOME";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 38:
                                            return "IG_NAVIGATION_LATENCY_IGTV_TV_GUIDE";
                                        case 39:
                                            return "IG_NAVIGATION_LATENCY_IGTV_VIEWER";
                                        case 40:
                                            return "IG_NAVIGATION_LATENCY_IGTV_PROFILE";
                                        case 41:
                                            return "IG_NAVIGATION_LATENCY_IGTV_SAVED";
                                        case 42:
                                            return "IG_NAVIGATION_LATENCY_SAVED_MEDIA";
                                        default:
                                            switch (moduleInternalMarkerId) {
                                                case 2531:
                                                    return "IG_NAVIGATION_LATENCY_IG_ANDROID_REELS_REMIX_PIVOT_PAGE_NAVIGATION_LATENCY";
                                                case 3197:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_SAVED";
                                                case 3719:
                                                    return "IG_NAVIGATION_LATENCY_IG_RELATED_REELS_PAGE";
                                                case 4680:
                                                    return "IG_NAVIGATION_LATENCY_IG_AUDIO_BROWSER_PAGE";
                                                case 4784:
                                                    return "IG_NAVIGATION_LATENCY_LOCATION_PICKER";
                                                case 5260:
                                                    return "IG_NAVIGATION_LATENCY_STORY_SHARE_SHEET";
                                                case 5614:
                                                    return "IG_NAVIGATION_LATENCY_IGTV_DESTINATION_SAVED";
                                                case 5800:
                                                    return "IG_NAVIGATION_LATENCY_STORY_GIF_STICKERS";
                                                case 5901:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_VIEWER";
                                                case 6021:
                                                    return "IG_NAVIGATION_LATENCY_CLIPS_VIEWER_PAGING";
                                                case 6090:
                                                    return "IG_NAVIGATION_LATENCY_DIRECT_PENDING_INBOX";
                                                case 6152:
                                                    return "IG_NAVIGATION_LATENCY_USER_LIST_HASHTAG_MUTUAL_FOLLOWERS";
                                                case 6238:
                                                    return "IG_NAVIGATION_LATENCY_SHOPPING_HOME_SUBDESTINATION";
                                                case 6280:
                                                    return "IG_NAVIGATION_LATENCY_STORY_POSTCAPTURE";
                                                case 7051:
                                                    return "IG_NAVIGATION_LATENCY_IGTV_WATCH_HISTORY";
                                                case 7065:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_EFFECT_PAGE";
                                                case 7083:
                                                    return "IG_NAVIGATION_LATENCY_SAVED_TABS";
                                                case 7411:
                                                    return "IG_NAVIGATION_LATENCY_DISCOVER_PEOPLE";
                                                case 7466:
                                                    return "IG_NAVIGATION_LATENCY_DIRECT_CAMERA";
                                                case 7592:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_CREATIVE_TOOL_PIVOT_PAGE";
                                                case 8282:
                                                    return "IG_NAVIGATION_LATENCY_STORIES_HOME";
                                                case 8864:
                                                    return "IG_NAVIGATION_LATENCY_CLIPS_COMPOSER_CAMERA";
                                                case 8990:
                                                    return "IG_NAVIGATION_LATENCY_SHARESHEET_CREATE_GROUP";
                                                case 10284:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_PROFILE";
                                                case 10606:
                                                    return "IG_NAVIGATION_LATENCY_STORY_MUSIC_BROWSER";
                                                case 10739:
                                                    return "IG_NAVIGATION_LATENCY_CLIPS_VIEWER_OPEN";
                                                case 10830:
                                                    return "IG_NAVIGATION_LATENCY_IG_ANDROID_REELS_BONUS_TAGGING";
                                                case 10916:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_AUDIO_PAGE";
                                                case 10926:
                                                    return "IG_NAVIGATION_LATENCY_IGTV_HASHTAG";
                                                case 11892:
                                                    return "IG_NAVIGATION_LATENCY_STORY_VIEWERS_LIST";
                                                case 12462:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_TRENDS_PAGE";
                                                case 13635:
                                                    return "IG_NAVIGATION_LATENCY_PROFILE_MEDIA_TAB";
                                                case 13923:
                                                    return "IG_NAVIGATION_LATENCY_STORY_STICKERS";
                                                case 14040:
                                                    return "IG_NAVIGATION_LATENCY_IG_SHARESHEET";
                                                case 14776:
                                                    return "IG_NAVIGATION_LATENCY_SANDBOX_SELECTOR";
                                                case 14976:
                                                    return "IG_NAVIGATION_LATENCY_STORY_GALLERY";
                                                case 15028:
                                                    return "IG_NAVIGATION_LATENCY_IG_RBS_PIVOT_PAGE";
                                                case 15172:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_REMIX_PAGE";
                                                case 15354:
                                                    return "IG_NAVIGATION_LATENCY_IG_REELS_HOME";
                                                default:
                                                    return "UNDEFINED_QPL_EVENT";
                                            }
                                    }
                            }
                    }
            }
        }
        return "IG_NAVIGATION_LATENCY_HASHTAG_FEED";
    }
}
