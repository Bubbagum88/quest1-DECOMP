package com.facebook.assistant.clientplatform.logger;

import X.AbstractC04520be;
import X.AnonymousClass002;
import X.C01970Eu;
import X.C04330bD;
import X.C09190os;
import X.C09230ox;
import X.C09290p3;
import X.C09310p5;
import X.C0E1;
import X.C0E3;
import X.C0JR;
import X.C0LX;
import X.C0Pu;
import X.C0S9;
import X.C0SA;
import X.C10700t1;
import X.C130311m;
import X.EnumC02520Pr;
import android.content.ContentValues;
import android.database.sqlite.SQLiteDatabase;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.proxygen.LigerHttpResponseHandler;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Function;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import org.json.JSONArray;

/* loaded from: classes2.dex */
public class AssistantLogger {
    public static final String SESSION_ID = C0JR.A00().toString();
    public C09190os mAnalyticsManager;
    public String mCurrentVoiceState;
    public AbstractC04520be mDeviceContextProvider;
    public final Handler mHandler;
    public final HandlerThread mHandlerThread;
    public SQLiteDatabase mLogDatabase;
    public String mShortwaveId;
    public String mTurnId;
    public int mTurnIndex;
    public String mInteractionId = LigerHttpResponseHandler.DEFAULT_REASON;
    public boolean mDoNotStoreInteractions = true;
    public final Set mFlags = C0S9.A0n();
    public boolean mIsNewSession = false;
    public final C0E1 mStructuredLogger = new C09290p3();
    public final C10700t1 mXAnalyticsProvider = new C10700t1();

    private void clearAll() {
        this.mTurnIndex = 0;
        this.mTurnId = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (!this.mIsNewSession) {
            this.mInteractionId = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        this.mCurrentVoiceState = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.mShortwaveId = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.mFlags.clear();
    }

    private void logEventInFlipper(String str, String str2, boolean z, boolean z2) {
        String str3 = str2;
        C0LX.A08(str, str3, Boolean.valueOf(z), Boolean.valueOf(z2), "AssistantLogger", "logEventInFlipper - \neventName: %s\ndata: %s\nsensitive: %s\ndebugOnly: %s\n");
        if (z2) {
            return;
        }
        if (z && this.mDoNotStoreInteractions) {
            str3 = "<redacted>";
        }
        final ContentValues contentValues = new ContentValues();
        contentValues.put("event", str);
        contentValues.put("event_data", str3);
        contentValues.put("interaction", this.mInteractionId);
        SQLiteDatabase sQLiteDatabase = this.mLogDatabase;
        if (sQLiteDatabase != null) {
            sQLiteDatabase.insert("entries", null, contentValues);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0p6
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda3";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger assistantLogger = this;
                    assistantLogger.mLogDatabase.insert("entries", null, contentValues);
                }
            });
        }
    }

    public void logSmartKeyboardOrphanSessionErrors(final String str, final String str2, final int i, final String str3) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pY
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda32";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logSmartKeyboardOrphanSessionErrors(str, str2, i, str3);
                }
            });
            return;
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_smart_keyboard_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
            return;
        }
        if (eventBuilder.A09()) {
            eventBuilder.A04("model_name", str);
            eventBuilder.A04("foreground_app", str2);
            eventBuilder.A03(Integer.valueOf(i), "model_version");
            eventBuilder.A04("orphan_session_errors", str3);
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    private C01970Eu getEventBuilder(String str) {
        C09190os c09190os = this.mAnalyticsManager;
        if (c09190os == null) {
            return null;
        }
        return c09190os.A03("com.facebook.assistant", str);
    }

    private String listToJSONString(List list) {
        if (list == null) {
            return null;
        }
        return new JSONArray((Collection) list).toString();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: startEventInteractionImpl, reason: merged with bridge method [inline-methods] */
    public void m0x6fec1d6f(String str) {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        C0S9.A0w(eventBuilder, this);
        eventBuilder.A04("message", str);
        createVoiceFlowEvent(eventBuilder, "proactive_interaction_started");
        logEventInAnalyticsManager(eventBuilder);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startInteractionImpl() {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        if (this.mDoNotStoreInteractions) {
            this.mFlags.add("no_pii");
        }
        C0S9.A0w(eventBuilder, this);
        createVoiceFlowEvent(eventBuilder, "interaction_started");
        logEventInAnalyticsManager(eventBuilder);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: startTranscriptionImpl, reason: merged with bridge method [inline-methods] */
    public void m1x4cee4300(String str, String str2) {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        if (str != null) {
            eventBuilder.A04("service_name", str);
        }
        if (str2 != null) {
            eventBuilder.A04("requesting_app", str2);
        }
        C0S9.A0w(eventBuilder, this);
        createVoiceFlowEvent(eventBuilder, "transcription_started");
        logEventInAnalyticsManager(eventBuilder);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001c, code lost:
    
        if ("true".equals(java.lang.System.getProperty("fb.running_e2e")) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isEndToEndTest() {
        /*
            r3 = this;
            boolean r0 = X.C0Lt.A03
            if (r0 != 0) goto L2e
            java.lang.String r3 = "fb.running_e2e"
            java.lang.String r0 = X.C0GX.A02(r3)
            java.lang.String r1 = "true"
            boolean r0 = r1.equals(r0)
            r2 = 1
            if (r0 != 0) goto L1e
            java.lang.String r0 = java.lang.System.getProperty(r3)
            boolean r1 = r1.equals(r0)
            r0 = 0
            if (r1 == 0) goto L1f
        L1e:
            r0 = 1
        L1f:
            X.C0Lt.A04 = r0
            boolean r0 = X.C0Lt.A04
            if (r0 == 0) goto L2c
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            android.util.Log.w(r1, r0)
        L2c:
            X.C0Lt.A03 = r2
        L2e:
            boolean r0 = X.C0Lt.A04
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.clientplatform.logger.AssistantLogger.isEndToEndTest():boolean");
    }

    public void logApplicationStart() {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder != null) {
            createVoiceFlowEvent(eventBuilder, "application_started");
            logEventInAnalyticsManager(eventBuilder);
            logEventInFlipper("application_started", OacrConstants.AUTO_SPEECH_DOMAIN, false, false);
        }
    }

    public void logAssistantFederatedAnalyticsEvent(String str, String str2, Boolean bool, Map map) {
        logAssistantFederatedAnalyticsEvent(str, str2, bool, map, SESSION_ID);
    }

    public void logCaptionStart() {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        C0S9.A0w(eventBuilder, this);
        createVoiceFlowEvent(eventBuilder, "caption_started");
        logEventInAnalyticsManager(eventBuilder);
        logEventInFlipper("caption_started", OacrConstants.AUTO_SPEECH_DOMAIN, false, false);
    }

    public void logCaptionStopped() {
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        C0S9.A0w(eventBuilder, this);
        createVoiceFlowEvent(eventBuilder, "caption_stopped");
        logEventInAnalyticsManager(eventBuilder);
        logEventInFlipper("caption_stopped", OacrConstants.AUTO_SPEECH_DOMAIN, false, false);
    }

    public void logTranscriptionFeedback(final String str, final String str2) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pT
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda27";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logTranscriptionFeedback(str, str2);
                }
            });
            return;
        }
        C0LX.A0B(str, str2, "AssistantLogger", "logVoiceCommandFeedback %s %s");
        logEventInFlipper("transcription_feedback", AnonymousClass002.A08("logVoiceCommandFeedback ", str, " ", str2), false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("message", str2);
            createVoiceFlowEvent(eventBuilder, "transcription_feedback");
            eventBuilder.A04("voice_interaction_flow_id", str);
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void setAnalyticsManager(C09190os c09190os) {
        C0LX.A0H("AssistantLogger", "Setting AnalyticsManager");
        this.mAnalyticsManager = c09190os;
        ((C09290p3) this.mStructuredLogger).A00 = c09190os;
        this.mXAnalyticsProvider.A00 = this.mAnalyticsManager;
    }

    public void startEventInteraction(final String str) {
        if (this.mInteractionId != null) {
            clearAll();
        }
        if (!this.mIsNewSession) {
            this.mInteractionId = C0SA.A0M();
        }
        this.mIsNewSession = false;
        this.mTurnId = this.mInteractionId;
        this.mTurnIndex++;
        this.mShortwaveId = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (isLoggerThread()) {
            m0x6fec1d6f(str);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pO
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda19";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.m0x6fec1d6f(str);
                }
            });
        }
    }

    public void startInteraction(String str) {
        if (this.mInteractionId != null) {
            clearAll();
        }
        if (!this.mIsNewSession) {
            if (str.isEmpty()) {
                str = C0JR.A00().toString();
            }
            this.mInteractionId = str;
        }
        this.mIsNewSession = false;
        this.mTurnId = this.mInteractionId;
        this.mTurnIndex++;
        this.mShortwaveId = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (isLoggerThread()) {
            startInteractionImpl();
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pP
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.startInteractionImpl();
                }
            });
        }
    }

    public void startNewSession(String str) {
        if (this.mIsNewSession) {
            return;
        }
        this.mIsNewSession = true;
        clearAll();
        if (str == null || str.isEmpty()) {
            str = C0SA.A0M();
        }
        this.mInteractionId = str;
    }

    public void startTranscription(String str, final String str2, final String str3) {
        if (this.mInteractionId != null) {
            clearAll();
        }
        this.mIsNewSession = false;
        this.mInteractionId = str;
        this.mTurnId = str;
        this.mTurnIndex++;
        this.mShortwaveId = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (isLoggerThread()) {
            m1x4cee4300(str2, str3);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pX
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda31";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.m1x4cee4300(str2, str3);
                }
            });
        }
    }

    public AssistantLogger() {
        HandlerThread handlerThread = new HandlerThread("AssistantLogger");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        this.mHandler = handler;
        handler.post(new Runnable() { // from class: X.0ds
            public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                AssistantLogger.this.mLogDatabase = new C10800tJ(C0Hx.A00()).getWritableDatabase();
            }
        });
    }

    private C01970Eu createVoiceFlowEvent(C01970Eu c01970Eu, String str) {
        ViewerContext A00;
        if (c01970Eu.A09()) {
            String str2 = this.mInteractionId;
            String str3 = this.mTurnId;
            String str4 = this.mCurrentVoiceState;
            c01970Eu.A04("voice_interaction_flow_id", str2);
            c01970Eu.A04("turn_id", str3);
            c01970Eu.A04("voice_state", str4);
            c01970Eu.A03(Long.valueOf(System.currentTimeMillis()), "action_received_time");
            c01970Eu.A04("shortwave_id", this.mShortwaveId);
            C09190os c09190os = this.mAnalyticsManager;
            if (c09190os != null) {
                C04330bD c04330bD = c09190os.A00;
                c01970Eu.A04("user_id", (c04330bD == null || (A00 = c04330bD.A00()) == null) ? null : A00.mUserId);
            } else {
                c01970Eu.A03(0, "user_id");
            }
            c01970Eu.A04("flags", TextUtils.join(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, this.mFlags));
            c01970Eu.A04("action_type", str);
        }
        return c01970Eu;
    }

    private boolean isLoggerThread() {
        return C0S9.A1T(Looper.myLooper(), this.mHandlerThread.getLooper());
    }

    private void logEventInAnalyticsManager(C01970Eu c01970Eu) {
        C09190os c09190os;
        if (!c01970Eu.A09() || (c09190os = this.mAnalyticsManager) == null) {
            return;
        }
        c09190os.A04(c01970Eu);
    }

    public void logAssistantGenericFederatedAnalyticsEvent(final C09310p5 c09310p5, final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pH
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda7";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logAssistantGenericFederatedAnalyticsEvent(c09310p5, str);
                }
            });
            return;
        }
        C0E3 A19 = this.mStructuredLogger.A19("assistant_generic_federated_analytics");
        if (!A19.isSampled()) {
            C0LX.A0J("AssistantLogger", "Assistant generic federated analytics event is not sampled.");
            return;
        }
        C09230ox c09230ox = c09310p5.A00;
        A19.A1E(c09230ox.A00, "num_rows_total");
        A19.A1E(c09230ox.A08, "papaya_submit");
        A19.A1E(c09230ox.A09, "papaya_task_id");
        A19.A1E(c09230ox.A04, "papaya_download_data");
        A19.A1E(c09230ox.A05, "papaya_download_task");
        A19.A1E(c09230ox.A06, "papaya_execute");
        A19.A1E(c09230ox.A0A, "papaya_upload");
        A19.A1E(c09230ox.A07, "papaya_finish");
        A19.A1I("exception_type", c09230ox.A0E);
        A19.A1I("exception_message", String.format("%s: %s", SESSION_ID, c09230ox.A0C));
        A19.A1I("exception_stacktrace", c09230ox.A0D);
        A19.A1I("device_sid", str);
        A19.A3s();
    }

    public void logAttentionSystem(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pZ
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda8";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logAttentionSystem(str);
                }
            });
            return;
        }
        logEventInFlipper("attention_system", str, false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("message", str);
            createVoiceFlowEvent(eventBuilder, "attention_system");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logDeviceContext(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pa
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda9";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logDeviceContext(str);
                }
            });
            return;
        }
        logEventInFlipper("DeviceContext", str, false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("device_context", str);
            createVoiceFlowEvent(eventBuilder, "get_device_context");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logError(final String str, final String str2) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pS
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda26";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logError(str, str2);
                }
            });
            return;
        }
        C0LX.A0U("AssistantLogger", "logError - %s %s", str, str2);
        logEventInFlipper("Error", str, false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("error_type", str);
            eventBuilder.A04("message", str2);
            createVoiceFlowEvent(eventBuilder, "error_interaction");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logException(final String str, final Exception exc) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pC
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda23";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logException(str, exc);
                }
            });
            return;
        }
        logEventInFlipper("Error", str, false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
            return;
        }
        if (eventBuilder.A09()) {
            String stackTraceString = Log.getStackTraceString(exc);
            eventBuilder.A04("error_type", str);
            eventBuilder.A04("message", stackTraceString);
            createVoiceFlowEvent(eventBuilder, "exception");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logFulfillment(final String str, final String str2) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pU
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda28";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logFulfillment(str, str2);
                }
            });
            return;
        }
        logEventInFlipper("Fulfillment", AnonymousClass002.A02(str, str2), true, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            if (!this.mDoNotStoreInteractions) {
                eventBuilder.A04("message", str);
            }
            createVoiceFlowEvent(eventBuilder, "fulfillment");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logKeyboardDictationFederatedLearningEvent(final C09310p5 c09310p5) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pF
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda5";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logKeyboardDictationFederatedLearningEvent(c09310p5);
                }
            });
            return;
        }
        C0E3 A19 = this.mStructuredLogger.A19("assistant_keyboard_dictation_federated_learning_training");
        if (!A19.isSampled()) {
            C0LX.A0J("AssistantLogger", "keyboard dictation federated learning event is not sampled.");
            return;
        }
        A19.A1D(EnumC02520Pr.OCULUS, "device_type");
        C09230ox c09230ox = c09310p5.A00;
        A19.A1E(c09230ox.A00, "num_rows_total");
        A19.A1E(c09230ox.A03, "num_tokens_total");
        A19.A1I("words_per_row_total", listToJSONString(c09230ox.A0K));
        A19.A1I("unks_per_row_total", listToJSONString(c09230ox.A0J));
        A19.A1I("avg_token_len_per_row_total", listToJSONString(c09230ox.A0G));
        A19.A1I("trained_row_idxs", listToJSONString(c09230ox.A0I));
        A19.A1E(c09230ox.A08, "papaya_submit");
        A19.A1E(c09230ox.A09, "papaya_task_id");
        A19.A1E(c09230ox.A04, "papaya_download_data");
        A19.A1E(c09230ox.A05, "papaya_download_task");
        A19.A1E(c09230ox.A06, "papaya_execute");
        A19.A1E(c09230ox.A0A, "papaya_upload");
        A19.A1E(c09230ox.A07, "papaya_finish");
        A19.A1I("exception_type", c09230ox.A0E);
        A19.A1I("exception_message", c09230ox.A0C);
        A19.A1I("exception_stacktrace", c09230ox.A0D);
        A19.A3s();
    }

    public void logKeyboardFederatedLearningEvent(final C09310p5 c09310p5) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pG
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda6";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logKeyboardFederatedLearningEvent(c09310p5);
                }
            });
            return;
        }
        C0E3 A19 = this.mStructuredLogger.A19("assistant_keyboard_federated_learning");
        if (!A19.isSampled()) {
            C0LX.A0J("AssistantLogger", "smart keyboard federated learning event not sampled.");
            return;
        }
        A19.A1D(EnumC02520Pr.OCULUS, "device_type");
        C09230ox c09230ox = c09310p5.A00;
        A19.A1E(c09230ox.A00, "num_rows_total");
        A19.A1E(c09230ox.A03, "num_tokens_total");
        A19.A1I("words_per_row_total", listToJSONString(c09230ox.A0K));
        A19.A1I("unks_per_row_total", listToJSONString(c09230ox.A0J));
        A19.A1I("surface_type", listToJSONString(c09230ox.A0H));
        A19.A1I("avg_token_len_per_row_total", listToJSONString(c09230ox.A0G));
        A19.A1I("trained_row_idxs", listToJSONString(c09230ox.A0I));
        A19.A1E(c09230ox.A08, "papaya_submit");
        A19.A1E(c09230ox.A09, "papaya_task_id");
        A19.A1E(c09230ox.A04, "papaya_download_data");
        A19.A1E(c09230ox.A05, "papaya_download_task");
        A19.A1E(c09230ox.A06, "papaya_execute");
        A19.A1E(c09230ox.A0A, "papaya_upload");
        A19.A1E(c09230ox.A07, "papaya_finish");
        A19.A1I("papaya_executor_name", c09230ox.A0F);
        A19.A1I("exception_type", c09230ox.A0E);
        A19.A1I("exception_message", c09230ox.A0C);
        A19.A1I("exception_stacktrace", c09230ox.A0D);
        A19.A1E(c09230ox.A0B, "store_version");
        A19.A1E(c09230ox.A01, "num_rows_total_characters_saved");
        A19.A1E(c09230ox.A02, "num_rows_total_characters_typed");
        A19.A3s();
    }

    public void logKeyboardTranscription(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pJ
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda11";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logKeyboardTranscription(str);
                }
            });
            return;
        }
        logEventInFlipper("Keyboard Transcription", " (final)", true, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A03(Integer.valueOf(this.mTurnIndex), "turn_index");
            createVoiceFlowEvent(eventBuilder, "dictation_asr_result");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logLocalEvent(final String str, final String str2) {
        if (isLoggerThread()) {
            logEventInFlipper(str, str2, false, true);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pV
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda29";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logLocalEvent(str, str2);
                }
            });
        }
    }

    public void logNuxEvent(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pK
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda12";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logNuxEvent(str);
                }
            });
            return;
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        eventBuilder.A04("message", str);
        createVoiceFlowEvent(eventBuilder, "nux_event");
        logEventInAnalyticsManager(eventBuilder);
        logEventInFlipper("nuxevent", str, false, false);
    }

    public void logOACREvent(final String str, final String str2, final Map map) {
        String str3;
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pD
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda35";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logOACREvent(str, str2, map);
                }
            });
            return;
        }
        if (this.mAnalyticsManager != null) {
            C0LX.A0A(str, str2, map, "AssistantLogger", "Logging an OACR event %s, module %s, fields: %s.");
            C01970Eu A03 = this.mAnalyticsManager.A03(str2, str);
            if (A03.A09()) {
                A03.A08(map);
                C09190os c09190os = this.mAnalyticsManager;
                if (c09190os != null) {
                    c09190os.A04(A03);
                }
                str3 = "Logging succeeded.";
            } else {
                str3 = "Logging skipped: event is not sampled.";
            }
            C0LX.A0H("AssistantLogger", str3);
            logEventInFlipper(str, map.toString(), false, false);
        }
    }

    public void logRecording(final String str) {
        if (isLoggerThread()) {
            logEventInFlipper("Recording", str, true, true);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pL
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda14";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logRecording(str);
                }
            });
        }
    }

    public void logServiceEvent(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pM
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda15";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logServiceEvent(str);
                }
            });
            return;
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null || !eventBuilder.A09()) {
            return;
        }
        eventBuilder.A04("message", str);
        createVoiceFlowEvent(eventBuilder, "service_event");
        logEventInAnalyticsManager(eventBuilder);
        logEventInFlipper("service_event", str, false, false);
    }

    public void logSmartKeyboardSessionEvent(final String str, final String str2) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pW
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda30";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logSmartKeyboardSessionEvent(str, str2);
                }
            });
            return;
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("action_type", str);
            eventBuilder.A04("device_context", str2);
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logUserFeedback(final String str, final int i) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pR
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda21";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logUserFeedback(str, i);
                }
            });
            return;
        }
        logEventInFlipper("UserFeedback", "Rating", false, false);
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            if (C0SA.A0g()) {
                C0LX.A0I("AssistantLogger", StringFormatUtil.formatStrLocaleSafe("event builder is null, return immediately. %s", "UserFeedback"));
            }
        } else if (eventBuilder.A09()) {
            createVoiceFlowEvent(eventBuilder, "voice_command_feedback");
            Integer valueOf = Integer.valueOf(i);
            eventBuilder.A03(valueOf, "voice_command_score");
            eventBuilder.A03(valueOf, "message");
            eventBuilder.A04("turn_id", str);
            eventBuilder.A04("task_id", str);
            eventBuilder.A04("voice_interaction_flow_id", this.mInteractionId);
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logWith(final Function function) {
        if (isLoggerThread()) {
            function.apply(this.mStructuredLogger);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pE
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda4";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logWith(function);
                }
            });
        }
    }

    public void setFlags(final String str) {
        if (isLoggerThread()) {
            this.mFlags.add(str);
        } else {
            this.mHandler.post(new Runnable() { // from class: X.0pN
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda18";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.setFlags(str);
                }
            });
        }
    }

    public void stopInteraction() {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pI
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.stopInteraction();
                }
            });
            return;
        }
        if (this.mInteractionId == null) {
            C0LX.A0G("AssistantLogger", "No active interaction id");
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else {
            createVoiceFlowEvent(eventBuilder, "interaction_finished");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void stopTranscription(final String str) {
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0pQ
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda20";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.stopTranscription(str);
                }
            });
            return;
        }
        if (this.mInteractionId == null) {
            C0LX.A0G("AssistantLogger", "No active interaction id");
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_client_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
        } else if (eventBuilder.A09()) {
            eventBuilder.A04("stop_reason", str);
            createVoiceFlowEvent(eventBuilder, "transcription_finished");
            logEventInAnalyticsManager(eventBuilder);
        }
    }

    public void logSmartKeyboardInteractionsOneSession(final String str, final String str2, final String str3, final int i, final String str4, final int i2, final String str5, final boolean z, final String str6, final int i3, final int i4, final int i5, final int i6, final List list, final int i7, final int i8, final int i9, final int i10, final int i11, final ArrayList arrayList, final int i12, final int i13, final int i14, final int i15, final int i16, final int i17, final int i18, final int i19, final int i20, final int i21, final int i22, final int i23, final int i24, final String str7, final int i25, final int i26, final int i27, final int i28, final int i29, final float f, final float f2, final int i30, final int i31, final int i32, final int i33) {
        double d;
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0p7
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda34";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logSmartKeyboardInteractionsOneSession(str, str2, str3, i, str4, i2, str5, z, str6, i3, i4, i5, i6, list, i7, i8, i9, i10, i11, arrayList, i12, i13, i14, i15, i16, i17, i18, i19, i20, i21, i22, i23, i24, str7, i25, i26, i27, i28, i29, f, f2, i30, i31, i32, i33);
                }
            });
            return;
        }
        C01970Eu eventBuilder = getEventBuilder("assistant_smart_keyboard_interaction");
        if (eventBuilder == null) {
            C0LX.A0I("AssistantLogger", "event builder is null, return immediately");
            return;
        }
        if (!eventBuilder.A09()) {
            return;
        }
        double d2 = 0.0d;
        if (!arrayList.isEmpty()) {
            long j = 0;
            int i34 = 0;
            while (true) {
                d = j;
                if (i34 >= arrayList.size()) {
                    break;
                }
                j = (long) (d + TimeUnit.NANOSECONDS.toMillis(C0SA.A06(arrayList.get(i34))));
                i34++;
            }
            d2 = (d * 1.0d) / arrayList.size();
        }
        eventBuilder.A04("model_name", str);
        eventBuilder.A04("surface", str2);
        eventBuilder.A04("foreground_app", str3);
        eventBuilder.A03(Integer.valueOf(i), "model_version");
        eventBuilder.A04("model_asset_name", str4);
        eventBuilder.A03(Integer.valueOf(i2), "model_asset_version");
        eventBuilder.A04("vocab_allowlist_path", str5);
        eventBuilder.A02(Boolean.valueOf(z), "is_personalized_model");
        eventBuilder.A04("primary_suggestion_type", str6);
        eventBuilder.A03(C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, Integer.valueOf(i7), "suggestion_cnt", i8), "emoji_suggestion_shown", i9), "supplemental_cnt", i10), "empty_suggestion_cnt", i11), "suggestion_likely_matched", i3), "suggestion_clicked", i4), "emoji_suggestion_clicked", i5), "supplemental_clicked", i6), "keystrokes_saved");
        eventBuilder.A04("keystroke_saving_rates", listToJSONString(list));
        eventBuilder.A03(C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, Integer.valueOf((int) d2), "average_latency", i12), "num_high_confidence_correction_used", i13), "num_high_confidence_correction_suggested", i14), "num_total_correction_used", i15), "num_total_correction_suggested", i16), "num_false_corrections", i17), "num_token_in_model_vocab", i18), "num_token_in_suppl_vocab", i19), "num_token_in_vocab_total", i20), "num_token_oov", i21), "num_tokens_typed_per_session", i22), "error_loading_model_vocab", i23), "error_loading_suppl_vocab", i24), "surface_type");
        eventBuilder.A04("session_errors", str7);
        eventBuilder.A03(C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, Integer.valueOf(i25), "autocorrect_version", i26), "num_model_load_attempt", i27), "num_model_load_success", i28), "num_model_load_failure", i29), "emoji_suggestion_generated");
        eventBuilder.A03(Float.valueOf(f), "known_word_emr");
        eventBuilder.A03(C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, C0S9.A0S(eventBuilder, Float.valueOf(f2), "emr", i30), "token_likely_matched", i31), "num_personalized_suggestion_clicked", i32), "num_personalized_suggestion_matched", i33), "num_personalized_suggestion_generated");
        logEventInAnalyticsManager(eventBuilder);
    }

    public void logAssistantFederatedAnalyticsEvent(final String str, final String str2, final Boolean bool, final Map map, final String str3) {
        C0Pu c0Pu;
        if (!isLoggerThread()) {
            this.mHandler.post(new Runnable() { // from class: X.0p8
                public static final String __redex_internal_original_name = "AssistantLogger$$ExternalSyntheticLambda33";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantLogger.this.logAssistantFederatedAnalyticsEvent(str, str2, bool, map, str3);
                }
            });
            return;
        }
        C0E3 A19 = this.mStructuredLogger.A19("assistant_federated_analytics_event");
        if (!A19.isSampled()) {
            C0LX.A0J("AssistantLogger", "Assistant generic federated analytics event is not sampled.");
            return;
        }
        C0LX.A0D(str, "AssistantLogger", "Logging assistant federated analytics event: %s");
        String A01 = new C130311m().A01(map);
        A19.A1I("event_id", str);
        if (bool.booleanValue()) {
            c0Pu = C0Pu.SUCCEEDED;
        } else {
            c0Pu = C0Pu.FAILED;
        }
        A19.A1D(c0Pu, "event_result");
        A19.A1I("event_session_id", str3);
        A19.A1I("device_sid", str2);
        A19.A1I("extras", A01);
        A19.A3s();
    }
}
