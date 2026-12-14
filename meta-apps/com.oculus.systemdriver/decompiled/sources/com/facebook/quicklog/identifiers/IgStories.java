package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgStories {
    public static final int ADD_STICKER = 18944364;
    public static final int AVATAR_QUICK_REACTION_BOUND = 18943681;
    public static final int CLOSE_FRIENDS_SUGGESTIONS_DID_LOAD = 18939908;
    public static final int DELETE_STORY = 18947232;
    public static final int HIDE_STORY = 18943604;
    public static final int IG_STORY_STICKER_TRAY = 18946897;
    public static final int KARAOKE_CAPTIONS_ASR_REQUEST = 18946359;
    public static final short MODULE_ID = 289;
    public static final int REMIX_VIDEO_LOAD = 18956285;
    public static final int REPLY_STORY = 18946361;
    public static final int SAVE_TO_CAMERA_ROLL = 18948745;
    public static final int SEARCH_STICKERS = 18944114;
    public static final int STORIES_ARCHIVE_LOAD = 18954288;
    public static final int STORY_CREATION_LONGPRESS_TO_VIDEO = 18948524;
    public static final int STORY_DRAFT_SAVE = 18941528;
    public static final int STORY_GALLERY_LAYOUT_LOAD = 18943966;
    public static final int STORY_GALLERY_THUMBNAILS = 18949957;
    public static final int STORY_LIKES = 18943093;
    public static final int STORY_RESHARE_FRAME_RETRIEVE = 18949290;
    public static final int UPDATE_STORY_BLOCKLIST = 18950141;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 4:
                return "IG_STORIES_CLOSE_FRIENDS_SUGGESTIONS_DID_LOAD";
            case 1624:
                return "IG_STORIES_STORY_DRAFT_SAVE";
            case 3189:
                return "IG_STORIES_STORY_LIKES";
            case 3700:
                return "IG_STORIES_HIDE_STORY";
            case 3777:
                return "IG_STORIES_AVATAR_QUICK_REACTION_BOUND";
            case 4062:
                return "IG_STORIES_STORY_GALLERY_LAYOUT_LOAD";
            case 4210:
                return "IG_STORIES_SEARCH_STICKERS";
            case 4460:
                return "IG_STORIES_ADD_STICKER";
            case 6455:
                return "IG_STORIES_KARAOKE_CAPTIONS_ASR_REQUEST";
            case 6457:
                return "IG_STORIES_REPLY_STORY";
            case 6993:
                return "IG_STORIES_IG_STORY_STICKER_TRAY";
            case 7328:
                return "IG_STORIES_DELETE_STORY";
            case 8620:
                return "IG_STORIES_STORY_CREATION_LONGPRESS_TO_VIDEO";
            case 8841:
                return "IG_STORIES_SAVE_TO_CAMERA_ROLL";
            case 9386:
                return "IG_STORIES_STORY_RESHARE_FRAME_RETRIEVE";
            case 10053:
                return "IG_STORIES_STORY_GALLERY_THUMBNAILS";
            case 10237:
                return "IG_STORIES_UPDATE_STORY_BLOCKLIST";
            case 14384:
                return "IG_STORIES_STORIES_ARCHIVE_LOAD";
            case 16381:
                return "IG_STORIES_REMIX_VIDEO_LOAD";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
