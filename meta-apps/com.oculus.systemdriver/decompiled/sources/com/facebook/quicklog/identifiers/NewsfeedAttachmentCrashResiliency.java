package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NewsfeedAttachmentCrashResiliency {
    public static final int IMPRESSION = 639839000;
    public static final short MODULE_ID = 9763;
    public static final int MOUNT_UNMOUNT = 639844170;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11032) {
            return "NEWSFEED_ATTACHMENT_CRASH_RESILIENCY_IMPRESSION";
        }
        if (moduleInternalMarkerId == 16202) {
            return "NEWSFEED_ATTACHMENT_CRASH_RESILIENCY_MOUNT_UNMOUNT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
