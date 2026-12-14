package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceShiftCover {
    public static final short MODULE_ID = 10045;
    public static final int SHIFT_COVER_ATTACHMENT_CREATION = 658311653;
    public static final int SHIFT_COVER_ATTACHMENT_DELETION = 658314754;
    public static final int SHIFT_COVER_CANCEL_OFFER_COVER_FLOW = 658320532;
    public static final int SHIFT_COVER_OFFER_COVER_FLOW = 658313937;
    public static final int SHIFT_COVER_REVIEW_REQUEST_FLOW = 658325194;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2533) {
            return "WORKPLACE_SHIFT_COVER_SHIFT_COVER_ATTACHMENT_CREATION";
        }
        if (moduleInternalMarkerId == 4817) {
            return "WORKPLACE_SHIFT_COVER_SHIFT_COVER_OFFER_COVER_FLOW";
        }
        if (moduleInternalMarkerId == 5634) {
            return "WORKPLACE_SHIFT_COVER_SHIFT_COVER_ATTACHMENT_DELETION";
        }
        if (moduleInternalMarkerId == 11412) {
            return "WORKPLACE_SHIFT_COVER_SHIFT_COVER_CANCEL_OFFER_COVER_FLOW";
        }
        if (moduleInternalMarkerId == 16074) {
            return "WORKPLACE_SHIFT_COVER_SHIFT_COVER_REVIEW_REQUEST_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
