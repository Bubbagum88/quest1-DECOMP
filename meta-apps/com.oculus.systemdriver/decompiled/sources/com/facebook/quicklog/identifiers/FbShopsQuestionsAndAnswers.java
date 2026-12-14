package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbShopsQuestionsAndAnswers {
    public static final int ALL_QNA_PAGINATION = 461642997;
    public static final int ANSWER_A_QUESTION = 461643732;
    public static final int ASK_A_QUESTION = 461641410;
    public static final int DELETE_A_QUESTION = 461648210;
    public static final int LAZY_LOAD_PDP_MODULE = 461644750;
    public static final int LIKE_AN_ANSWER = 461645951;
    public static final int LIKE_A_QUESTION = 461650244;
    public static final short MODULE_ID = 7044;
    public static final int SCREEN_TTRC = 461643761;
    public static final int UNLIKE_AN_ANSWER = 461636771;
    public static final int UNLIKE_A_QUESTION = 461642413;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1187) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_UNLIKE_AN_ANSWER";
        }
        if (moduleInternalMarkerId == 5826) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_ASK_A_QUESTION";
        }
        if (moduleInternalMarkerId == 6829) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_UNLIKE_A_QUESTION";
        }
        if (moduleInternalMarkerId == 7413) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_ALL_QNA_PAGINATION";
        }
        if (moduleInternalMarkerId == 8148) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_ANSWER_A_QUESTION";
        }
        if (moduleInternalMarkerId == 8177) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 9166) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_LAZY_LOAD_PDP_MODULE";
        }
        if (moduleInternalMarkerId == 10367) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_LIKE_AN_ANSWER";
        }
        if (moduleInternalMarkerId == 12626) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_DELETE_A_QUESTION";
        }
        if (moduleInternalMarkerId == 14660) {
            return "FB_SHOPS_QUESTIONS_AND_ANSWERS_LIKE_A_QUESTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
