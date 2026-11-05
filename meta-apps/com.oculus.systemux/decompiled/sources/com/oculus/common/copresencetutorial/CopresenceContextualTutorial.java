package com.oculus.common.copresencetutorial;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CopresenceContextualTutorial {
    private static final String ASSISTANT_DISMISSED_EVENT_ACTION = "com.oculus.assistant.ACTION_UI_CONTROL_SERVICE";

    @VisibleForTesting
    public static final String ASSISTANT_INTENT_ACTION = "com.oculus.assistant.COMMAND";

    @VisibleForTesting
    public static final String ASSISTANT_INTENT_EXTRA_COMMAND_KEY = "command";

    @VisibleForTesting
    public static final String ASSISTANT_INTENT_EXTRA_DATA_KEY = "data";
    private static final String ASSISTANT_INTENT_EXTRA_HIDE_ATTENTION = "hide-attention";

    @VisibleForTesting
    public static final String ASSISTANT_INTENT_EXTRA_SHOW_ATTENTION = "show-edu-toast";

    @VisibleForTesting
    public static final String ASSISTANT_INTENT_RECEIVER = "com.oculus.vrshell.AssistantBroadcastReceiver";
    private static final String ASSISTANT_LIFECYCLE_EVENT_ACTION = "com.oculus.assistant.UI_LIFECYCLE_EVENT";
    private static final String LOCOMOTION_TOAST_LOGGING_IDENTIFIER = "locomotion_contextual_toast";

    @VisibleForTesting
    public static final String LOCOMOTION_VIDEO = "apk://com.oculus.assistant/assets/copresence_locomotion.mp4";
    private static final String TAG = LoggingUtil.tag(CopresenceContextualTutorial.class);

    @Nullable
    private BroadcastReceiver mAssistantBroadcastReceiver;
    private final Context mContext;
    private Step mCurrentStep = Step.NOT_STARTED;
    private final CopresenceNuxContextualLogger mLogger;

    @FunctionalInterface
    interface OnDismissed {
        void run();
    }

    @FunctionalInterface
    interface OnDisplayed {
        void run(String str, String str2);
    }

    public CopresenceContextualTutorial(Context context) {
        this.mContext = context;
        this.mLogger = new CopresenceNuxContextualLogger(context);
    }

    public void startTutorial() {
        setAndSaveStep(Step.STARTED);
        initializeAssistantReceiver();
        setAndSaveStep(Step.LOCOMOTION);
        Context context = this.mContext;
        showAttentionSystem(context, context.getResources().getString(R.string.copresence_contextual_tutorial_locomotion_text), Step.LOCOMOTION, LOCOMOTION_VIDEO);
    }

    public void destroy() {
        BroadcastReceiver broadcastReceiver = this.mAssistantBroadcastReceiver;
        if (broadcastReceiver != null) {
            this.mContext.unregisterReceiver(broadcastReceiver);
        }
        if (isActive()) {
            hideAttentionSystem();
        }
    }

    public boolean isActive() {
        return isActive(this.mCurrentStep);
    }

    /* renamed from: com.oculus.common.copresencetutorial.CopresenceContextualTutorial$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step = new int[Step.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step[Step.STARTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step[Step.MIC_SWITCHER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step[Step.LOCOMOTION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private static boolean isActive(Step step) {
        int i = AnonymousClass2.$SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step[step.ordinal()];
        return i == 1 || i == 2 || i == 3;
    }

    private void handleDismissal(Step step) {
        int i = AnonymousClass2.$SwitchMap$com$oculus$common$copresencetutorial$CopresenceContextualTutorial$Step[step.ordinal()];
        if (i == 2 || i == 3) {
            setAndSaveStep(Step.FINISHED);
        }
    }

    private void initializeAssistantReceiver() {
        Log.d(TAG, "Registering assistant lifecycle receivers");
        this.mAssistantBroadcastReceiver = registerAssistantBroadcastListener(this.mContext, new OnDisplayed() { // from class: com.oculus.common.copresencetutorial.-$$Lambda$CopresenceContextualTutorial$MXZvx_IYVDFzsmEb8YD4WoQCVzo
            @Override // com.oculus.common.copresencetutorial.CopresenceContextualTutorial.OnDisplayed
            public final void run(String str, String str2) {
                CopresenceContextualTutorial.lambda$initializeAssistantReceiver$0(str, str2);
            }
        }, new OnDismissed() { // from class: com.oculus.common.copresencetutorial.-$$Lambda$CopresenceContextualTutorial$ZscS8J5CAhOAwPMY9asyRtKz2RI
            @Override // com.oculus.common.copresencetutorial.CopresenceContextualTutorial.OnDismissed
            public final void run() {
                this.f$0.lambda$initializeAssistantReceiver$1$CopresenceContextualTutorial();
            }
        });
    }

    static /* synthetic */ void lambda$initializeAssistantReceiver$0(String str, String str2) {
        Step stepFromString = Step.fromString(str);
        if (!AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN.equals(str2) || stepFromString == null) {
            return;
        }
        Log.d(TAG, "Displaying attention system for " + stepFromString.name());
    }

    public /* synthetic */ void lambda$initializeAssistantReceiver$1$CopresenceContextualTutorial() {
        Log.d(TAG, "Dismissing attention system for " + this.mCurrentStep.name());
        if (this.mCurrentStep.getLoggingIdentifier() != null) {
            this.mLogger.logClickEvent(this.mCurrentStep.getLoggingIdentifier());
        }
        handleDismissal(this.mCurrentStep);
    }

    private static BroadcastReceiver registerAssistantBroadcastListener(Context context, final OnDisplayed onDisplayed, final OnDismissed onDismissed) {
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.copresencetutorial.CopresenceContextualTutorial.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                if (action == null) {
                    Log.w(CopresenceContextualTutorial.TAG, "Received an intent with no action.");
                    return;
                }
                char c = 65535;
                int iHashCode = action.hashCode();
                if (iHashCode != -1569033918) {
                    if (iHashCode == -95292951 && action.equals("com.oculus.assistant.ACTION_UI_CONTROL_SERVICE")) {
                        c = 0;
                    }
                } else if (action.equals("com.oculus.assistant.UI_LIFECYCLE_EVENT")) {
                    c = 1;
                }
                if (c == 0) {
                    onDismissed.run();
                    return;
                }
                if (c != 1) {
                    return;
                }
                String stringExtra = intent.getStringExtra(AssistantUiLifecycleContract.EXTRA_SURFACE_ID);
                String stringExtra2 = intent.getStringExtra(AssistantUiLifecycleContract.EXTRA_EVENT_ID);
                if (stringExtra == null || stringExtra2 == null) {
                    return;
                }
                onDisplayed.run(stringExtra, stringExtra2);
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.assistant.ACTION_UI_CONTROL_SERVICE");
        intentFilter.addAction("com.oculus.assistant.UI_LIFECYCLE_EVENT");
        context.registerReceiver(broadcastReceiver, intentFilter);
        return broadcastReceiver;
    }

    @VisibleForTesting
    public Intent showAttentionSystem(Intent intent, Context context, String str, Step step, String str2) {
        try {
            intent.setAction(ASSISTANT_INTENT_ACTION);
            intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            intent.putExtra("command", ASSISTANT_INTENT_EXTRA_SHOW_ATTENTION);
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("message", str);
            jSONObject.put("duration", 30000);
            jSONObject.put("hit-testable", true);
            jSONObject.put(AssistantDialogContract.TARGET, "com.oculus.systemux");
            jSONObject.put("id", step.name());
            jSONObject.put(AssistantDialogContract.QUEUE, false);
            jSONObject.put(AssistantDialogContract.CLEAR_QUEUE_ON_CLOSE, true);
            jSONObject.put(AssistantDialogContract.Dialog.VIDEO, str2);
            intent.putExtra("data", jSONObject.toString());
            context.sendBroadcast(intent);
            if (step.getLoggingIdentifier() != null) {
                this.mLogger.logImpressionEvent(step.getLoggingIdentifier());
            }
        } catch (JSONException e) {
            this.mLogger.logErrorEvent(e.toString(), e.getMessage());
            Log.e(TAG, "Error building assistant attention data", e);
        }
        return intent;
    }

    private Intent showAttentionSystem(Context context, String str, Step step, String str2) {
        Intent intent = new Intent();
        try {
            intent.setAction(ASSISTANT_INTENT_ACTION);
            intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            intent.putExtra("command", ASSISTANT_INTENT_EXTRA_SHOW_ATTENTION);
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("message", str);
            jSONObject.put("duration", 30000);
            jSONObject.put("hit-testable", true);
            jSONObject.put(AssistantDialogContract.TARGET, "com.oculus.systemux");
            jSONObject.put("id", step.name());
            jSONObject.put(AssistantDialogContract.QUEUE, false);
            jSONObject.put(AssistantDialogContract.CLEAR_QUEUE_ON_CLOSE, true);
            jSONObject.put(AssistantDialogContract.Dialog.VIDEO, str2);
            intent.putExtra("data", jSONObject.toString());
            context.sendBroadcast(intent);
            if (step.getLoggingIdentifier() != null) {
                this.mLogger.logImpressionEvent(step.getLoggingIdentifier());
            }
        } catch (JSONException e) {
            this.mLogger.logErrorEvent(e.toString(), e.getMessage());
            Log.e(TAG, "Error building assistant attention data", e);
        }
        return intent;
    }

    private void hideAttentionSystem() {
        Intent intent = new Intent();
        intent.setAction(ASSISTANT_INTENT_ACTION);
        intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
        intent.putExtra("command", "hide-attention");
        this.mContext.sendBroadcast(intent);
    }

    @VisibleForTesting
    public void setAndSaveStep(Step step) {
        Log.d(TAG, "Proceeding from " + this.mCurrentStep.name() + " to " + step.name());
        this.mCurrentStep = step;
    }

    @VisibleForTesting
    public enum Step {
        STARTED,
        NOT_STARTED,
        LOCOMOTION(CopresenceContextualTutorial.LOCOMOTION_TOAST_LOGGING_IDENTIFIER),
        MIC_SWITCHER,
        FINISHED;


        @Nullable
        private final String mLoggingIdentifier;

        Step() {
            this.mLoggingIdentifier = null;
        }

        Step(String str) {
            this.mLoggingIdentifier = str;
        }

        @Nullable
        public static Step fromString(String str) {
            for (Step step : values()) {
                if (step.name().equalsIgnoreCase(str)) {
                    return step;
                }
            }
            return null;
        }

        @Nullable
        public String getLoggingIdentifier() {
            return this.mLoggingIdentifier;
        }
    }
}
