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
public class AdaptabilityTutorial extends AuiShowOnceTutorial {
    public static final String AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY = "aui_has_seen_panel_adaptability_tutorial_dialogs";

    @VisibleForTesting
    public static final String CUSTOMIZE_VIEW_DIALOG_ID = "aui_panel_adaptability_tutorial_customize_view_dialog";
    private static final String CUSTOMIZE_VIEW_IMAGE_VID = "aui_panel_adaptability_tutorial.mp4";
    private static final String TAG = LoggingUtil.tag(AdaptabilityTutorial.class);
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected boolean isFeatureEnabled() {
        return true;
    }

    public AdaptabilityTutorial(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(anytimeUIAndroidPanelApp, AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY, null);
        this.mPanelApp = anytimeUIAndroidPanelApp;
    }

    public static void maybeInitializePanelAdaptabilityDialogs(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        new AdaptabilityTutorial(anytimeUIAndroidPanelApp).maybeLaunchTutorialIfNotPreviouslySeen();
    }

    public void showPanelAdaptabilityTutorial() {
        Log.d(TAG, "Showing panel adaptability tutorial");
        TutorialDialog tutorialDialog = new TutorialDialog(CUSTOMIZE_VIEW_DIALOG_ID, R.string.aui_adaptability_dialog_body_text, null, R.string.aui_updates_tutorial_dialogs_ok_button);
        tutorialDialog.setTitleId(R.string.aui_adaptability_dialog_title_text).setVideoAssetPath(CUSTOMIZE_VIEW_IMAGE_VID);
        TutorialDialogsManager.showTutorialDialogIfNoneAreRunning(getDialogManager(), getPreferencesManager(), this.mPanelApp.getContext().getResources(), tutorialDialog, AUI_HAS_SEEN_PANEL_ADAPTABILITY_TUTORIAL_PREF_KEY);
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected void launchTutorial() {
        showPanelAdaptabilityTutorial();
    }
}
