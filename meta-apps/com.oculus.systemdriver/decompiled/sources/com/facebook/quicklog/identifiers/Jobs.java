package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Jobs {
    public static final int JOB_APPLICATION_FORM_TTRC = 33953081;
    public static final int JOB_ATS_TTRC = 33962328;
    public static final int JOB_BROWSER_NON_TAB_TTRC = 33953957;
    public static final int JOB_BROWSER_TTRC = 33947649;
    public static final int JOB_COMPOSER_TTRC = 33951588;
    public static final int JOB_DETAIL_VIEW_TTRC = 33957396;
    public static final short MODULE_ID = 518;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "JOBS_JOB_BROWSER_TTRC";
        }
        if (moduleInternalMarkerId == 3940) {
            return "JOBS_JOB_COMPOSER_TTRC";
        }
        if (moduleInternalMarkerId == 5433) {
            return "JOBS_JOB_APPLICATION_FORM_TTRC";
        }
        if (moduleInternalMarkerId == 6309) {
            return "JOBS_JOB_BROWSER_NON_TAB_TTRC";
        }
        if (moduleInternalMarkerId == 9748) {
            return "JOBS_JOB_DETAIL_VIEW_TTRC";
        }
        if (moduleInternalMarkerId == 14680) {
            return "JOBS_JOB_ATS_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
