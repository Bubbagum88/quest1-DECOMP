package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MediaUploadPipeline {
    public static final short MODULE_ID = 354;
    public static final int VIDEO_TRANSCODING = 23199745;
    public static final int VIDEO_UPLOADING = 23199746;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MEDIA_UPLOAD_PIPELINE_VIDEO_TRANSCODING";
        }
        if (moduleInternalMarkerId == 2) {
            return "MEDIA_UPLOAD_PIPELINE_VIDEO_UPLOADING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
