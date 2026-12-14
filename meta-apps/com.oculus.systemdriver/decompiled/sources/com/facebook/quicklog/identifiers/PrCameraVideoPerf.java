package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrCameraVideoPerf {
    public static final int FETCH_BEATS_AND_PERFORM_SOUND_SYNC_TTRC = 584124076;
    public static final int FETCH_MUSIC_LIST_FOR_SOUND_SYNC_TTRC = 584125958;
    public static final int FETCH_MUSIC_LIST_TTRC = 584125757;
    public static final short MODULE_ID = 8913;
    public static final int RESIZE_GALLERY_VIDEOS = 584133363;
    public static final int REVERSE_VIDEO_PLAY_TTRC = 584131499;
    public static final int THUMBNAIL_LOAD_TTRC = 584133366;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1708) {
            return "PR_CAMERA_VIDEO_PERF_FETCH_BEATS_AND_PERFORM_SOUND_SYNC_TTRC";
        }
        if (moduleInternalMarkerId == 3389) {
            return "PR_CAMERA_VIDEO_PERF_FETCH_MUSIC_LIST_TTRC";
        }
        if (moduleInternalMarkerId == 3590) {
            return "PR_CAMERA_VIDEO_PERF_FETCH_MUSIC_LIST_FOR_SOUND_SYNC_TTRC";
        }
        if (moduleInternalMarkerId == 9131) {
            return "PR_CAMERA_VIDEO_PERF_REVERSE_VIDEO_PLAY_TTRC";
        }
        if (moduleInternalMarkerId == 10995) {
            return "PR_CAMERA_VIDEO_PERF_RESIZE_GALLERY_VIDEOS";
        }
        if (moduleInternalMarkerId == 10998) {
            return "PR_CAMERA_VIDEO_PERF_THUMBNAIL_LOAD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
