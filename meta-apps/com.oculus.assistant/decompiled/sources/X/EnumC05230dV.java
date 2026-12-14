package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0dV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class EnumC05230dV implements InterfaceC05290dc {
    public static final /* synthetic */ EnumC05230dV[] $VALUES;
    public static final EnumC05230dV ACP_FINAL_TRANSCRIPTION_RECD;
    public static final EnumC05230dV ACP_INTERACTION_COMPLETE;
    public static final EnumC05230dV ACP_RESULT_MESSAGE_BUS_SENT;
    public static final EnumC05230dV ACP_RESULT_RECEIVED;
    public static final EnumC05230dV ACP_START_TRANSCRIPTION;
    public static final EnumC05230dV ACP_TTS_START_RECEIVED;
    public static final EnumC05230dV APP_STARTUP_BEGIN;
    public static final EnumC05230dV APP_STARTUP_END;
    public static final EnumC05230dV ATTENTION_VIEW_DISPLAYED;
    public static final EnumC05230dV ATTENTION_VIEW_SETUP_END;
    public static final EnumC05230dV ATTENTION_VIEW_SETUP_START;
    public static final EnumC05230dV DELIVERING_RESPONSE;
    public static final EnumC05230dV DOWNSTREAM_ACTION_INVOKED;
    public static final EnumC05230dV DOWNSTREAM_SILENT_BROADCAST;
    public static final EnumC05230dV END_OF_SPEECH;
    public static final EnumC05230dV FINAL_TRANSCRIPTION;
    public static final EnumC05230dV FIRST_TRANSCRIPTION_TOKEN_DISPLAYED;
    public static final EnumC05230dV OACR_ON_ACTION_RECEIVED;
    public static final EnumC05230dV OACR_STARTUP_BEGIN;
    public static final EnumC05230dV OACR_STARTUP_END;
    public static final EnumC05230dV OACR_TTS_START_RECEIVED;
    public static final EnumC05230dV OD_DMP_INTENT_SENT;
    public static final EnumC05230dV OD_DMP_RECEIVED_SERVER_RESPONSE;
    public static final EnumC05230dV OD_DMP_SERVER_RESPONSE_POSTED;
    public static final EnumC05230dV OD_NLU_END;
    public static final EnumC05230dV OD_RBC_END;
    public static final EnumC05230dV OD_RBC_START;
    public static final EnumC05230dV OD_SERVER_FINAL_TRANSCRIPTION_RECD;
    public static final EnumC05230dV PREPARING_RESPONSE;
    public static final EnumC05230dV PROGRAMMATIC_TASK_SCHEDULED;
    public static final EnumC05230dV PROGRAMMATIC_TASK_START;
    public static final EnumC05230dV RESPONSE_PREPARED;
    public static final EnumC05230dV RESULT_DELIVERED;
    public static final EnumC05230dV RUNTIME_INIT_END;
    public static final EnumC05230dV RUNTIME_INIT_START;
    public static final EnumC05230dV SDK_STARTUP_BEGIN;
    public static final EnumC05230dV SDK_STARTUP_END;
    public static final EnumC05230dV STARTED_LISTENING;
    public static final EnumC05230dV TTS_PLAY_END;
    public static final EnumC05230dV TTS_PLAY_START;
    public String mPointName;

    static {
        EnumC05230dV A00 = A00("STARTED_LISTENING", "started_listening", 0);
        STARTED_LISTENING = A00;
        EnumC05230dV A002 = A00("END_OF_SPEECH", "end_of_speech", 1);
        END_OF_SPEECH = A002;
        EnumC05230dV A003 = A00("FINAL_TRANSCRIPTION", "final_transcription", 2);
        FINAL_TRANSCRIPTION = A003;
        EnumC05230dV A004 = A00("RESULT_DELIVERED", "result_delivered", 3);
        RESULT_DELIVERED = A004;
        EnumC05230dV A005 = A00("PREPARING_RESPONSE", "preparing_response", 4);
        PREPARING_RESPONSE = A005;
        EnumC05230dV A006 = A00("RESPONSE_PREPARED", "response_prepared", 5);
        RESPONSE_PREPARED = A006;
        EnumC05230dV A007 = A00("DELIVERING_RESPONSE", "delivering_response", 6);
        DELIVERING_RESPONSE = A007;
        EnumC05230dV A008 = A00("ACP_TTS_START_RECEIVED", "acp_tts_start_received", 7);
        ACP_TTS_START_RECEIVED = A008;
        EnumC05230dV A009 = A00("ACP_RESULT_RECEIVED", "acp_result_received", 8);
        ACP_RESULT_RECEIVED = A009;
        EnumC05230dV A0010 = A00("ACP_FINAL_TRANSCRIPTION_RECD", "acp_final_transcription_recd", 9);
        ACP_FINAL_TRANSCRIPTION_RECD = A0010;
        EnumC05230dV A0011 = A00("ACP_START_TRANSCRIPTION", "acp_start_transcription", 10);
        ACP_START_TRANSCRIPTION = A0011;
        EnumC05230dV A0012 = A00("ACP_RESULT_MESSAGE_BUS_SENT", "acp_result_message_bus_sent", 11);
        ACP_RESULT_MESSAGE_BUS_SENT = A0012;
        EnumC05230dV A0013 = A00("ACP_INTERACTION_COMPLETE", "acp_interaction_complete", 12);
        ACP_INTERACTION_COMPLETE = A0013;
        EnumC05230dV A0014 = A00("OD_SERVER_FINAL_TRANSCRIPTION_RECD", "od_server_final_transcription_recd", 13);
        OD_SERVER_FINAL_TRANSCRIPTION_RECD = A0014;
        EnumC05230dV A0015 = A00("OD_RBC_START", "od_rbc_start", 14);
        OD_RBC_START = A0015;
        EnumC05230dV A0016 = A00("OD_RBC_END", "od_rbc_end", 15);
        OD_RBC_END = A0016;
        EnumC05230dV A0017 = A00("OD_NLU_END", "od_nlu_end", 16);
        OD_NLU_END = A0017;
        EnumC05230dV A0018 = A00("OD_DMP_INTENT_SENT", "od_dmp_intent_sent", 17);
        OD_DMP_INTENT_SENT = A0018;
        EnumC05230dV A0019 = A00("OD_DMP_RECEIVED_SERVER_RESPONSE", "od_dmp_received_server_response", 18);
        OD_DMP_RECEIVED_SERVER_RESPONSE = A0019;
        EnumC05230dV A0020 = A00("OD_DMP_SERVER_RESPONSE_POSTED", "od_dmp_server_response_posted", 19);
        OD_DMP_SERVER_RESPONSE_POSTED = A0020;
        EnumC05230dV A0021 = A00("OACR_TTS_START_RECEIVED", "oacr_tts_start_received", 20);
        OACR_TTS_START_RECEIVED = A0021;
        EnumC05230dV A0022 = A00("OACR_ON_ACTION_RECEIVED", "oacr_on_action_received", 21);
        OACR_ON_ACTION_RECEIVED = A0022;
        EnumC05230dV A0023 = A00("APP_STARTUP_BEGIN", "app_startup_begin", 22);
        APP_STARTUP_BEGIN = A0023;
        EnumC05230dV A0024 = A00("APP_STARTUP_END", "app_startup_end", 23);
        APP_STARTUP_END = A0024;
        EnumC05230dV A0025 = A00("SDK_STARTUP_BEGIN", "sdk_startup_begin", 24);
        SDK_STARTUP_BEGIN = A0025;
        EnumC05230dV A0026 = A00("SDK_STARTUP_END", "sdk_startup_end", 25);
        SDK_STARTUP_END = A0026;
        EnumC05230dV A0027 = A00("OACR_STARTUP_BEGIN", "oacr_startup_begin", 26);
        OACR_STARTUP_BEGIN = A0027;
        EnumC05230dV A0028 = A00("OACR_STARTUP_END", "oacr_startup_end", 27);
        OACR_STARTUP_END = A0028;
        EnumC05230dV A0029 = A00("RUNTIME_INIT_START", "runtime_init_start", 28);
        RUNTIME_INIT_START = A0029;
        EnumC05230dV A0030 = A00("RUNTIME_INIT_END", "runtime_init_end", 29);
        RUNTIME_INIT_END = A0030;
        EnumC05230dV A0031 = A00("PROGRAMMATIC_TASK_SCHEDULED", "programmatic_task_scheduled", 30);
        PROGRAMMATIC_TASK_SCHEDULED = A0031;
        EnumC05230dV A0032 = A00("PROGRAMMATIC_TASK_START", "programmatic_task_start", 31);
        PROGRAMMATIC_TASK_START = A0032;
        EnumC05230dV A0033 = A00("ATTENTION_VIEW_SETUP_START", "attention_view_setup_start", 32);
        ATTENTION_VIEW_SETUP_START = A0033;
        EnumC05230dV A0034 = A00("ATTENTION_VIEW_SETUP_END", "attention_view_setup_end", 33);
        ATTENTION_VIEW_SETUP_END = A0034;
        EnumC05230dV A0035 = A00("ATTENTION_VIEW_DISPLAYED", "attention_view_displayed", 34);
        ATTENTION_VIEW_DISPLAYED = A0035;
        EnumC05230dV A0036 = A00("DOWNSTREAM_ACTION_INVOKED", "downstream_action_invoked", 35);
        DOWNSTREAM_ACTION_INVOKED = A0036;
        EnumC05230dV A0037 = A00("DOWNSTREAM_SILENT_BROADCAST", "downstream_silent_broadcast", 36);
        DOWNSTREAM_SILENT_BROADCAST = A0037;
        EnumC05230dV A0038 = A00("FIRST_TRANSCRIPTION_TOKEN_DISPLAYED", "first_transcription_token_displayed", 37);
        FIRST_TRANSCRIPTION_TOKEN_DISPLAYED = A0038;
        EnumC05230dV A0039 = A00("TTS_PLAY_START", "tts_play_start", 38);
        TTS_PLAY_START = A0039;
        EnumC05230dV A0040 = A00("TTS_PLAY_END", "tts_play_end", 39);
        TTS_PLAY_END = A0040;
        EnumC05230dV[] enumC05230dVArr = new EnumC05230dV[40];
        System.arraycopy(new EnumC05230dV[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, enumC05230dVArr, 0, 27);
        System.arraycopy(new EnumC05230dV[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040}, 0, enumC05230dVArr, 27, 13);
        $VALUES = enumC05230dVArr;
    }

    public static EnumC05230dV A00(String str, String str2, int i) {
        return new EnumC05230dV(str, i, str2);
    }

    public static EnumC05230dV valueOf(String str) {
        return (EnumC05230dV) Enum.valueOf(EnumC05230dV.class, str);
    }

    public static EnumC05230dV[] values() {
        return (EnumC05230dV[]) $VALUES.clone();
    }

    public EnumC05230dV(String str, int i, String str2) {
        this.mPointName = str2;
    }

    @Override // X.InterfaceC05290dc
    public String getPointName() {
        return this.mPointName;
    }
}
