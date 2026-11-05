package com.oculus.panelapp.anytimeui.nux;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.devicelocale.DeviceLocale;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OnboardingTutorial {
    private static final String ASSISTANT_ACTION_UI_CONTROL = "com.oculus.assistant.ACTION_UI_CONTROL_SERVICE";
    private static final String ASSISTANT_INTENT_ACTION = "com.oculus.assistant.COMMAND";
    private static final String ASSISTANT_INTENT_EXTRA_COMMAND_KEY = "command";
    private static final String ASSISTANT_INTENT_EXTRA_DATA_KEY = "data";
    private static final String ASSISTANT_INTENT_EXTRA_HIDE_ATTENTION = "hide-attention";
    private static final String ASSISTANT_INTENT_EXTRA_SHOW_ATTENTION = "show-edu-toast";
    private static final String ASSISTANT_INTENT_RECEIVER = "com.oculus.vrshell.AssistantBroadcastReceiver";
    private static final String ASSISTANT_LIFECYCLE_EVENT_ACTION = "com.oculus.assistant.UI_LIFECYCLE_EVENT";
    private static final String AUDIO_ID = "aui_onboarding_audio_id";
    private static final String CANCEL_ACTION = "cancel";
    public static final String EXPLORE_STATE_ICON = "AUI_Explore.png";
    private static final String FIRST_TIME_NUX_COMPLETE_PREF_KEY = "first_time_nux_complete";
    public static final String GUIDEAPP_STATE_ICON = "guide_app.png";
    public static final String HANDS_STATE_ICON = "hands.png";
    public static final String HORIZON_WORLDS_STATE_ICON = "horizon_worlds.png";
    public static final String LIBRARY_STATE_ICON = "AUI_Library.png";
    private static final String LOGGING_EVENT_NAME = "oculus_auiv2_onboarding_tutorial";
    private static final String MEDIA_TYPE_IMAGE = "image";
    private static final String MEDIA_TYPE_VIDEO = "video";
    private static final String ONBOARDING_TUTORIAL_PREFERENCES_KEY = "aui_onboarding_tutorial_state";
    public static final String QUICK_SETTINGS_STATE_ICON = "AUI_QuickSettings.png";
    private static final String SKIP_ACTION = "skip";
    private static final String SKIP_AUI_BAR_TUTORIAL_DIALOG_ID = "aui_skip_tutorial_dialog";
    private static final String TAG = LoggingUtil.tag(OnboardingTutorial.class);

    @Nullable
    private BroadcastReceiver mAssistantBroadcastReceiver;
    private AnytimeUIAndroidPanelApp.BarVisibilityConsumer mBarVisibilityConsumer;

    @Nullable
    private SimpleClickLogger mClickLogger;
    private final boolean mCompletedNux;
    private final Context mContext;

    @Nullable
    private Intent mCurrentIntent;
    private Step mCurrentStep;
    private final boolean mIsForceDebug;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final boolean mShouldPlayVoiceover;
    private final UiThreadExecutor mUiThreadExecutor;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final Set<OnboardingTutorialChangeListener> mOnChangeListeners = new HashSet();
    private final NuxCompletePreferencesListener mPreferencesListener = new NuxCompletePreferencesListener();
    private boolean mShouldPlayAudioPrompt = true;

    @FunctionalInterface
    interface OnDisplayed {
        void run(String str, String str2);
    }

    public interface OnboardingTutorialChangeListener {
        void onStepChanged(Step step);
    }

    @FunctionalInterface
    interface handleResponse {
        void run(@Nullable String str);
    }

    public OnboardingTutorial(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        this.mCurrentStep = Step.NOT_STARTED;
        Log.d(TAG, "Initialize Onboarding Tutorial");
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        initBarVisibilityConsumer();
        this.mPreferencesManager = anytimeUIAndroidPanelApp.getPreferencesManager();
        this.mUiThreadExecutor = this.mPanelApp.getUiThreadExecutor();
        this.mCompletedNux = !isNuxCompleted();
        this.mShouldPlayVoiceover = isEnglish(context);
        Log.d(TAG, "System Language is English: " + this.mShouldPlayVoiceover);
        Pair string = this.mPreferencesManager.getString("aui_onboarding_tutorial_state");
        if (((Boolean) string.first).booleanValue()) {
            Step stepFromString = Step.fromString((String) string.second);
            if (stepFromString != null) {
                this.mCurrentStep = stepFromString;
            }
            Log.d(TAG, "Step is: " + this.mCurrentStep);
            this.mIsForceDebug = Step.DEBUG.equals(this.mCurrentStep);
        } else {
            this.mIsForceDebug = false;
        }
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mClickLogger = new SimpleClickLogger(this.mPanelApp, this.mContext);
        if (shouldInitializeTutorial()) {
            if (!isActive()) {
                setAndSaveStep(Step.PENDING_INITIALIZATION);
            }
            initialize();
        }
    }

    private void initialize() {
        queueTutorial();
        initializeAssistantReceiver();
        startTutorialWhenReady();
    }

    private boolean shouldInitializeTutorial() {
        if (!DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.AUI_ONBOARDING_ENABLED)) {
            return false;
        }
        if (hasSeenTutorial(this.mCurrentStep)) {
            Log.d(TAG, "Has seen tutorial, skipping");
            setAndSaveStep(Step.NOT_BRAND_NEW_USER);
            return false;
        }
        if (!this.mPanelApp.isOCShellAutomationEnabled() || this.mIsForceDebug) {
            return true;
        }
        Log.d(TAG, "In automation mode; skipping the tutorial");
        return false;
    }

    private static boolean hasSeenTutorial(@Nullable Step step) {
        if (step == null) {
            return false;
        }
        int i = AnonymousClass3.$SwitchMap$com$oculus$panelapp$anytimeui$nux$OnboardingTutorial$Step[step.ordinal()];
        return i == 1 || i == 2 || i == 3;
    }

    public void onAppLaunched(String str) {
        if (isActive()) {
            char c = 65535;
            int iHashCode = str.hashCode();
            if (iHashCode != -253318889) {
                if (iHashCode != 911338005) {
                    if (iHashCode == 1272499451 && str.equals("com.oculus.explore")) {
                        c = 2;
                    }
                } else if (str.equals(FakeAppUtil.LIBRARY_PACKAGE_NAME)) {
                    c = 0;
                }
            } else if (str.equals(FakeAppUtil.QUICK_SETTINGS_APP)) {
                c = 1;
            }
            if (c == 0) {
                onLibraryShown();
            } else if (c == 1) {
                onQuickSettingsShown();
            } else {
                if (c != 2) {
                    return;
                }
                onExploreShown();
            }
        }
    }

    public void destroy() {
        this.mPreferencesManager.clearListener();
        BroadcastReceiver broadcastReceiver = this.mAssistantBroadcastReceiver;
        if (broadcastReceiver != null) {
            this.mContext.unregisterReceiver(broadcastReceiver);
        }
        if (tutorialRequiresSystemInitialization()) {
            hideAttentionSystem();
        }
        this.mPanelApp.removeBarVisibilityConsumer(this.mBarVisibilityConsumer);
    }

    private void queueTutorial() {
        if (!this.mIsForceDebug) {
            if (isActive()) {
                Log.d(TAG, "User left off on state: " + this.mCurrentStep);
                setAndSaveStep(this.mCurrentStep);
                return;
            }
            Log.d(TAG, "Queuing tutorial");
            setAndSaveStep(Step.QUEUED);
            return;
        }
        Log.d(TAG, "Initializing as debug");
        setAndSaveStep(Step.DEBUG);
    }

    private static boolean isEnglish(Context context) {
        DeviceLocale deviceLocale = DeviceLocaleUtil.getDeviceLocale(context);
        return deviceLocale == DeviceLocale.EN_US || deviceLocale == DeviceLocale.EN_GB;
    }

    private boolean isNuxCompleted() {
        Pair pair = this.mPreferencesManager.getBoolean("first_time_nux_complete");
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    @VisibleForTesting
    public void startTutorialWhenReady() {
        if (hasSeenTutorial(this.mCurrentStep)) {
            return;
        }
        if (isNuxCompleted() && this.mPanelApp.getBarVisibility()) {
            startTutorial();
        } else {
            if (isNuxCompleted()) {
                return;
            }
            this.mPreferencesManager.setListener(this.mPreferencesListener, new String[]{"first_time_nux_complete"});
        }
    }

    private void initializeAssistantReceiver() {
        Log.d(TAG, "Registering assistant lifecycle receivers");
        this.mAssistantBroadcastReceiver = registerAssistantBroadcastListener(this.mContext, new OnDisplayed() { // from class: com.oculus.panelapp.anytimeui.nux.-$$Lambda$OnboardingTutorial$QWqcD6Ax47NDglIM0oJhcfmegqs
            @Override // com.oculus.panelapp.anytimeui.nux.OnboardingTutorial.OnDisplayed
            public final void run(String str, String str2) {
                this.f$0.lambda$initializeAssistantReceiver$0$OnboardingTutorial(str, str2);
            }
        }, new handleResponse() { // from class: com.oculus.panelapp.anytimeui.nux.-$$Lambda$OnboardingTutorial$hvPPFErSgsOgGjT7e-w0zX5ne88
            @Override // com.oculus.panelapp.anytimeui.nux.OnboardingTutorial.handleResponse
            public final void run(String str) {
                this.f$0.lambda$initializeAssistantReceiver$1$OnboardingTutorial(str);
            }
        });
    }

    public /* synthetic */ void lambda$initializeAssistantReceiver$0$OnboardingTutorial(String str, String str2) {
        Step stepFromString = Step.fromString(str);
        if (!AssistantUiLifecycleContract.SurfaceEvents.SURFACE_SHOWN.equals(str2) || stepFromString == null) {
            return;
        }
        Log.d(TAG, "Displaying attention system for " + stepFromString.name());
        int i = AnonymousClass3.$SwitchMap$com$oculus$panelapp$anytimeui$nux$OnboardingTutorial$Step[stepFromString.ordinal()];
        if (i != 1) {
            switch (i) {
            }
        }
        if (this.mShouldPlayVoiceover) {
            if (this.mShouldPlayAudioPrompt) {
                playAudioPrompt(stepFromString);
            } else {
                this.mShouldPlayAudioPrompt = true;
            }
        }
    }

    public /* synthetic */ void lambda$initializeAssistantReceiver$1$OnboardingTutorial(String str) {
        if (str != null && str.contains("EXPLAIN")) {
            Log.d(TAG, "User triggered next button");
            getNextAction();
            return;
        }
        if (str != null && str.contains("COMPLETED")) {
            Log.d(TAG, "User triggered button to go to guide app.");
            logGuideAppLaunch();
            hideAttentionSystem();
            this.mPanelApp.actionNavigate(SystemUXRoute.HELP_CENTER, "");
            return;
        }
        if (!this.mCurrentStep.equals(Step.COMPLETED)) {
            showSkipAUITutorial();
        } else {
            stopAudioPrompt();
        }
    }

    private static BroadcastReceiver registerAssistantBroadcastListener(Context context, final OnDisplayed onDisplayed, final handleResponse handleresponse) {
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.panelapp.anytimeui.nux.OnboardingTutorial.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                if (action == null) {
                    Log.w(OnboardingTutorial.TAG, "Received an intent with no action.");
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
                    handleresponse.run(intent.getStringExtra("id"));
                } else {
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
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.assistant.ACTION_UI_CONTROL_SERVICE");
        intentFilter.addAction("com.oculus.assistant.UI_LIFECYCLE_EVENT");
        context.registerReceiver(broadcastReceiver, intentFilter);
        return broadcastReceiver;
    }

    /* renamed from: com.oculus.panelapp.anytimeui.nux.OnboardingTutorial$2, reason: invalid class name */
    class AnonymousClass2 implements AnytimeUIAndroidPanelApp.BarVisibilityConsumer {
        AnonymousClass2() {
        }

        @Override // com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.BarVisibilityConsumer
        public void onBarVisibilityChanged(boolean z) {
            if (z) {
                OnboardingTutorial.this.mUiThreadExecutor.execute(new $$Lambda$qkcZNHwB_KiY9evUlqjdmWY_tc(OnboardingTutorial.this));
                return;
            }
            UiThreadExecutor uiThreadExecutor = OnboardingTutorial.this.mUiThreadExecutor;
            final OnboardingTutorial onboardingTutorial = OnboardingTutorial.this;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.nux.-$$Lambda$OnboardingTutorial$2$A-ibkgal34SDjhxyMCJOZdwcYjY
                @Override // java.lang.Runnable
                public final void run() {
                    onboardingTutorial.hideAttentionSystem();
                }
            });
        }
    }

    private void initBarVisibilityConsumer() {
        this.mBarVisibilityConsumer = new AnonymousClass2();
        this.mPanelApp.addBarVisibilityConsumer(this.mBarVisibilityConsumer);
    }

    private String getPromptString() throws Resources.NotFoundException {
        String string = this.mContext.getResources().getString(this.mCurrentStep.getPrompt());
        return string == null ? "" : string;
    }

    @VisibleForTesting
    public void startTutorial() {
        if (!isActive()) {
            setAndSaveStep(Step.LIBRARY);
        }
        hideAttentionSystem();
        this.mCurrentIntent = showAttentionSystem(this.mContext, buildAssistantComponentLayout(this.mContext, getPromptString(), this.mCurrentStep.getDrawable(), this.mCurrentStep), this.mCurrentStep);
    }

    private Step getNextStep() {
        Step next = this.mCurrentStep.getNext();
        if (next != null) {
            return next;
        }
        Log.d(TAG, "Found null when retrieving next step.");
        return Step.COMPLETED;
    }

    @VisibleForTesting
    public void getNextAction() {
        setAndSaveStep(getNextStep());
        hideAttentionSystem();
        this.mCurrentIntent = showAttentionSystem(this.mContext, buildAssistantComponentLayout(this.mContext, getPromptString(), this.mCurrentStep.getDrawable(), this.mCurrentStep), this.mCurrentStep);
    }

    @VisibleForTesting
    public void onLibraryShown() {
        if (this.mCurrentStep == Step.LIBRARY) {
            setAndSaveStep(getNextStep());
            hideAttentionSystem();
            this.mCurrentIntent = showAttentionSystem(this.mContext, buildAssistantComponentLayout(this.mContext, getPromptString(), this.mCurrentStep.getDrawable(), this.mCurrentStep), this.mCurrentStep);
        }
    }

    @VisibleForTesting
    public void onQuickSettingsShown() {
        if (this.mCurrentStep == Step.QUICK_SETTINGS) {
            setAndSaveStep(getNextStep());
            hideAttentionSystem();
            this.mCurrentIntent = showAttentionSystem(this.mContext, buildAssistantComponentLayout(this.mContext, getPromptString(), this.mCurrentStep.getDrawable(), this.mCurrentStep), this.mCurrentStep);
        }
    }

    @VisibleForTesting
    public void onExploreShown() {
        if (this.mCurrentStep == Step.EXPLORE) {
            setAndSaveStep(getNextStep());
            hideAttentionSystem();
            this.mCurrentIntent = showAttentionSystem(this.mContext, buildAssistantComponentLayout(this.mContext, getPromptString(), this.mCurrentStep.getDrawable(), this.mCurrentStep), this.mCurrentStep);
        }
    }

    public Step getCurrentStep() {
        return this.mCurrentStep;
    }

    public boolean tutorialRequiresSystemInitialization() {
        return tutorialRequiresSystemInitialization(this.mCurrentStep);
    }

    public static boolean tutorialRequiresSystemInitialization(Step step) {
        switch (step) {
            case DEBUG:
            case PENDING_INITIALIZATION:
            case QUEUED:
            case STARTED:
            case LIBRARY:
            case LIBRARY_EXPLAIN:
            case QUICK_SETTINGS:
            case QUICK_SETTINGS_EXPLAIN:
            case EXPLORE:
                return true;
            default:
                return false;
        }
    }

    public boolean allowAlternateNuxFlowsOnLaunch() {
        return (this.mCompletedNux || tutorialRequiresSystemInitialization()) ? false : true;
    }

    public boolean isActive() {
        switch (this.mCurrentStep) {
            case LIBRARY:
            case LIBRARY_EXPLAIN:
            case QUICK_SETTINGS:
            case QUICK_SETTINGS_EXPLAIN:
            case EXPLORE:
                return true;
            default:
                return false;
        }
    }

    @VisibleForTesting
    public void setAndSaveStep(Step step) {
        Log.d(TAG, "Proceeding from " + this.mCurrentStep.name() + " to " + step.name());
        this.mCurrentStep = step;
        this.mPreferencesManager.set("aui_onboarding_tutorial_state", step.name());
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LOGGING_EVENT_NAME);
        analyticsEvent.setExtra("state", step.name());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        if (step.equals(Step.SKIPPED)) {
            hideAttentionSystem();
        }
        Iterator<OnboardingTutorialChangeListener> it = this.mOnChangeListeners.iterator();
        while (it.hasNext()) {
            it.next().onStepChanged(step);
        }
    }

    @VisibleForTesting
    public static Intent showAttentionSystem(Context context, Intent intent, String str, Step step) {
        try {
            intent.setAction("com.oculus.assistant.COMMAND");
            intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            intent.putExtra("command", "show-edu-toast");
            JSONObject jSONObject = new JSONObject();
            if (step.name().equals("COMPLETED")) {
                jSONObject.put("width", 598);
            } else {
                jSONObject.put("width", 573);
            }
            jSONObject.put("message", str);
            jSONObject.put("hit-testable", true);
            jSONObject.put(AssistantDialogContract.TARGET, "com.oculus.systemux");
            jSONObject.put("id", step.name());
            jSONObject.put(AssistantDialogContract.QUEUE, false);
            jSONObject.put(AssistantDialogContract.CLEAR_QUEUE_ON_CLOSE, true);
            jSONObject.put("duration", step.getTimeout());
            buildAssistantIconComponent(step, jSONObject);
            intent.putExtra("data", jSONObject.toString());
            context.sendBroadcast(intent);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant attention data", e);
        }
        return intent;
    }

    private static Intent showAttentionSystem(Context context, JSONObject jSONObject, Step step) {
        Intent intent = new Intent();
        try {
            Log.d(TAG, "showAttentionSystem");
            intent.setAction("com.oculus.assistant.COMMAND");
            intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
            intent.putExtra("command", "show-edu-toast");
            if (step.name().equals("COMPLETED")) {
                jSONObject.put("width", 598);
            } else {
                jSONObject.put("width", 573);
            }
            jSONObject.put("hit-testable", true);
            jSONObject.put(AssistantDialogContract.TARGET, "com.oculus.systemux");
            jSONObject.put("id", step.name());
            jSONObject.put(AssistantDialogContract.QUEUE, false);
            jSONObject.put(AssistantDialogContract.CLEAR_QUEUE_ON_CLOSE, true);
            jSONObject.put("duration", step.getTimeout());
            buildAssistantIconComponent(step, jSONObject);
            intent.putExtra("data", jSONObject.toString());
            context.sendBroadcast(intent);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant attention data", e);
        }
        return intent;
    }

    private static JSONObject buildAssistantComponentLayout(Context context, String str, @DrawableRes int i, Step step) {
        JSONObject jSONObject = new JSONObject();
        try {
            boolean z = step.name().contains("EXPLAIN") || step.name().contains("COMPLETED");
            boolean z2 = !str.contains("_");
            JSONArray jSONArray = new JSONArray();
            if (str.contains("_")) {
                String[] strArrSplit = str.split("_");
                String str2 = strArrSplit[0];
                str = strArrSplit[1];
                jSONArray.put(buildAssistantTextComponent(str2, false, true));
            }
            if (i != -1) {
                jSONArray.put(buildAssistantImageComponent(i));
            }
            jSONArray.put(buildAssistantTextComponent(str, z, z2));
            if (z) {
                jSONArray.put(buildAssistantButtonComponent(context, Boolean.valueOf(step.name().contains("COMPLETED"))));
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("components", jSONArray);
            jSONObject2.put("orientation", 0);
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put("type", AssistantComponentContract.Components.LinearLayoutComponent.TYPE);
            jSONObject3.put("data", jSONObject2);
            JSONArray jSONArray2 = new JSONArray();
            jSONArray2.put(jSONObject3);
            JSONObject jSONObject4 = new JSONObject();
            jSONObject4.put("components", jSONArray2);
            jSONObject.put("data", jSONObject4);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant custom layout", e);
        }
        return jSONObject;
    }

    private static JSONObject buildAssistantTextComponent(String str, boolean z, boolean z2) {
        JSONObject jSONObject = new JSONObject();
        try {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("value", str);
            jSONObject2.put(AssistantComponentContract.Components.TextComponent.STYLE, AssistantComponentContract.Components.TextComponent.Styles.BODY1);
            jSONObject2.put("layout-gravity", AssistantComponentContract.Gravity.CENTER_VERTICAL);
            JSONObject jSONObject3 = new JSONObject();
            if (z) {
                jSONObject2.put("width", 244);
                jSONObject3.put("right", 24);
            }
            if (z2) {
                jSONObject3.put("left", 8);
            }
            jSONObject2.put(AssistantComponentContract.Margins.MARGINS, jSONObject3);
            jSONObject.put("type", "text");
            jSONObject.put("data", jSONObject2);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant text component", e);
        }
        return jSONObject;
    }

    private static JSONObject buildAssistantImageComponent(@DrawableRes int i) {
        JSONObject jSONObject = new JSONObject();
        try {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("package", "com.oculus.systemux");
            jSONObject2.put("res", i);
            jSONObject2.put("height", 16);
            jSONObject2.put("width", 24);
            jSONObject2.put("layout-gravity", AssistantComponentContract.Gravity.CENTER);
            jSONObject.put("type", "image");
            jSONObject.put("data", jSONObject2);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant image component", e);
        }
        return jSONObject;
    }

    private static JSONObject buildAssistantButtonComponent(Context context, Boolean bool) throws Resources.NotFoundException {
        String string;
        JSONObject jSONObject = new JSONObject();
        try {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(AssistantComponentContract.Components.ButtonComponent.BUTTON_STYLE, "primary");
            jSONObject2.put("id", "next-button");
            jSONObject2.put("layout-gravity", AssistantComponentContract.Gravity.CENTER);
            jSONObject2.put("height", 32);
            if (bool.booleanValue()) {
                string = context.getResources().getString(R.string.guide_button);
                jSONObject2.put("width", 115);
            } else {
                string = context.getResources().getString(R.string.next_button);
                jSONObject2.put("width", 90);
            }
            jSONObject2.put("text", string);
            jSONObject.put("type", AssistantComponentContract.Components.ButtonComponent.TYPE);
            jSONObject.put("data", jSONObject2);
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant button component", e);
        }
        return jSONObject;
    }

    private static void buildAssistantIconComponent(Step step, JSONObject jSONObject) {
        try {
            JSONObject jSONObject2 = new JSONObject();
            JSONObject jSONObject3 = new JSONObject();
            if (step.getIconType().equals("video")) {
                jSONObject.put("video", step.getIconUrl());
            } else {
                jSONObject2.put("package", "com.oculus.systemux");
                jSONObject2.put(AssistantComponentContract.Components.RemoteImageViewComponent.ASSET, step.getIconUrl());
                jSONObject3.put("type", "image");
                jSONObject3.put("data", jSONObject2);
                jSONObject.put("state-icon", jSONObject3);
            }
        } catch (JSONException e) {
            Log.e(TAG, "Error building assistant icon component", e);
        }
    }

    private void playAudioPrompt(Step step) {
        if (this.mPanelApp.isDestroyed()) {
            return;
        }
        Log.d(TAG, "Playing new audio for step " + step.name());
        String audioFile = step.getAudioFile();
        if (TextUtils.isEmpty(audioFile)) {
            return;
        }
        stopAudioPrompt();
        String str = "audio play apk://com.oculus.systemux/assets/audio/aui/" + audioFile + " id " + AUDIO_ID;
        Log.d(TAG, str);
        this.mPanelApp.queueRawCommand(str);
    }

    private void stopAudioPrompt() {
        if (this.mPanelApp.isDestroyed()) {
            return;
        }
        this.mPanelApp.queueRawCommand("audio stop aui_onboarding_audio_id");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void hideAttentionSystem() {
        Intent intent = new Intent();
        intent.setAction("com.oculus.assistant.COMMAND");
        intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
        intent.putExtra("command", "hide-attention");
        this.mContext.sendBroadcast(intent);
        stopAudioPrompt();
    }

    private void logGuideAppLaunch() {
        SimpleClickLogger simpleClickLogger = this.mClickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.TUTORIAL, "com.oculus.helpcenter", null, OculusConstants.HELP_CENTER_OCULUS_APP_ID, ClickEvent.LAUNCH_APP);
        }
    }

    public void addOnChangeListener(OnboardingTutorialChangeListener onboardingTutorialChangeListener) {
        this.mOnChangeListeners.add(onboardingTutorialChangeListener);
    }

    public void removeOnChangeListener(OnboardingTutorialChangeListener onboardingTutorialChangeListener) {
        this.mOnChangeListeners.remove(onboardingTutorialChangeListener);
    }

    public enum Step {
        DEBUG,
        NOT_STARTED,
        NOT_BRAND_NEW_USER,
        NOT_IN_EXPERIMENT,
        PENDING_INITIALIZATION,
        QUEUED,
        STARTED,
        LIBRARY(R.string.interim_aui_onboarding_library_prompt, "library_prompt_v49.ogg", TUTORIAL_NO_TIMEOUT, "image", OnboardingTutorial.LIBRARY_STATE_ICON, "LIBRARY_EXPLAIN", com.oculus.common.ocui.R.drawable.oc_icon_apps_filled_24_e0e0e0),
        LIBRARY_EXPLAIN(R.string.interim_aui_onboarding_library_explain, "library_explain_v49.ogg", TUTORIAL_NO_TIMEOUT, "image", OnboardingTutorial.HORIZON_WORLDS_STATE_ICON, "QUICK_SETTINGS", -1),
        QUICK_SETTINGS(R.string.interim_aui_onboarding_quick_settings_prompt, "quick_settings_prompt_v49.ogg", TUTORIAL_NO_TIMEOUT, "image", OnboardingTutorial.QUICK_SETTINGS_STATE_ICON, "QUICK_SETTINGS_EXPLAIN", -1),
        QUICK_SETTINGS_EXPLAIN(R.string.interim_aui_onboarding_quick_settings_explain, "quick_settings_explain_v49.ogg", TUTORIAL_NO_TIMEOUT, "image", OnboardingTutorial.HANDS_STATE_ICON, "EXPLORE", -1),
        EXPLORE(R.string.interim_aui_onboarding_explore_prompt, "explore_prompt_v49.ogg", TUTORIAL_NO_TIMEOUT, "image", OnboardingTutorial.EXPLORE_STATE_ICON, "COMPLETED", com.oculus.tablet.R.drawable.anytime_bar_icon_explore),
        COMPLETED(R.string.interim_aui_onboarding_completion, "completed_v49.ogg", TUTORIAL_END_TIMEOUT, "image", OnboardingTutorial.GUIDEAPP_STATE_ICON, "", -1),
        SKIPPED;

        private static final int TUTORIAL_END_TIMEOUT = 10000;
        private static final int TUTORIAL_NO_TIMEOUT = 999999;

        @Nullable
        private final String mAudioFile;
        private final int mDrawable;
        private final int mDuration;
        private final String mIconType;
        private final String mIconUrl;
        private final String mNextStep;
        private final int mPrompt;

        Step() {
            this.mPrompt = -1;
            this.mAudioFile = null;
            this.mDuration = 0;
            this.mIconType = "";
            this.mIconUrl = "";
            this.mNextStep = "";
            this.mDrawable = -1;
        }

        Step(int i, String str, int i2, String str2, String str3, String str4, int i3) {
            this.mPrompt = i;
            this.mAudioFile = str;
            this.mDuration = i2;
            this.mIconType = str2;
            this.mIconUrl = str3;
            this.mNextStep = str4;
            this.mDrawable = i3;
        }

        @Nullable
        public String getAudioFile() {
            return this.mAudioFile;
        }

        public int getTimeout() {
            return this.mDuration;
        }

        public int getPrompt() {
            return this.mPrompt;
        }

        public String getIconType() {
            return this.mIconType;
        }

        public String getIconUrl() {
            return this.mIconUrl;
        }

        public int getDrawable() {
            return this.mDrawable;
        }

        @Nullable
        public Step getNext() {
            return fromString(this.mNextStep);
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
    }

    public void showSkipAUITutorial() {
        hideAttentionSystem();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SKIP_AUI_BAR_TUTORIAL_DIALOG_ID, this.mContext.getResources().getString(R.string.aui_skip_tutorial_title), this.mContext.getResources().getString(R.string.aui_skip_tutorial_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("skip", this.mContext.getResources().getString(R.string.aui_updates_tutorial_dialogs_skip_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mContext.getResources().getString(R.string.aui_updates_tutorial_dialogs_cancel_button)));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.anytimeui.nux.-$$Lambda$OnboardingTutorial$yvCzy-dpEr3hNtUyJn6zm_jmLNQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showSkipAUITutorial$2$OnboardingTutorial(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$showSkipAUITutorial$2$OnboardingTutorial(DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals("skip")) {
            skipTutorial();
            return true;
        }
        this.mShouldPlayAudioPrompt = false;
        Intent intent = this.mCurrentIntent;
        if (intent != null) {
            this.mContext.sendBroadcast(intent);
        }
        return dialogAction.equals("cancel");
    }

    private void skipTutorial() {
        setAndSaveStep(Step.SKIPPED);
        if (this.mPanelApp.isDestroyed()) {
            return;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.HOME, "");
    }

    private final class NuxCompletePreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        private NuxCompletePreferencesListener() {
        }

        public void onChanged(String[] strArr) {
            OnboardingTutorial.this.mUiThreadExecutor.execute(new $$Lambda$qkcZNHwB_KiY9evUlqjdmWY_tc(OnboardingTutorial.this));
        }
    }
}
