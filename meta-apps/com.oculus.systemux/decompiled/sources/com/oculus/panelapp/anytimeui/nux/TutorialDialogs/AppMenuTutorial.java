package com.oculus.panelapp.anytimeui.nux.TutorialDialogs;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.nux.TutorialDialog;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppMenuTutorial extends AuiShowOnceTutorial {

    @VisibleForTesting
    static final String APP_MENU_DIALOG_INTRO_ID = "app_menu_tutorial_intro_dialog";

    @VisibleForTesting
    static final String APP_MENU_DIALOG_VIDEO_ID = "app_menu_tutorial_video_dialog";

    @VisibleForTesting
    static final String APP_MENU_HERO = "app_menu_tutorial_hero.jpg";
    public static final String APP_MENU_TUTORIAL_SEEN_KEY = "aui_has_seen_app_menu_tutorial_dialog";

    @VisibleForTesting
    static final String APP_MENU_VIDEO = "app_menu_tutorial.mp4";
    private static final String TAG = LoggingUtil.tag(AppMenuTutorial.class);

    public AppMenuTutorial(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(anytimeUIAndroidPanelApp, APP_MENU_TUTORIAL_SEEN_KEY, MultitaskTutorial.AUI_HAS_SEEN_MULTITASK_TUTORIAL_PREF_KEY);
    }

    public static AuiShowOnceTutorial.TutorialLaunchState maybeInitializeAppMenuDialogs(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        return new AppMenuTutorial(anytimeUIAndroidPanelApp).maybeLaunchTutorialIfNotPreviouslySeen();
    }

    private void showAppMenuTutorialDialogs() {
        Log.d(TAG, "Showing App menu tutorial");
        TutorialDialog tutorialDialog = new TutorialDialog(APP_MENU_DIALOG_INTRO_ID, R.string.app_menu_intro_dialog_body_text, APP_MENU_HERO, R.string.app_menu_intro_dialog_ok_button);
        tutorialDialog.setTitleId(R.string.app_menu_intro_dialog_title);
        TutorialDialog tutorialDialog2 = new TutorialDialog(APP_MENU_DIALOG_VIDEO_ID, R.string.app_menu_video_dialog_body_text, null, R.string.app_menu_video_dialog_ok_button);
        tutorialDialog2.setVideoAssetPath(APP_MENU_VIDEO);
        tutorialDialog.setNextDialog(tutorialDialog2).setRestartDialog(tutorialDialog);
        TutorialDialogsManager.showTutorialDialogIfNoneAreRunning(getDialogManager(), getPreferencesManager(), getPanelApp().getContext().getResources(), tutorialDialog, APP_MENU_TUTORIAL_SEEN_KEY);
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected boolean isFeatureEnabled() {
        return getPanelApp().isAppMenuEnabled();
    }

    @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial
    protected void launchTutorial() {
        showAppMenuTutorialDialogs();
    }
}
