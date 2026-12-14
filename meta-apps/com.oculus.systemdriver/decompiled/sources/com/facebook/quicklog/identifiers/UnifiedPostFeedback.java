package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class UnifiedPostFeedback {
    public static final int DELETE_COMMENT = 853219152;
    public static final int HIDE_COMMENT = 853220260;
    public static final int LOAD_COMMENTS = 853220367;
    public static final int LOAD_COMMENT_ATTACHMENT = 853215500;
    public static final int LOAD_REACTIONS = 853225366;
    public static final short MODULE_ID = 13019;
    public static final int REACT_COMMENT = 853218495;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2316) {
            return "UNIFIED_POST_FEEDBACK_LOAD_COMMENT_ATTACHMENT";
        }
        if (moduleInternalMarkerId == 5311) {
            return "UNIFIED_POST_FEEDBACK_REACT_COMMENT";
        }
        if (moduleInternalMarkerId == 5968) {
            return "UNIFIED_POST_FEEDBACK_DELETE_COMMENT";
        }
        if (moduleInternalMarkerId == 7076) {
            return "UNIFIED_POST_FEEDBACK_HIDE_COMMENT";
        }
        if (moduleInternalMarkerId == 7183) {
            return "UNIFIED_POST_FEEDBACK_LOAD_COMMENTS";
        }
        if (moduleInternalMarkerId == 12182) {
            return "UNIFIED_POST_FEEDBACK_LOAD_REACTIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
