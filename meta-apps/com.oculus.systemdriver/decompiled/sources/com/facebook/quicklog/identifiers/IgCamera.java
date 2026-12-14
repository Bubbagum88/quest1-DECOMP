package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class IgCamera {
    public static final int CAMERA_DID_SHOW_EFFECTS = 17629206;
    public static final int DANCIFICATION_AUDIO_BEAT_DETECTION = 17631237;
    public static final int DANCIFICATION_AUDIO_DOWNLOAD = 17638908;
    public static final int DANCIFICATION_FLOW = 17638443;
    public static final int DANCIFICATION_PREVIEW_RENDER = 17631326;
    public static final int DANCIFICATION_PRE_TRANSCODE = 17633564;
    public static final int DANCIFICATION_RETIMING = 17643492;
    public static final int DANCIFICATION_TRANSCODING = 17640089;
    public static final int DANCIFICATION_TTFF = 17639917;
    public static final int DANCIFICATION_VISUAL_BEAT_DETECTION = 17643744;
    public static final int DANCIFICATION_VOLTRON_MODULE_DOWNLOAD = 17635656;
    public static final int DOWNLOAD_EFFECT_STORIES = 17629205;
    public static final int DOWNLOAD_METADATA = 17629200;
    public static final int DOWNLOAD_PREVIEWS = 17629201;
    public static final int DRAFT_EFFECT_DEMO_UPLOAD = 17638750;
    public static final int DRAFT_EFFECT_LINK_LOAD = 17629208;
    public static final int EFFECT_COLLECTION_ADD_EFFECT = 17633701;
    public static final int EFFECT_COLLECTION_DOWNLOAD = 17631244;
    public static final int EFFECT_COLLECTION_EXPIRED_CACHE_DIFF = 17634421;
    public static final int EFFECT_COLLECTION_PAIR_DOWNLOAD = 17641938;
    public static final int EFFECT_COLLECTION_SAVE_EFFECT = 17640248;
    public static final int EFFECT_COLLECTION_SINGLE_EFFECT_DOWNLOAD = 17640860;
    public static final int EFFECT_COLLECTION_SMART_EVICTION = 17636272;
    public static final int EFFECT_COLLECTION_UPDATE_EFFECT = 17642986;
    public static final int EFFECT_LINK_LOAD = 17654727;
    public static final int EFFECT_SEARCH_FETCH = 17631975;
    public static final int EFFECT_SELECTED_POST_CAPTURE = 17631547;
    public static final int EFFECT_SELECTED_PRE_CAPTURE = 17629207;
    public static final int ENTRY_POINT_TO_CAMERA_PREVIEW = 17637477;
    public static final int FLASH_REQUEST_TO_FIRE = 17637487;
    public static final int IG_CAMERA_FETCH_EFFECTS_FOR_REUPLOAD = 17640219;
    public static final int IG_CAMERA_FETCH_TARGET_EFFECT_TRAY = 17639965;
    public static final int MINI_GALLERY_CATEGORIES_FETCH = 17635885;
    public static final int MINI_GALLERY_CATEGORY_PAGE_LOAD_E2E = 17633831;
    public static final int MINI_GALLERY_LOAD = 17638221;
    public static final int MINI_GALLERY_PREFETCH = 17640585;
    public static final short MODULE_ID = 269;
    public static final int RECORDING = 17636574;
    public static final int REELS_GALLERY_IMPORT = 17641900;
    public static final int REPORT_EFFECT = 17629204;
    public static final int SHUTTER_BUTTON = 17630492;
    public static final int SMART_EVICTION = 17640025;
    public static final int TIME_TO_FIRST_GALLERY_LOAD = 17629202;
    public static final int TIME_TO_PERCEIVED_PHOTO_CAPTURE = 17642914;
    public static final int TIME_TO_RENDER_PHOTO = 17634072;
    public static final int TIME_TO_RENDER_VIDEO = 17639126;
    public static final int TTCP = 17629195;
    public static final int TTFF = 17629193;
    public static final int TTI = 17629194;
    public static final int WRITE_DEVICE_CAPABILITIES = 17637475;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 9:
                return "IG_CAMERA_TTFF";
            case 10:
                return "IG_CAMERA_TTI";
            case 11:
                return "IG_CAMERA_TTCP";
            case 16:
                return "IG_CAMERA_DOWNLOAD_METADATA";
            case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                return "IG_CAMERA_DOWNLOAD_PREVIEWS";
            case 18:
                return "IG_CAMERA_TIME_TO_FIRST_GALLERY_LOAD";
            case 20:
                return "IG_CAMERA_REPORT_EFFECT";
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
                return "IG_CAMERA_DOWNLOAD_EFFECT_STORIES";
            case MotionEventCompat.AXIS_GAS /* 22 */:
                return "IG_CAMERA_CAMERA_DID_SHOW_EFFECTS";
            case MotionEventCompat.AXIS_BRAKE /* 23 */:
                return "IG_CAMERA_EFFECT_SELECTED_PRE_CAPTURE";
            case 24:
                return "IG_CAMERA_DRAFT_EFFECT_LINK_LOAD";
            case 1308:
                return "IG_CAMERA_SHUTTER_BUTTON";
            case 2053:
                return "IG_CAMERA_DANCIFICATION_AUDIO_BEAT_DETECTION";
            case 2060:
                return "IG_CAMERA_EFFECT_COLLECTION_DOWNLOAD";
            case 2142:
                return "IG_CAMERA_DANCIFICATION_PREVIEW_RENDER";
            case 2363:
                return "IG_CAMERA_EFFECT_SELECTED_POST_CAPTURE";
            case 2791:
                return "IG_CAMERA_EFFECT_SEARCH_FETCH";
            case 4380:
                return "IG_CAMERA_DANCIFICATION_PRE_TRANSCODE";
            case 4517:
                return "IG_CAMERA_EFFECT_COLLECTION_ADD_EFFECT";
            case 4647:
                return "IG_CAMERA_MINI_GALLERY_CATEGORY_PAGE_LOAD_E2E";
            case 4888:
                return "IG_CAMERA_TIME_TO_RENDER_PHOTO";
            case 5237:
                return "IG_CAMERA_EFFECT_COLLECTION_EXPIRED_CACHE_DIFF";
            case 6472:
                return "IG_CAMERA_DANCIFICATION_VOLTRON_MODULE_DOWNLOAD";
            case 6701:
                return "IG_CAMERA_MINI_GALLERY_CATEGORIES_FETCH";
            case 7088:
                return "IG_CAMERA_EFFECT_COLLECTION_SMART_EVICTION";
            case 7390:
                return "IG_CAMERA_RECORDING";
            case 8291:
                return "IG_CAMERA_WRITE_DEVICE_CAPABILITIES";
            case 8293:
                return "IG_CAMERA_ENTRY_POINT_TO_CAMERA_PREVIEW";
            case 8303:
                return "IG_CAMERA_FLASH_REQUEST_TO_FIRE";
            case 9037:
                return "IG_CAMERA_MINI_GALLERY_LOAD";
            case 9259:
                return "IG_CAMERA_DANCIFICATION_FLOW";
            case 9566:
                return "IG_CAMERA_DRAFT_EFFECT_DEMO_UPLOAD";
            case 9724:
                return "IG_CAMERA_DANCIFICATION_AUDIO_DOWNLOAD";
            case 9942:
                return "IG_CAMERA_TIME_TO_RENDER_VIDEO";
            case 10733:
                return "IG_CAMERA_DANCIFICATION_TTFF";
            case 10781:
                return "IG_CAMERA_IG_CAMERA_FETCH_TARGET_EFFECT_TRAY";
            case 10841:
                return "IG_CAMERA_SMART_EVICTION";
            case 10905:
                return "IG_CAMERA_DANCIFICATION_TRANSCODING";
            case 11035:
                return "IG_CAMERA_IG_CAMERA_FETCH_EFFECTS_FOR_REUPLOAD";
            case 11064:
                return "IG_CAMERA_EFFECT_COLLECTION_SAVE_EFFECT";
            case 11401:
                return "IG_CAMERA_MINI_GALLERY_PREFETCH";
            case 11676:
                return "IG_CAMERA_EFFECT_COLLECTION_SINGLE_EFFECT_DOWNLOAD";
            case 12716:
                return "IG_CAMERA_REELS_GALLERY_IMPORT";
            case 12754:
                return "IG_CAMERA_EFFECT_COLLECTION_PAIR_DOWNLOAD";
            case 13730:
                return "IG_CAMERA_TIME_TO_PERCEIVED_PHOTO_CAPTURE";
            case 13802:
                return "IG_CAMERA_EFFECT_COLLECTION_UPDATE_EFFECT";
            case 14308:
                return "IG_CAMERA_DANCIFICATION_RETIMING";
            case 14560:
                return "IG_CAMERA_DANCIFICATION_VISUAL_BEAT_DETECTION";
            case 25543:
                return "IG_CAMERA_EFFECT_LINK_LOAD";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
