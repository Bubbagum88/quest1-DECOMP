package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceFrontlineAccess {
    public static final int ACCESS_CODE_DIALOG_DISPLAYED = 53346306;
    public static final int AREAS_FLOW_CREATE_PROVISION_REQUEST = 53350607;
    public static final int AREA_COORDINATOR_CREATE_PROVISION_REQUEST = 53356872;
    public static final int AREA_COORDINATOR_VIEW_AREA_MEMBERS = 53353549;
    public static final int AREA_COORDINATOR_VIEW_PENDING_PROVISION_REQUESTS = 53356071;
    public static final int CREATE_PERSON_IN_AREA = 53359965;
    public static final int FORCE_PASSWORD_RESET = 53346314;
    public static final int LOGOUT_OTHER_USER = 53346315;
    public static final short MODULE_ID = 814;
    public static final int SEARCH_PERSON_IN_AREA = 53352841;
    public static final int SEND_CLAIM_LINK_VIA_EMAIL = 53350894;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "WORKPLACE_FRONTLINE_ACCESS_ACCESS_CODE_DIALOG_DISPLAYED";
        }
        if (moduleInternalMarkerId == 4303) {
            return "WORKPLACE_FRONTLINE_ACCESS_AREAS_FLOW_CREATE_PROVISION_REQUEST";
        }
        if (moduleInternalMarkerId == 4590) {
            return "WORKPLACE_FRONTLINE_ACCESS_SEND_CLAIM_LINK_VIA_EMAIL";
        }
        if (moduleInternalMarkerId == 6537) {
            return "WORKPLACE_FRONTLINE_ACCESS_SEARCH_PERSON_IN_AREA";
        }
        if (moduleInternalMarkerId == 7245) {
            return "WORKPLACE_FRONTLINE_ACCESS_AREA_COORDINATOR_VIEW_AREA_MEMBERS";
        }
        if (moduleInternalMarkerId == 9767) {
            return "WORKPLACE_FRONTLINE_ACCESS_AREA_COORDINATOR_VIEW_PENDING_PROVISION_REQUESTS";
        }
        if (moduleInternalMarkerId == 10568) {
            return "WORKPLACE_FRONTLINE_ACCESS_AREA_COORDINATOR_CREATE_PROVISION_REQUEST";
        }
        if (moduleInternalMarkerId == 13661) {
            return "WORKPLACE_FRONTLINE_ACCESS_CREATE_PERSON_IN_AREA";
        }
        if (moduleInternalMarkerId == 10) {
            return "WORKPLACE_FRONTLINE_ACCESS_FORCE_PASSWORD_RESET";
        }
        if (moduleInternalMarkerId == 11) {
            return "WORKPLACE_FRONTLINE_ACCESS_LOGOUT_OTHER_USER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
