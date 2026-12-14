package X;

import com.facebook.proxygen.TraceFieldType;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0dT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0dT implements InterfaceC05280db {
    public static final /* synthetic */ C0dT[] $VALUES;
    public static final C0dT ASSISTANT_APP_VERSION;
    public static final C0dT ASSISTANT_RESPONSE_TYPE;
    public static final C0dT AUDIO_DURATION;
    public static final C0dT AUDIO_DURATION_MS;
    public static final C0dT BUILD_SERIAL;
    public static final C0dT CANCEL_REASON;
    public static final C0dT CLIENT_CONTRACT_ID;
    public static final C0dT CONTRACT_NAME;
    public static final C0dT E2E_TEST_NAME;
    public static final C0dT ENDPOINTINT_LAG_MS;
    public static final C0dT ERROR_MESSAGE;
    public static final C0dT ERROR_TYPE;
    public static final C0dT IS_CHARGING;
    public static final C0dT IS_DEBUG_BUILD;
    public static final C0dT IS_PERF_TEST_BUILD;
    public static final C0dT IS_SCREEN_LOCKED;
    public static final C0dT IS_SENSITIVE;
    public static final C0dT IS_TEST_TRAFFIC;
    public static final C0dT JOIN_ID;
    public static final C0dT JOIN_SOURCE;
    public static final C0dT LAST_WORDS_END_TIME_MS;
    public static final C0dT MESSAGE_BUS_LAG;
    public static final C0dT OACR_ENDPOINT;
    public static final C0dT OACR_INTERACTION_ID;
    public static final C0dT OACR_MODULE;
    public static final C0dT OACR_TRIM_NAME;
    public static final C0dT PROCESS_CPU_SET;
    public static final C0dT PROGRAMMATIC_TASK_NAME;
    public static final C0dT PROTOCOL;
    public static final C0dT REQUIRE_TTS_PLAY;
    public static final C0dT SERVICE;
    public static final C0dT SHORTWAVE_ID;
    public static final C0dT START_TYPE;
    public static final C0dT STREAM_ID;
    public static final C0dT STREAM_START_MS;
    public static final C0dT TRIGGER_INTENT_ACTION;
    public static final C0dT TRIGGER_METHOD;
    public static final C0dT TTS_OVER_BLE;
    public static final C0dT TTS_PLAY_ERROR;
    public static final C0dT VOICE_REQUEST_TYPE;
    public static final C0dT VOICE_SEARCH_ASSISTANT_CREATION_LAG_MS;
    public String mExtraName;

    static {
        C0dT A00 = A00("MESSAGE_BUS_LAG", "message_bus_lag", 0);
        MESSAGE_BUS_LAG = A00;
        C0dT A002 = A00("CANCEL_REASON", "cancel_reason", 1);
        CANCEL_REASON = A002;
        C0dT A003 = A00("ERROR_TYPE", "error_type", 2);
        ERROR_TYPE = A003;
        C0dT A004 = A00("ERROR_MESSAGE", "error_message", 3);
        ERROR_MESSAGE = A004;
        C0dT A005 = A00("BUILD_SERIAL", "build_serial", 4);
        BUILD_SERIAL = A005;
        C0dT A006 = A00("IS_SENSITIVE", "is_sensitive", 5);
        IS_SENSITIVE = A006;
        C0dT A007 = A00("SHORTWAVE_ID", "shortwave_id", 6);
        SHORTWAVE_ID = A007;
        C0dT A008 = A00("ASSISTANT_APP_VERSION", "assistant_app_version", 7);
        ASSISTANT_APP_VERSION = A008;
        C0dT A009 = A00("OACR_ENDPOINT", "oacr_endpoint", 8);
        OACR_ENDPOINT = A009;
        C0dT A0010 = A00("ASSISTANT_RESPONSE_TYPE", "assistant_response_type", 9);
        ASSISTANT_RESPONSE_TYPE = A0010;
        C0dT A0011 = A00("AUDIO_DURATION", "audio_duration", 10);
        AUDIO_DURATION = A0011;
        C0dT A0012 = A00("PROTOCOL", TraceFieldType.Protocol, 11);
        PROTOCOL = A0012;
        C0dT A0013 = A00("OACR_INTERACTION_ID", "oacr_interaction_id", 12);
        OACR_INTERACTION_ID = A0013;
        C0dT A0014 = A00("VOICE_SEARCH_ASSISTANT_CREATION_LAG_MS", "voice_search_assistant_creation_lag_ms", 13);
        VOICE_SEARCH_ASSISTANT_CREATION_LAG_MS = A0014;
        C0dT A0015 = A00("SERVICE", "service", 14);
        SERVICE = A0015;
        C0dT A0016 = A00("OACR_MODULE", "oacr_module", 15);
        OACR_MODULE = A0016;
        C0dT A0017 = A00("IS_TEST_TRAFFIC", "is_test_traffic", 16);
        IS_TEST_TRAFFIC = A0017;
        C0dT A0018 = A00("OACR_TRIM_NAME", "oacr_trim_name", 17);
        OACR_TRIM_NAME = A0018;
        C0dT A0019 = A00("IS_DEBUG_BUILD", "is_debug_build", 18);
        IS_DEBUG_BUILD = A0019;
        C0dT A0020 = A00("IS_PERF_TEST_BUILD", "is_perf_test_build", 19);
        IS_PERF_TEST_BUILD = A0020;
        C0dT A0021 = A00("IS_SCREEN_LOCKED", "is_screen_locked", 20);
        IS_SCREEN_LOCKED = A0021;
        C0dT A0022 = A00("IS_CHARGING", "is_charging", 21);
        IS_CHARGING = A0022;
        C0dT A0023 = A00("JOIN_ID", "join_id", 22);
        JOIN_ID = A0023;
        C0dT A0024 = A00("JOIN_SOURCE", "source", 23);
        JOIN_SOURCE = A0024;
        C0dT A0025 = A00("PROCESS_CPU_SET", "process_cpu_set", 24);
        PROCESS_CPU_SET = A0025;
        C0dT A0026 = A00("TRIGGER_METHOD", "trigger_method", 25);
        TRIGGER_METHOD = A0026;
        C0dT A0027 = A00("STREAM_START_MS", "stream_start_ms", 26);
        STREAM_START_MS = A0027;
        C0dT A0028 = A00("STREAM_ID", "stream_id", 27);
        STREAM_ID = A0028;
        C0dT A0029 = A00("AUDIO_DURATION_MS", "audio_duration_ms", 28);
        AUDIO_DURATION_MS = A0029;
        C0dT A0030 = A00("LAST_WORDS_END_TIME_MS", "last_words_end_time_ms", 29);
        LAST_WORDS_END_TIME_MS = A0030;
        C0dT A0031 = A00("ENDPOINTINT_LAG_MS", "endpointing_lag_ms", 30);
        ENDPOINTINT_LAG_MS = A0031;
        C0dT A0032 = A00("CONTRACT_NAME", "contract_name", 31);
        CONTRACT_NAME = A0032;
        C0dT A0033 = A00("PROGRAMMATIC_TASK_NAME", "programmatic_task_name", 32);
        PROGRAMMATIC_TASK_NAME = A0033;
        C0dT A0034 = A00("E2E_TEST_NAME", "e2e_test_name", 33);
        E2E_TEST_NAME = A0034;
        C0dT A0035 = A00("CLIENT_CONTRACT_ID", "client_contract_id", 34);
        CLIENT_CONTRACT_ID = A0035;
        C0dT A0036 = A00("REQUIRE_TTS_PLAY", "require_tts_play", 35);
        REQUIRE_TTS_PLAY = A0036;
        C0dT A0037 = A00("TTS_PLAY_ERROR", "tts_play_error", 36);
        TTS_PLAY_ERROR = A0037;
        C0dT A0038 = A00("VOICE_REQUEST_TYPE", "voice_request_type", 37);
        VOICE_REQUEST_TYPE = A0038;
        C0dT A0039 = A00("TRIGGER_INTENT_ACTION", "trigger_intent_action", 38);
        TRIGGER_INTENT_ACTION = A0039;
        C0dT A0040 = A00("START_TYPE", "start_type", 39);
        START_TYPE = A0040;
        C0dT A0041 = A00("TTS_OVER_BLE", "tts_over_ble", 40);
        TTS_OVER_BLE = A0041;
        C0dT[] c0dTArr = new C0dT[41];
        System.arraycopy(new C0dT[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, c0dTArr, 0, 27);
        System.arraycopy(new C0dT[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040, A0041}, 0, c0dTArr, 27, 14);
        $VALUES = c0dTArr;
    }

    public static C0dT A00(String str, String str2, int i) {
        return new C0dT(str, i, str2);
    }

    public static C0dT valueOf(String str) {
        return (C0dT) Enum.valueOf(C0dT.class, str);
    }

    public static C0dT[] values() {
        return (C0dT[]) $VALUES.clone();
    }

    public C0dT(String str, int i, String str2) {
        this.mExtraName = str2;
    }

    @Override // X.InterfaceC05280db
    public String getExtraName() {
        return this.mExtraName;
    }
}
