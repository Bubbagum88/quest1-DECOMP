package com.oculus.panelapp.anytimeui.nux.TutorialDialogs;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.nux.TutorialDialog;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MultitaskTutorialV2 extends AuiShowOnceTutorial {
    public static final String AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY_V2 = "aui_multi_window_tutorial_dialogs_v2_seen";
    private static final String AUI_MULTI_WINDOW_TUTORIAL_MP_4 = "aui_multi_window_tutorial.mp4";
    public static final String FEATURE_SET_DRAG_TO_DESKTOP_V1 = "dragToDesktop-v1";

    @VisibleForTesting
    public static final String MULTITASK_1_SIDE_BY_SIDE_V2 = "aui_multitask_tutorial_1_side_by_side_dialog_v2";
    private static final String TAG = LoggingUtil.tag(MultitaskTutorialV2.class);

    public MultitaskTutorialV2(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(anytimeUIAndroidPanelApp, AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY_V2, AdaptabilityTutorial.AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY);
    }

    public static void maybeInitializeAUIMultitaskTutorialDialogs(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        new MultitaskTutorialV2(anytimeUIAndroidPanelApp).maybeLaunchTutorialIfNotPreviouslySeen();
    }

    @VisibleForTesting
    public void showAUIMultitaskTutorial() {
        Log.d(TAG, "Showing Multitasking tutorial");
        TutorialDialog tutorialDialog = new TutorialDialog(MULTITASK_1_SIDE_BY_SIDE_V2, R.string.aui_multitask_tutorial_v2_content, null, R.string.aui_updates_tutorial_dialogs_ok_button);
        tutorialDialog.setTitleId(R.string.aui_multitask_tutorial_v2_title).setVideoAssetPath(AUI_MULTI_WINDOW_TUTORIAL_MP_4);
        TutorialDialogsManager.showTutorialDialogIfNoneAreRunning(getDialogManager(), getPreferencesManager(), getPanelApp().getContext().getResources(), tutorialDialog, AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY_V2, new TutorialDialogsManager.TutorialFinishedSuccessfullyCallback() { // from class: com.oculus.panelapp.anytimeui.nux.TutorialDialogs.-$$Lambda$MultitaskTutorialV2$TeqbcmgTaAL94-e7KfQKFadQhwY
            @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.TutorialFinishedSuccessfullyCallback
            public final void execute() {
                this.f$0.lambda$showAUIMultitaskTutorial$0$MultitaskTutorialV2();
            }
        });
    }

    public /* synthetic */ void lambda$showAUIMultitaskTutorial$0$MultitaskTutorialV2() {
        getPreferencesManager().set(MultitaskTutorial.AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY, true);
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected boolean isFeatureEnabled() {
        return getPanelApp().getShellFeatureSets().hasFeature("dragToDesktop-v1");
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected void launchTutorial() {
        showAUIMultitaskTutorial();
    }
}
