package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgShopsQuestionsAndAnswers {
    public static final int ALL_QNA_PAGINATION = 976160215;
    public static final int ANSWER_A_QUESTION = 976172282;
    public static final int ASK_A_QUESTION = 976172561;
    public static final int DELETE_A_QUESTION = 976161028;
    public static final int LAZY_LOAD_PDP_MODULE = 976167675;
    public static final int LIKE_AN_ANSWER = 976172961;
    public static final int LIKE_A_QUESTION = 976164126;
    public static final short MODULE_ID = 14895;
    public static final int SCREEN_TTRC = 976169485;
    public static final int UNLIKE_AN_ANSWER = 976160673;
    public static final int UNLIKE_A_QUESTION = 976166033;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1495) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_ALL_QNA_PAGINATION";
        }
        if (moduleInternalMarkerId == 1953) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_UNLIKE_AN_ANSWER";
        }
        if (moduleInternalMarkerId == 2308) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_DELETE_A_QUESTION";
        }
        if (moduleInternalMarkerId == 5406) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_LIKE_A_QUESTION";
        }
        if (moduleInternalMarkerId == 7313) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_UNLIKE_A_QUESTION";
        }
        if (moduleInternalMarkerId == 8955) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_LAZY_LOAD_PDP_MODULE";
        }
        if (moduleInternalMarkerId == 10765) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 13562) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_ANSWER_A_QUESTION";
        }
        if (moduleInternalMarkerId == 13841) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_ASK_A_QUESTION";
        }
        if (moduleInternalMarkerId == 14241) {
            return "IG_SHOPS_QUESTIONS_AND_ANSWERS_LIKE_AN_ANSWER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
