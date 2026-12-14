package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HelpdeskOnWorkplace {
    public static final int CASE_FOLLOW_UP_FLOW = 868233800;
    public static final int CASE_TYPE_SMART_SEARCH = 868223923;
    public static final int ENTER_HELPDESK_MOBILE = 868232391;
    public static final int GET_HELP_FLOW = 868223879;
    public static final short MODULE_ID = 13248;
    public static final int PERFORMANCE = 868222851;
    public static final int SELF_SERV_SEARCH = 868227463;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1923) {
            return "HELPDESK_ON_WORKPLACE_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 2951) {
            return "HELPDESK_ON_WORKPLACE_GET_HELP_FLOW";
        }
        if (moduleInternalMarkerId == 2995) {
            return "HELPDESK_ON_WORKPLACE_CASE_TYPE_SMART_SEARCH";
        }
        if (moduleInternalMarkerId == 6535) {
            return "HELPDESK_ON_WORKPLACE_SELF_SERV_SEARCH";
        }
        if (moduleInternalMarkerId == 11463) {
            return "HELPDESK_ON_WORKPLACE_ENTER_HELPDESK_MOBILE";
        }
        if (moduleInternalMarkerId == 12872) {
            return "HELPDESK_ON_WORKPLACE_CASE_FOLLOW_UP_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
