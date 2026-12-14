package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgMediaIngestion {
    public static final int CONFIGURE = 42139652;
    public static final int COVER_PHOTO_UPLOAD = 42139654;
    public static final int DRAFT_RESTORE = 42144080;
    public static final int DRAFT_SAVE = 42152557;
    public static final int FINISH = 42139653;
    public static final int INGEST = 42139649;
    public static final short MODULE_ID = 643;
    public static final int PUBLISH = 42153283;
    public static final int RENDER = 42139650;
    public static final int UPLOAD = 42139651;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4432) {
            return "IG_MEDIA_INGESTION_DRAFT_RESTORE";
        }
        if (moduleInternalMarkerId == 12909) {
            return "IG_MEDIA_INGESTION_DRAFT_SAVE";
        }
        if (moduleInternalMarkerId != 13635) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "IG_MEDIA_INGESTION_INGEST";
                case 2:
                    return "IG_MEDIA_INGESTION_RENDER";
                case 3:
                    return "IG_MEDIA_INGESTION_UPLOAD";
                case 4:
                    return "IG_MEDIA_INGESTION_CONFIGURE";
                case 5:
                    return "IG_MEDIA_INGESTION_FINISH";
                case 6:
                    return "IG_MEDIA_INGESTION_COVER_PHOTO_UPLOAD";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "IG_MEDIA_INGESTION_PUBLISH";
    }
}
