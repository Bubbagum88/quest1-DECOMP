package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceDraftFor {
    public static final int CREATION_HUB_CANCEL_APPROVAL_REQUEST = 55188577;
    public static final short MODULE_ID = 842;
    public static final int WORK_DRAFT_FOR_DELETE = 55181315;
    public static final int WORK_DRAFT_FOR_EDIT = 55181316;
    public static final int WORK_DRAFT_FOR_POST = 55181317;
    public static final int WORK_DRAFT_FOR_REMOVE_DRAFT_AUTHOR = 55181313;
    public static final int WORK_DRAFT_FOR_SCREEN_FILTER_SELECTED = 55195723;
    public static final int WORK_DRAFT_FOR_SCREEN_OPENED = 55186252;
    public static final int WORK_DRAFT_FOR_SCREEN_POST_CELL_TAPPED = 55193315;
    public static final int WORK_DRAFT_FOR_SESSION = 55181314;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_REMOVE_DRAFT_AUTHOR";
        }
        if (moduleInternalMarkerId == 2) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_SESSION";
        }
        if (moduleInternalMarkerId == 3) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_DELETE";
        }
        if (moduleInternalMarkerId == 4) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_EDIT";
        }
        if (moduleInternalMarkerId == 5) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_POST";
        }
        if (moduleInternalMarkerId == 4940) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_SCREEN_OPENED";
        }
        if (moduleInternalMarkerId == 7265) {
            return "WORKPLACE_DRAFT_FOR_CREATION_HUB_CANCEL_APPROVAL_REQUEST";
        }
        if (moduleInternalMarkerId == 12003) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_SCREEN_POST_CELL_TAPPED";
        }
        if (moduleInternalMarkerId == 14411) {
            return "WORKPLACE_DRAFT_FOR_WORK_DRAFT_FOR_SCREEN_FILTER_SELECTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
