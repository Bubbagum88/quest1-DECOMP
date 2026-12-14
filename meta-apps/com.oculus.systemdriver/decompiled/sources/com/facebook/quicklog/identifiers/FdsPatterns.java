package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FdsPatterns {
    public static final int FDS_PATTERNS_CONTROLS_MENU_FUNNEL = 818427997;
    public static final int FDS_PATTERNS_MULTI_SELECT_FUNNEL = 818428827;
    public static final int FDS_PATTERNS_PEOPLE_PICKER_FUNNEL = 818418427;
    public static final short MODULE_ID = 12488;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4859) {
            return "FDS_PATTERNS_FDS_PATTERNS_PEOPLE_PICKER_FUNNEL";
        }
        if (moduleInternalMarkerId == 14429) {
            return "FDS_PATTERNS_FDS_PATTERNS_CONTROLS_MENU_FUNNEL";
        }
        if (moduleInternalMarkerId == 15259) {
            return "FDS_PATTERNS_FDS_PATTERNS_MULTI_SELECT_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
