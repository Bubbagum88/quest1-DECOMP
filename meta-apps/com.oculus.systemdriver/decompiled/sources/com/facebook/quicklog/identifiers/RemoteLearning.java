package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RemoteLearning {
    public static final int EVENT_REVIEW_COLLECTION = 519445549;
    public static final int EVENT_REVIEW_COLLECTION_ANDROID = 519450542;
    public static final int EVENT_REVIEW_DELETION = 519446108;
    public static final int EVENT_REVIEW_DELETION_NT = 519452414;
    public static final int INSTRUCTOR_INCENTIVE_PROGRAMME_LANDING_VIEWED = 519440219;
    public static final int INSTRUCTOR_LANDING_VIEWED_NT = 519439536;
    public static final short MODULE_ID = 7926;
    public static final int REPEAT_EVENT_IN_SET = 519440397;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1200) {
            return "REMOTE_LEARNING_INSTRUCTOR_LANDING_VIEWED_NT";
        }
        if (moduleInternalMarkerId == 1883) {
            return "REMOTE_LEARNING_INSTRUCTOR_INCENTIVE_PROGRAMME_LANDING_VIEWED";
        }
        if (moduleInternalMarkerId == 2061) {
            return "REMOTE_LEARNING_REPEAT_EVENT_IN_SET";
        }
        if (moduleInternalMarkerId == 7213) {
            return "REMOTE_LEARNING_EVENT_REVIEW_COLLECTION";
        }
        if (moduleInternalMarkerId == 7772) {
            return "REMOTE_LEARNING_EVENT_REVIEW_DELETION";
        }
        if (moduleInternalMarkerId == 12206) {
            return "REMOTE_LEARNING_EVENT_REVIEW_COLLECTION_ANDROID";
        }
        if (moduleInternalMarkerId == 14078) {
            return "REMOTE_LEARNING_EVENT_REVIEW_DELETION_NT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
