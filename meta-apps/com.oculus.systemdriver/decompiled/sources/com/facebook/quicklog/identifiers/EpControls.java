package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class EpControls {
    public static final int CERTS_ADD_ATTESTER = 1058221571;
    public static final int CERTS_ADD_ATTESTER_HELPER = 1058223042;
    public static final int CERTS_ATTESTER_CONFIRMATION_RATING_UPDATE = 1058223293;
    public static final int CERTS_ATTESTER_HELPER_CONFIRMATION_RATING_UPDATE = 1058220629;
    public static final int CERTS_ATTESTER_HELPER_STATUS_UPDATE = 1058217100;
    public static final int CERTS_CONCERN_QUERY = 1058221416;
    public static final int CERTS_NODE_QUERY = 1058215826;
    public static final int CERTS_OWNER_CERT_CHANGE_OWNER = 1058224577;
    public static final int CERTS_OWNER_CERT_POWERSEARCH = 1058222658;
    public static final int CERTS_OWNER_CERT_STATUS_UPDATE = 1058216598;
    public static final int CERTS_PROJECT_CREATION = 1058215477;
    public static final int CERTS_PROJECT_DELETION = 1058218534;
    public static final int CERTS_REMOVE_ATTESTER = 1058211544;
    public static final int CERTS_REMOVE_ATTESTER_HELPER = 1058216094;
    public static final short MODULE_ID = 16147;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1752:
                return "EP_CONTROLS_CERTS_REMOVE_ATTESTER";
            case 5685:
                return "EP_CONTROLS_CERTS_PROJECT_CREATION";
            case 6034:
                return "EP_CONTROLS_CERTS_NODE_QUERY";
            case 6302:
                return "EP_CONTROLS_CERTS_REMOVE_ATTESTER_HELPER";
            case 6806:
                return "EP_CONTROLS_CERTS_OWNER_CERT_STATUS_UPDATE";
            case 7308:
                return "EP_CONTROLS_CERTS_ATTESTER_HELPER_STATUS_UPDATE";
            case 8742:
                return "EP_CONTROLS_CERTS_PROJECT_DELETION";
            case 10837:
                return "EP_CONTROLS_CERTS_ATTESTER_HELPER_CONFIRMATION_RATING_UPDATE";
            case 11624:
                return "EP_CONTROLS_CERTS_CONCERN_QUERY";
            case 11779:
                return "EP_CONTROLS_CERTS_ADD_ATTESTER";
            case 12866:
                return "EP_CONTROLS_CERTS_OWNER_CERT_POWERSEARCH";
            case 13250:
                return "EP_CONTROLS_CERTS_ADD_ATTESTER_HELPER";
            case 13501:
                return "EP_CONTROLS_CERTS_ATTESTER_CONFIRMATION_RATING_UPDATE";
            case 14785:
                return "EP_CONTROLS_CERTS_OWNER_CERT_CHANGE_OWNER";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
