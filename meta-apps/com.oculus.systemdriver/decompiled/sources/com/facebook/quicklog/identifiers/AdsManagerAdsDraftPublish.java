package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AdsManagerAdsDraftPublish {
    public static final int APPEND_COMPLETED = 744043848;
    public static final int DRAFT_DISCARDED = 744040807;
    public static final int FRAGMENT_COMPLETED = 744044901;
    public static final int FRAGMENT_DELETED = 744042806;
    public static final int FRAGMENT_STARTED = 744037939;
    public static final short MODULE_ID = 11353;
    public static final int PUBLISH_COMPLETED = 744046007;
    public static final int PUBLISH_STARTED = 744031699;
    public static final int VALIDATION_COMPLETED = 744043375;
    public static final int VALIDATION_FAILED = 744041827;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1491) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_PUBLISH_STARTED";
        }
        if (moduleInternalMarkerId == 7731) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_FRAGMENT_STARTED";
        }
        if (moduleInternalMarkerId == 10599) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_DRAFT_DISCARDED";
        }
        if (moduleInternalMarkerId == 11619) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_VALIDATION_FAILED";
        }
        if (moduleInternalMarkerId == 12598) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_FRAGMENT_DELETED";
        }
        if (moduleInternalMarkerId == 13167) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_VALIDATION_COMPLETED";
        }
        if (moduleInternalMarkerId == 13640) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_APPEND_COMPLETED";
        }
        if (moduleInternalMarkerId == 14693) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_FRAGMENT_COMPLETED";
        }
        if (moduleInternalMarkerId == 15799) {
            return "ADS_MANAGER_ADS_DRAFT_PUBLISH_PUBLISH_COMPLETED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
