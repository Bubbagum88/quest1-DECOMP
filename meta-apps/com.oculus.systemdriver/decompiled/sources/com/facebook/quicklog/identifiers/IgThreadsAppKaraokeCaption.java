package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgThreadsAppKaraokeCaption {
    public static final int ASR_REQUEST = 57737223;
    public static final int EXTRACT_AUDIO = 57737222;
    public static final int KARAOKE_CAPTION_COMPLETE_PROCESS = 57737221;
    public static final short MODULE_ID = 881;
    public static final int VIEW_MODEL_PREPROCESSING = 57737224;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5) {
            return "IG_THREADS_APP_KARAOKE_CAPTION_KARAOKE_CAPTION_COMPLETE_PROCESS";
        }
        if (moduleInternalMarkerId == 6) {
            return "IG_THREADS_APP_KARAOKE_CAPTION_EXTRACT_AUDIO";
        }
        if (moduleInternalMarkerId == 7) {
            return "IG_THREADS_APP_KARAOKE_CAPTION_ASR_REQUEST";
        }
        if (moduleInternalMarkerId == 8) {
            return "IG_THREADS_APP_KARAOKE_CAPTION_VIEW_MODEL_PREPROCESSING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
