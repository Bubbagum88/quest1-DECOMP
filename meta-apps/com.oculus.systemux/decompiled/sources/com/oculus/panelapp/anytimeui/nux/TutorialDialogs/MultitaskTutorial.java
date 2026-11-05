package com.oculus.panelapp.anytimeui.nux.TutorialDialogs;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.nux.TutorialDialog;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;
import com.oculus.vrshell.panels.ShellFeatureSets;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MultitaskTutorial extends AuiShowOnceTutorial {
    public static final String AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY = "aui_has_seen_multitask_tutorial_dialogs";

    @VisibleForTesting
    public static final String MULTITASK_1_SIDE_BY_SIDE = "aui_multitask_tutorial_1_side_by_side_dialog";
    private static final String MULTITASK_1_SIDE_BY_SIDE_IMG = "aui_multitask_tutorial_1_side_by_side.jpg";

    @VisibleForTesting
    public static final String MULTITASK_2_DRAG_N_DROP = "aui_multitask_tutorial_2_drag_n_drop_dialog";
    private static final String MULTITASK_2_DRAG_N_DROP_IMG = "aui_multitask_tutorial_2_drag_n_drop.jpg";

    @VisibleForTesting
    public static final String MULTITASK_3_REPOSITION = "aui_multitask_tutorial_3_reposition_dialog";
    private static final String MULTITASK_3_REPOSITION_IMG = "aui_multitask_tutorial_3_reposition.jpg";
    private static final String TAG = LoggingUtil.tag(MultitaskTutorial.class);

    public MultitaskTutorial(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(anytimeUIAndroidPanelApp, AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY, AdaptabilityTutorial.AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY);
    }

    public static void maybeInitializeAUIMultitaskTutorialDialogs(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        new MultitaskTutorial(anytimeUIAndroidPanelApp).maybeLaunchTutorialIfNotPreviouslySeen();
    }

    @VisibleForTesting
    public void showAUIMultitaskTutorial() {
        TutorialDialog tutorialDialog = new TutorialDialog(MULTITASK_1_SIDE_BY_SIDE, R.string.aui_multitask_tutorial_1_side_by_side_dialog_text, MULTITASK_1_SIDE_BY_SIDE_IMG, R.string.aui_updates_tutorial_dialogs_next_button);
        TutorialDialog tutorialDialog2 = new TutorialDialog(MULTITASK_2_DRAG_N_DROP, R.string.aui_multitask_tutorial_2_drag_n_drop_dialog_text, MULTITASK_2_DRAG_N_DROP_IMG, R.string.aui_updates_tutorial_dialogs_next_button);
        tutorialDialog.setNextDialog(tutorialDialog2).setNextDialog(new TutorialDialog(MULTITASK_3_REPOSITION, R.string.aui_multitask_tutorial_3_reposition_dialog_text, MULTITASK_3_REPOSITION_IMG, R.string.aui_updates_tutorial_dialogs_done_button)).setRestartDialog(tutorialDialog);
        TutorialDialogsManager.showTutorialDialogIfNoneAreRunning(getDialogManager(), getPreferencesManager(), getPanelApp().getContext().getResources(), tutorialDialog, AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY);
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected boolean isFeatureEnabled() {
        return getPanelApp().getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_MULTI_TASKING_V1) && !getPanelApp().getShellFeatureSets().hasFeature("dragToDesktop-v1");
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected void launchTutorial() {
        showAUIMultitaskTutorial();
    }
}
