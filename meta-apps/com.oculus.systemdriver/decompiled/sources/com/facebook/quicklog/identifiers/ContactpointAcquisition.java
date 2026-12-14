package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ContactpointAcquisition {
    public static final int CCU_BACKGROUND_JOB_FUNNEL = 325925977;
    public static final int CONTACTS_UPLOAD_FUNNEL = 325923692;
    public static final int GMAIL_ACQUISITION_QP = 325914231;
    public static final short MODULE_ID = 4973;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3703) {
            return "CONTACTPOINT_ACQUISITION_GMAIL_ACQUISITION_QP";
        }
        if (moduleInternalMarkerId == 13164) {
            return "CONTACTPOINT_ACQUISITION_CONTACTS_UPLOAD_FUNNEL";
        }
        if (moduleInternalMarkerId == 15449) {
            return "CONTACTPOINT_ACQUISITION_CCU_BACKGROUND_JOB_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
