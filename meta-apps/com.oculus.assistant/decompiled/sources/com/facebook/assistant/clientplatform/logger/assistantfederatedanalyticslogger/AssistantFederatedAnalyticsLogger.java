package com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger;

import X.AnonymousClass000;
import X.C01410Ac;
import X.C01S;
import X.C05310dj;
import X.C09740po;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0UW;
import X.C0d9;
import X.C10070qg;
import X.C10490sM;
import X.C10500sT;
import X.InterfaceC02560Pz;
import X.InterfaceC10650su;
import android.util.Pair;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.redex.IDxFCallbackShape0S1200000_1;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class AssistantFederatedAnalyticsLogger {
    public static final long APP_VERSION_FEATURE_ID = 3;
    public static final int DEFAULT_DELAY_WRITE_TO_PAPAYA_MS = 10000;
    public static final long DIALOG_TASK_UUID_FEATURE_ID = 6;
    public static final long DUMMY_RECORD_FEATURE_ID = 4;
    public static final long DUMMY_RECORD_VALUE = 1;
    public static final long E2E_LATENCY_FEATURE_ID = 1;
    public static final long FEATURE_GROUP_ID = 2000;
    public static final String INTERACTION_ID_KEY = "InteractionId";
    public static final String INTERACTION_ID_NOT_FOUND_EVENT = "InteractionIdNotFound";
    public static final long IS_TASK_SUCCESSFUL_FEATURE_ID = 7;
    public static final String MAP_FULL_EVENT = "MapIsFull";
    public static final int MAP_SIZE_LIMIT = 50;
    public static final String NOT_VOICE_COMMAND_EVENT = "NotVoiceCommand";
    public static final String PAPAYA_DUMMY_RECORD_TYPE_ID = "DummyRecord";
    public static final String PAPAYA_NORMAL_RECORD_TYPE_ID = "NormalRecord";
    public static final String PAPAYA_RECORD_TYPE_ID_KEY = "RecordType";
    public static final String PAPAYA_STORAGE_ATTEMPT_EVENT = "LogToPapayaStoreAttempt";
    public static final String PAPAYA_STORAGE_EVENT = "LogToPapayaStore";
    public static final String PAPAYA_STORAGE_NOT_ENABLED_EVENT = "LogToPapayaStoreNotEnabled";
    public static final String PAPAYA_STORAGE_USECASE_ID = "SystemHealth";
    public static final String PAPAYA_STORAGE_USECASE_ID_KEY = "ApplicationId";
    public static final String STORE_VOICE_TRANSCRIPTS = "store_voice_transcripts";
    public static final String TAG = "AssistantFederatedAnalyticsLogger";
    public static final long TASK_FAILED = 0;
    public static final long TASK_SUCCESSFUL = 1;
    public static final String TASK_UUID_STORAGE_EVENT = "LogTaskUuidToPapayaStore";
    public static final long TTL = 2419200000L;
    public static final long TTS_LATENCY_FEATURE_ID = 2;
    public static final long USER_CONSENT_FEATURE_ID = 5;
    public static final long USER_HAS_CONSENTED = 1;
    public static final long USER_HAS_NOT_CONSENTED = 0;
    public InterfaceC02560Pz mAppInfoProvider;
    public int mDelayWriteToPapayaMs;
    public final PreferencesManager mPreferencesManager;
    public final SettingsManager mSettingsManager;
    public final Map mFederatedAnalyticsData = new ConcurrentHashMap();
    public final AtomicBoolean mIsOnDeviceLoggingEnabled = new AtomicBoolean(false);
    public final AtomicBoolean mIsStoreEncryptionEnabled = new AtomicBoolean(false);
    public boolean mFirstInteraction = true;

    private long computeE2ELatency(String str, long j, long j2, long j3) {
        String str2;
        Object[] objArr;
        String str3;
        if (j == Long.MIN_VALUE) {
            str2 = TAG;
            objArr = new Object[]{str};
            str3 = "Failed to calculate E2E latency for interaction %s since endOfSpeechTime is not available";
        } else {
            if (j2 != Long.MIN_VALUE || j3 != Long.MIN_VALUE) {
                return j2 != Long.MIN_VALUE ? j2 - j : j3 - j;
            }
            str2 = TAG;
            objArr = new Object[]{str};
            str3 = "Failed to calculate E2E latency for interaction %s since neither responsePreparedTime nor resultDeliveredTime is available";
        }
        C0LX.A0U(str2, str3, objArr);
        return -1L;
    }

    private long computeTTSLatency(String str, long j, long j2) {
        if (j != Long.MIN_VALUE && j2 != Long.MIN_VALUE) {
            return j - j2;
        }
        C0LX.A0U(TAG, "Failed to calculate TTS latency for interaction %s since either responsePreparedTime or resultDeliveredTime is available", str);
        return -1L;
    }

    private AssistantFederatedAnalyticsData getDataForInteraction(String str) {
        if (this.mIsOnDeviceLoggingEnabled.get()) {
            return (AssistantFederatedAnalyticsData) this.mFederatedAnalyticsData.get(str);
        }
        return null;
    }

    private boolean isTranscriptStorageEnabled() {
        PreferencesManager preferencesManager = this.mPreferencesManager;
        Pair pair = preferencesManager != null ? preferencesManager.getBoolean("store_voice_transcripts") : new Pair(false, false);
        if (C0S9.A1S(pair.first) && C0S9.A1S(pair.second)) {
            return true;
        }
        if (C0UW.A00.getBoolean("voice_storage_strategy_privacy_acknowledge", false)) {
            return false;
        }
        return this.mSettingsManager.getBoolean("voice_interaction_storage_enabled", false);
    }

    public static ListenableFuture wipeAssistantFederatedAnalyticsData(InterfaceC10650su interfaceC10650su) {
        return interfaceC10650su.erase(C0S9.A0K(FEATURE_GROUP_ID));
    }

    public void enableFederatedAnalyticsOnDeviceLogging() {
        this.mIsOnDeviceLoggingEnabled.set(true);
    }

    public void enablePapayaStoreEncryption() {
        this.mIsStoreEncryptionEnabled.set(true);
    }

    public void initAppInfoProvider(InterfaceC02560Pz interfaceC02560Pz) {
        this.mAppInfoProvider = interfaceC02560Pz;
    }

    public boolean isOnDeviceLoggingEnabled() {
        return this.mIsOnDeviceLoggingEnabled.get();
    }

    public boolean isStoreEncryptionEnabled() {
        return this.mIsStoreEncryptionEnabled.get();
    }

    public ListenableFuture logDummyRecordToPapayaStore(InterfaceC10650su interfaceC10650su) {
        C10500sT c10500sT = new C10500sT(FEATURE_GROUP_ID);
        c10500sT.A01(4L, 1L);
        if (interfaceC10650su == null) {
            interfaceC10650su = C10490sM.A00(this.mIsStoreEncryptionEnabled.get());
        }
        ListenableFuture A00 = c10500sT.A00().A00(interfaceC10650su, TTL);
        logPapayaStorageEvent(A00, PAPAYA_STORAGE_EVENT, PAPAYA_STORAGE_USECASE_ID, PAPAYA_DUMMY_RECORD_TYPE_ID);
        return A00;
    }

    public void onInteractionStart(String str, String str2) {
        if (this.mIsOnDeviceLoggingEnabled.get() && str2.equals("voice_command")) {
            this.mFederatedAnalyticsData.put(str, new AssistantFederatedAnalyticsData(str, str2));
            C09740po.A00.logAssistantFederatedAnalyticsEvent("StartInteraction", C10070qg.A00(C0Hx.A00()), C0S9.A0Q(), ImmutableMap.of((Object) "map_size", (Object) String.valueOf(this.mFederatedAnalyticsData.size())));
        }
    }

    public AssistantFederatedAnalyticsLogger(int i, PreferencesManager preferencesManager, SettingsManager settingsManager) {
        this.mDelayWriteToPapayaMs = i;
        this.mPreferencesManager = preferencesManager;
        this.mSettingsManager = settingsManager;
    }

    public static AssistantFederatedAnalyticsLogger getInstance() {
        return C0d9.A00;
    }

    private long getUserConsentValue() {
        return C0S9.A04(isTranscriptStorageEnabled() ? 1 : 0);
    }

    private void logPapayaStorageEvent(ListenableFuture listenableFuture, String str, String str2, String str3) {
        HashMap A0T = AnonymousClass000.A0T();
        String A00 = C10070qg.A00(C0Hx.A00());
        A0T.put(PAPAYA_STORAGE_USECASE_ID_KEY, str2);
        A0T.put(PAPAYA_RECORD_TYPE_ID_KEY, str3);
        C01410Ac.A01(new IDxFCallbackShape0S1200000_1(this, A0T, A00, 0), listenableFuture, C01S.INSTANCE);
    }

    public Map getFederatedAnalyticsData() {
        return this.mFederatedAnalyticsData;
    }

    public void logToPapayaStore(String str) {
        AssistantLogger assistantLogger;
        AssistantLogger assistantLogger2;
        ImmutableMap immutableMap;
        String str2;
        String A00 = C10070qg.A00(C0Hx.A00());
        boolean z = this.mIsOnDeviceLoggingEnabled.get();
        Boolean A0Q = C0S9.A0Q();
        if (z) {
            AssistantFederatedAnalyticsData assistantFederatedAnalyticsData = (AssistantFederatedAnalyticsData) this.mFederatedAnalyticsData.remove(str);
            if (assistantFederatedAnalyticsData == null) {
                C0LX.A0D(str, TAG, "Skip logging for irrelevant interaction: %s");
                assistantLogger2 = C09740po.A00;
                immutableMap = RegularImmutableMap.A03;
                str2 = INTERACTION_ID_NOT_FOUND_EVENT;
            } else {
                if (assistantFederatedAnalyticsData.mVoiceRequestType.equals("voice_command")) {
                    long j = assistantFederatedAnalyticsData.mResponsePreparedTime;
                    long j2 = assistantFederatedAnalyticsData.mEndOfSpeechTime;
                    long j3 = assistantFederatedAnalyticsData.mResultDeliveredTime;
                    long computeE2ELatency = computeE2ELatency(str, j2, j, j3);
                    long computeTTSLatency = computeTTSLatency(str, j, j3);
                    C10500sT c10500sT = new C10500sT(FEATURE_GROUP_ID);
                    c10500sT.A01(1L, computeE2ELatency);
                    c10500sT.A01(2L, computeTTSLatency);
                    c10500sT.A01(5L, C0S9.A04(isTranscriptStorageEnabled() ? 1 : 0));
                    if (this.mAppInfoProvider != null) {
                        c10500sT.A05.put(3L, C05310dj.A00);
                    }
                    String str3 = assistantFederatedAnalyticsData.mDialogTaskUuid;
                    if (str3 == null || str3.isEmpty()) {
                        C0LX.A0F(TAG, "Dialog Task UUID not found, so not logging to Papaya store.");
                        assistantLogger = C09740po.A00;
                        assistantLogger.logAssistantFederatedAnalyticsEvent(TASK_UUID_STORAGE_EVENT, A00, false, RegularImmutableMap.A03);
                    } else {
                        c10500sT.A05.put(6L, str3);
                        assistantLogger = C09740po.A00;
                        assistantLogger.logAssistantFederatedAnalyticsEvent(TASK_UUID_STORAGE_EVENT, A00, A0Q, RegularImmutableMap.A03);
                        c10500sT.A01(7L, C0S9.A04(assistantFederatedAnalyticsData.mTaskSuccessful ? 1 : 0));
                    }
                    C0LX.A09(assistantFederatedAnalyticsData.toString(), Long.valueOf(computeE2ELatency), Long.valueOf(computeTTSLatency), TAG, "Logging to papaya store for %s, e2eLatency = %d, ttsLatency = %d.");
                    ListenableFuture A002 = c10500sT.A00().A00(C10490sM.A00(this.mIsStoreEncryptionEnabled.get()), TTL);
                    assistantLogger.logAssistantFederatedAnalyticsEvent(PAPAYA_STORAGE_ATTEMPT_EVENT, null, A0Q, ImmutableMap.of((Object) PAPAYA_STORAGE_USECASE_ID_KEY, (Object) PAPAYA_STORAGE_USECASE_ID, (Object) INTERACTION_ID_KEY, (Object) str), null);
                    logPapayaStorageEvent(A002, PAPAYA_STORAGE_EVENT, PAPAYA_STORAGE_USECASE_ID, PAPAYA_NORMAL_RECORD_TYPE_ID);
                    return;
                }
                assistantLogger2 = C09740po.A00;
                immutableMap = RegularImmutableMap.A03;
                str2 = NOT_VOICE_COMMAND_EVENT;
            }
        } else {
            C0LX.A0F(TAG, "On device logging not enabled");
            assistantLogger2 = C09740po.A00;
            immutableMap = RegularImmutableMap.A03;
            str2 = PAPAYA_STORAGE_NOT_ENABLED_EVENT;
        }
        assistantLogger2.logAssistantFederatedAnalyticsEvent(str2, A00, A0Q, immutableMap);
    }

    public void setDialogTaskUuid(String str, String str2) {
        AssistantFederatedAnalyticsData dataForInteraction = getDataForInteraction(str);
        if (dataForInteraction == null || str2 == null) {
            return;
        }
        dataForInteraction.setDialogTaskUuid(str2);
    }

    public void setEndOfSpeechTime(String str, long j) {
        AssistantFederatedAnalyticsData dataForInteraction = getDataForInteraction(str);
        if (dataForInteraction != null) {
            dataForInteraction.setEndOfSpeechTime(j);
        }
    }

    public void setResponsePreparedTime(String str, long j) {
        AssistantFederatedAnalyticsData dataForInteraction = getDataForInteraction(str);
        if (dataForInteraction != null) {
            dataForInteraction.setResponsePreparedTime(j);
        }
    }

    public void setResultDeliveredTime(String str, long j) {
        AssistantFederatedAnalyticsData dataForInteraction = getDataForInteraction(str);
        if (dataForInteraction != null) {
            dataForInteraction.setResultDeliveredTime(j);
        }
    }

    public void setTaskSuccessful(String str, boolean z) {
        AssistantFederatedAnalyticsData dataForInteraction = getDataForInteraction(str);
        if (dataForInteraction != null) {
            dataForInteraction.setTaskSuccessful(z);
        }
    }
}
