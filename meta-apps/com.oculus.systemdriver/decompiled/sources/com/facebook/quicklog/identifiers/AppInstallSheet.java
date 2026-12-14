package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppInstallSheet {
    public static final short MODULE_ID = 4266;
    public static final int PERFORMANCE = 279584123;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7547) {
            return "app_install_sheet_performance_funnel";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
