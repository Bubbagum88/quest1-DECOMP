package com.oculus.panelapp.anytimeui.nux.TutorialDialogs;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.nux.TutorialDialog;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PostOnboardingHealthTechDialog extends AuiShowOnceTutorial {
    public static final String FEATURE_SET_DRAG_TO_DESKTOP_V1 = "dragToDesktop-v1";
    public static final String HAS_SEEN_QUEST_MOVE_SETUP_DIALOG_PREFERENCES_KEY = "has_seen_quest_move_setup_dialog";

    @VisibleForTesting
    private static final String HEALTH_TECH_PROGRAM_DIALOG = "health_tech_program_dialog";
    private static final String TAG = LoggingUtil.tag(PostOnboardingHealthTechDialog.class);

    @Nullable
    private SystemUXFunnelLogServerLogger mFunnelLogServerLogger;
    private LogInfo mLogInfo;
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private SimpleClickLogger mSimpleClickLogger;

    public PostOnboardingHealthTechDialog(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(anytimeUIAndroidPanelApp, HAS_SEEN_QUEST_MOVE_SETUP_DIALOG_PREFERENCES_KEY, null);
        this.mPanelApp = anytimeUIAndroidPanelApp;
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp2 = this.mPanelApp;
        this.mSimpleClickLogger = new SimpleClickLogger(anytimeUIAndroidPanelApp2, anytimeUIAndroidPanelApp2.getContext());
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp3 = this.mPanelApp;
        this.mFunnelLogServerLogger = new SystemUXFunnelLogServerLogger(anytimeUIAndroidPanelApp3, anytimeUIAndroidPanelApp3.getContext());
        this.mLogInfo = new LogInfo();
        this.mLogInfo.setEventName(HEALTH_TECH_PROGRAM_DIALOG);
        this.mLogInfo.setSurface(Surface.AUI);
        this.mLogInfo.setLogId("com.oculus.systemux");
    }

    public static void maybeInitializeHealthTechProgramDialogDialogs(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        new PostOnboardingHealthTechDialog(anytimeUIAndroidPanelApp).maybeLaunchTutorialIfNotPreviouslySeen();
    }

    @VisibleForTesting
    public void showHealthTechProgramDialog() {
        Log.d(TAG, "Showing Post-Onboarding Health Tech Dialog");
        SystemUXFunnelLogServerLogger systemUXFunnelLogServerLogger = this.mFunnelLogServerLogger;
        if (systemUXFunnelLogServerLogger != null) {
            systemUXFunnelLogServerLogger.logImpression(this.mLogInfo);
        }
        TutorialDialog tutorialDialog = new TutorialDialog(HEALTH_TECH_PROGRAM_DIALOG, R.string.post_aui_health_tech_dialog_body, null, R.string.post_aui_health_tech_dialog_sync_button);
        TutorialDialogsManager.TutorialCallback tutorialCallback = new TutorialDialogsManager.TutorialCallback() { // from class: com.oculus.panelapp.anytimeui.nux.TutorialDialogs.-$$Lambda$PostOnboardingHealthTechDialog$vlWBClbY-l99yervkx35FAovut0
            @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.TutorialCallback
            public final void execute() {
                this.f$0.lambda$showHealthTechProgramDialog$0$PostOnboardingHealthTechDialog();
            }
        };
        tutorialDialog.setTitleId(R.string.post_aui_health_tech_dialog_title).setSecondaryTextId(R.string.post_aui_health_tech_dialog_not_now_button).setPrimaryButtonAction(tutorialCallback).setSecondaryButtonAction(new TutorialDialogsManager.TutorialCallback() { // from class: com.oculus.panelapp.anytimeui.nux.TutorialDialogs.-$$Lambda$PostOnboardingHealthTechDialog$xcD1J85OlobhtUSpmOxSucuAcSo
            @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.TutorialCallback
            public final void execute() {
                this.f$0.lambda$showHealthTechProgramDialog$1$PostOnboardingHealthTechDialog();
            }
        });
        TutorialDialogsManager.showTutorialDialogIfNoneAreRunning(getDialogManager(), getPreferencesManager(), getPanelApp().getContext().getResources(), tutorialDialog, HAS_SEEN_QUEST_MOVE_SETUP_DIALOG_PREFERENCES_KEY, null);
    }

    public /* synthetic */ void lambda$showHealthTechProgramDialog$0$PostOnboardingHealthTechDialog() {
        this.mPanelApp.getDialogManager().hideDialog();
        this.mPanelApp.actionNavigate(SystemUXRoute.FITNESS_TRACKER, "");
        getPreferencesManager().set(HAS_SEEN_QUEST_MOVE_SETUP_DIALOG_PREFERENCES_KEY, true);
        SimpleClickLogger simpleClickLogger = this.mSimpleClickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.AUI, "com.oculus.systemux", ClickEvent.HEALTH_PLATFORM_MOVE_SETUP);
        }
    }

    public /* synthetic */ void lambda$showHealthTechProgramDialog$1$PostOnboardingHealthTechDialog() {
        this.mPanelApp.getDialogManager().hideDialog();
        getPreferencesManager().set(HAS_SEEN_QUEST_MOVE_SETUP_DIALOG_PREFERENCES_KEY, true);
        SimpleClickLogger simpleClickLogger = this.mSimpleClickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.AUI, "com.oculus.systemux", ClickEvent.HEALTH_PLATFORM_MOVE_SETUP_NOT_NOW);
        }
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected boolean isFeatureEnabled() {
        return DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.HEALTHTECH_PAYER_PROJECT_ENABLED);
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected void launchTutorial() {
        showHealthTechProgramDialog();
    }
}
