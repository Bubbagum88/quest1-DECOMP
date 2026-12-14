package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgReelsCamera {
    public static final int APPLY_AUDIO = 838604618;
    public static final int CLIPS_CREATION_AUDITION_FLOW = 838609343;
    public static final int CLIPS_CREATION_FLOW = 838605217;
    public static final int COVER_PHOTO_PICKER_TTRC = 838611853;
    public static final int FRAME_EXTRACTION_LATENCY = 838613148;
    public static final int GALLERY_MEDIA_OPEN = 838610221;
    public static final int LOAD_AUDIO_BROWSER = 838608807;
    public static final int LOAD_SHARE_SHEET = 838614012;
    public static final short MODULE_ID = 12796;
    public static final int POST_CAP_LOAD = 838607486;
    public static final int TIME_TO_FINISH_SOUNDSYNC = 838603355;
    public static final int TIME_TO_LOAD_CLIPS_DRAFT = 838605197;
    public static final int TIME_TO_LOAD_CLIPS_GALLERY_VIDEO = 838609653;
    public static final int TIME_TO_LOAD_CLIPS_POST_CAPTURE = 838610345;
    public static final int TIME_TO_LOAD_SOUNDSYNC = 838604575;
    public static final int VIDEO_STITCHING_LATENCY = 838611363;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 4699:
                return "IG_REELS_CAMERA_TIME_TO_FINISH_SOUNDSYNC";
            case 5919:
                return "IG_REELS_CAMERA_TIME_TO_LOAD_SOUNDSYNC";
            case 5962:
                return "IG_REELS_CAMERA_APPLY_AUDIO";
            case 6541:
                return "IG_REELS_CAMERA_TIME_TO_LOAD_CLIPS_DRAFT";
            case 6561:
                return "IG_REELS_CAMERA_CLIPS_CREATION_FLOW";
            case 8830:
                return "IG_REELS_CAMERA_POST_CAP_LOAD";
            case 10151:
                return "IG_REELS_CAMERA_LOAD_AUDIO_BROWSER";
            case 10687:
                return "IG_REELS_CAMERA_CLIPS_CREATION_AUDITION_FLOW";
            case 10997:
                return "IG_REELS_CAMERA_TIME_TO_LOAD_CLIPS_GALLERY_VIDEO";
            case 11565:
                return "IG_REELS_CAMERA_GALLERY_MEDIA_OPEN";
            case 11689:
                return "IG_REELS_CAMERA_TIME_TO_LOAD_CLIPS_POST_CAPTURE";
            case 12707:
                return "IG_REELS_CAMERA_VIDEO_STITCHING_LATENCY";
            case 13197:
                return "IG_REELS_CAMERA_COVER_PHOTO_PICKER_TTRC";
            case 14492:
                return "IG_REELS_CAMERA_FRAME_EXTRACTION_LATENCY";
            case 15356:
                return "IG_REELS_CAMERA_LOAD_SHARE_SHEET";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
