package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaAssistantClient {
    public static final int ANSWER_CALL = 835656683;
    public static final int ATTENTION_SYSTEM_DISPLAY = 835661062;
    public static final int CREATE_CALL = 835656780;
    public static final int END_CALL = 835651223;
    public static final short MODULE_ID = 12751;
    public static final int PREPARE_FROM_SEARCH_AND_PLAY = 835657175;
    public static final int TURN_OFF = 835658953;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1687) {
            return "ALOHA_ASSISTANT_CLIENT_END_CALL";
        }
        if (moduleInternalMarkerId == 7147) {
            return "ALOHA_ASSISTANT_CLIENT_ANSWER_CALL";
        }
        if (moduleInternalMarkerId == 7244) {
            return "ALOHA_ASSISTANT_CLIENT_CREATE_CALL";
        }
        if (moduleInternalMarkerId == 7639) {
            return "ALOHA_ASSISTANT_CLIENT_PREPARE_FROM_SEARCH_AND_PLAY";
        }
        if (moduleInternalMarkerId == 9417) {
            return "ALOHA_ASSISTANT_CLIENT_TURN_OFF";
        }
        if (moduleInternalMarkerId == 11526) {
            return "ALOHA_ASSISTANT_CLIENT_ATTENTION_SYSTEM_DISPLAY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
