package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbStatus {
    public static final int CREATION_FLOW_TTRC = 284966330;
    public static final int CREATION_OR_SELF_VIEW_TTRC = 284963715;
    public static final int FEEDBACK_FLOW_TTRC = 284952848;
    public static final int FEEDFLOW_FLOW_TTRC = 284951677;
    public static final int IN_FEED_UNIT_TTRC = 284951990;
    public static final short MODULE_ID = 4348;
    public static final int REMOVE_STATUS_TTP = 284960190;
    public static final int SELF_VIEW_TTRC = 284959142;
    public static final int SEND_FEEDBACK_TTP = 284957417;
    public static final int SEND_REACTION_TTP = 284959365;
    public static final int STATUS_HUB_TTRC = 284953537;
    public static final int STATUS_INVENTORY_TTRC = 284956240;
    public static final int STATUS_TOF_TRAY_TTRC = 284953617;
    public static final int UPDATE_STATUS_TTP = 284958725;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1149:
                return "FB_STATUS_FEEDFLOW_FLOW_TTRC";
            case 1462:
                return "FB_STATUS_IN_FEED_UNIT_TTRC";
            case 2320:
                return "FB_STATUS_FEEDBACK_FLOW_TTRC";
            case 3009:
                return "FB_STATUS_STATUS_HUB_TTRC";
            case 3089:
                return "FB_STATUS_STATUS_TOF_TRAY_TTRC";
            case 5712:
                return "FB_STATUS_STATUS_INVENTORY_TTRC";
            case 6889:
                return "FB_STATUS_SEND_FEEDBACK_TTP";
            case 8197:
                return "FB_STATUS_UPDATE_STATUS_TTP";
            case 8614:
                return "FB_STATUS_SELF_VIEW_TTRC";
            case 8837:
                return "FB_STATUS_SEND_REACTION_TTP";
            case 9662:
                return "FB_STATUS_REMOVE_STATUS_TTP";
            case 13187:
                return "FB_STATUS_CREATION_OR_SELF_VIEW_TTRC";
            case 15802:
                return "FB_STATUS_CREATION_FLOW_TTRC";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
