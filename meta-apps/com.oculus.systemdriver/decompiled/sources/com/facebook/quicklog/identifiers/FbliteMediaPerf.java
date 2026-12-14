package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteMediaPerf {
    public static final int IMAGE_FETCH = 40173569;
    public static final int IMAGE_LOAD = 40173570;
    public static final int IMAGE_LOAD_EB = 40178802;
    public static final int IMAGE_LOAD_EVENT_0 = 40177676;
    public static final int IMAGE_LOAD_EVENT_1 = 40180845;
    public static final int IMAGE_LOAD_EVENT_1000 = 40186929;
    public static final int IMAGE_LOAD_EVENT_10000 = 40185151;
    public static final int IMAGE_LOAD_FOR_FIRE = 40179379;
    public static final int IMAGE_LOAD_SESSION_1024 = 40189400;
    public static final int IMAGE_LOAD_SESSION_128 = 40180909;
    public static final int IMAGE_LOAD_SESSION_4096 = 40176070;
    public static final int IMAGE_LOAD_WEB = 40173575;
    public static final int MEDIA_UPLOAD = 40173571;
    public static final short MODULE_ID = 613;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_MEDIA_PERF_IMAGE_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "Image Load";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_MEDIA_PERF_MEDIA_UPLOAD";
        }
        if (moduleInternalMarkerId == 7) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_WEB";
        }
        if (moduleInternalMarkerId == 2502) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_SESSION_4096";
        }
        if (moduleInternalMarkerId == 4108) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_EVENT_0";
        }
        if (moduleInternalMarkerId == 5234) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_EB";
        }
        if (moduleInternalMarkerId == 5811) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_FOR_FIRE";
        }
        if (moduleInternalMarkerId == 7277) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_EVENT_1";
        }
        if (moduleInternalMarkerId == 7341) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_SESSION_128";
        }
        if (moduleInternalMarkerId == 11583) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_EVENT_10000";
        }
        if (moduleInternalMarkerId == 13361) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_EVENT_1000";
        }
        if (moduleInternalMarkerId == 15832) {
            return "FBLITE_MEDIA_PERF_IMAGE_LOAD_SESSION_1024";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
