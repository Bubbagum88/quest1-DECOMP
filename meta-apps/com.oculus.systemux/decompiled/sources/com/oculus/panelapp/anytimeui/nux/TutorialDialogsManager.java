package com.oculus.panelapp.anytimeui.nux;

import android.content.res.Resources;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogVideo;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TutorialDialogsManager {

    @VisibleForTesting
    public static final String CANCEL_ACTION = "cancel";

    @VisibleForTesting
    public static final String FIRST_TIME_NUX_COMPLETE_PREF_KEY = "first_time_nux_complete";
    private static final float IMAGE_ASPECT_RATIO = 1.8028169f;
    private static final String IMAGE_ASSETS_DIR = "apk://com.oculus.systemux/assets/";
    private static final String IMAGE_PLACE_HOLDER_BACKGROUND_COLOR = "0xFF313436";

    @VisibleForTesting
    public static final String NEXT_ACTION = "next";

    @VisibleForTesting
    public static final String ONBOARDING_TUTORIAL_PREFERENCES_KEY = "aui_onboarding_tutorial_state";

    @VisibleForTesting
    public static final String PRIMARY_BUTTON_CUSTOM_ACTION = "primary_custom";

    @VisibleForTesting
    public static final String RESTART_ACTION = "restart";

    @VisibleForTesting
    public static final String SECONDARY_BUTTON_CUSTOM_ACTION = "secondary_custom";
    private static final float VIDEO_ASPECT_RATIO = 1.778f;
    private static final String VIDEO_BACKGROUND_COLOR = "0xFF1A1A1A";
    public static final String TAG = LoggingUtil.tag(TutorialDialogsManager.class);
    private static final Map<DialogManager, PreferencesManager> preferenceManagerListeners = new HashMap();
    private static boolean tutorialIsRunning = false;

    @FunctionalInterface
    public interface TutorialCallback {
        void execute();
    }

    @FunctionalInterface
    public interface TutorialFinishedSuccessfullyCallback {
        void execute();
    }

    public static void addPreferencesManagerListener(DialogManager dialogManager, PreferencesManager preferencesManager) {
        preferenceManagerListeners.put(dialogManager, preferencesManager);
    }

    public static void maybeUninitialize(DialogManager dialogManager) {
        PreferencesManager preferencesManagerRemove = preferenceManagerListeners.remove(dialogManager);
        if (preferencesManagerRemove != null) {
            preferencesManagerRemove.clearListener();
        }
    }

    public static void resetTutorialState() {
        tutorialIsRunning = false;
    }

    public static boolean isNuxCompleted(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean("first_time_nux_complete");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public static void showTutorialDialogIfNoneAreRunning(DialogManager dialogManager, PreferencesManager preferencesManager, Resources resources, TutorialDialog tutorialDialog, String str) {
        showTutorialDialogIfNoneAreRunning(dialogManager, preferencesManager, resources, tutorialDialog, str, null);
    }

    public static void showTutorialDialogIfNoneAreRunning(DialogManager dialogManager, PreferencesManager preferencesManager, Resources resources, TutorialDialog tutorialDialog, String str, @Nullable TutorialFinishedSuccessfullyCallback tutorialFinishedSuccessfullyCallback) {
        if (tutorialIsRunning) {
            Log.d(TAG, "Another tutorial is showing. Not showing " + str + " this time.");
            return;
        }
        Log.d(TAG, "Showing " + str);
        tutorialIsRunning = true;
        showTutorialDialog(tutorialDialog, dialogManager, resources, preferencesManager, str, tutorialFinishedSuccessfullyCallback);
    }

    private static void showTutorialDialog(final TutorialDialog tutorialDialog, final DialogManager dialogManager, final Resources resources, final PreferencesManager preferencesManager, final String str, @Nullable final TutorialFinishedSuccessfullyCallback tutorialFinishedSuccessfullyCallback) {
        DialogDefinitionCustom dialogDefinitionCustom;
        if (tutorialDialog.mTitleId != 0) {
            dialogDefinitionCustom = new DialogDefinitionCustom(tutorialDialog.mId, resources.getString(tutorialDialog.mTitleId), resources.getString(tutorialDialog.mTextId));
        } else {
            dialogDefinitionCustom = new DialogDefinitionCustom(tutorialDialog.mId, resources.getString(tutorialDialog.mTextId));
        }
        DialogDefinitionCustom dialogDefinitionCustom2 = dialogDefinitionCustom;
        if (tutorialDialog.mHeroImageAssetPath != null) {
            dialogDefinitionCustom2.setHeroImage(getDialogHeroImage(tutorialDialog.mHeroImageAssetPath));
        }
        if (tutorialDialog.mVideoAssetPath != null) {
            dialogDefinitionCustom2.setVideo(new DialogVideo(getImageSourceUrl(tutorialDialog.mVideoAssetPath), VIDEO_ASPECT_RATIO, VIDEO_BACKGROUND_COLOR));
        }
        TutorialCallback tutorialCallback = tutorialDialog.mPrimaryButtonAction;
        String str2 = NEXT_ACTION;
        DialogButtonText dialogButtonText = new DialogButtonText(tutorialCallback == null ? NEXT_ACTION : PRIMARY_BUTTON_CUSTOM_ACTION, resources.getString(tutorialDialog.mPrimaryButtonTextId));
        dialogButtonText.setDoesNotAutoClose();
        dialogDefinitionCustom2.setPrimaryButton(dialogButtonText);
        if (tutorialDialog.mSecondaryButtonTextId != 0) {
            if (tutorialDialog.mSecondaryButtonAction != null) {
                str2 = SECONDARY_BUTTON_CUSTOM_ACTION;
            }
            DialogButtonText dialogButtonText2 = new DialogButtonText(str2, resources.getString(tutorialDialog.mSecondaryButtonTextId));
            dialogButtonText2.setDoesNotAutoClose();
            dialogDefinitionCustom2.setSecondaryButton(dialogButtonText2);
        }
        if (tutorialDialog.nextDialog != null) {
            dialogDefinitionCustom2.setTertiaryButton(new DialogButtonText("cancel", resources.getString(R.string.aui_updates_tutorial_dialogs_skip_button)));
        }
        if (tutorialDialog.restartDialog != null) {
            dialogDefinitionCustom2.setTertiaryButton(new DialogButtonText(RESTART_ACTION, resources.getString(R.string.aui_updates_tutorial_dialogs_restart_button)));
        }
        dialogDefinitionCustom2.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.anytimeui.nux.-$$Lambda$TutorialDialogsManager$utLGZPHdB2j_6Zfc5R002tx33-c
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return TutorialDialogsManager.lambda$showTutorialDialog$0(tutorialDialog, dialogManager, preferencesManager, str, tutorialFinishedSuccessfullyCallback, resources, dialogResult);
            }
        });
        dialogManager.showDialog(dialogDefinitionCustom2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static /* synthetic */ boolean lambda$showTutorialDialog$0(com.oculus.panelapp.anytimeui.nux.TutorialDialog r14, com.oculus.systemdialog.DialogManager r15, com.oculus.os.PreferencesManager r16, java.lang.String r17, com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.TutorialFinishedSuccessfullyCallback r18, android.content.res.Resources r19, com.oculus.systemdialog.DialogResult r20) {
        /*
            r0 = r14
            java.lang.String r1 = r20.getDialogAction()
            int r2 = r1.hashCode()
            r3 = 4
            r4 = 3
            r5 = 2
            r6 = 0
            r7 = 1
            switch(r2) {
                case -1788865458: goto L3d;
                case -1367724422: goto L33;
                case 3377907: goto L28;
                case 68766876: goto L1d;
                case 1097506319: goto L12;
                default: goto L11;
            }
        L11:
            goto L48
        L12:
            java.lang.String r2 = "restart"
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L48
            r1 = 2
            goto L49
        L1d:
            java.lang.String r2 = "secondary_custom"
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L48
            r1 = 4
            goto L49
        L28:
            java.lang.String r2 = "next"
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L48
            r1 = 0
            goto L49
        L33:
            java.lang.String r2 = "cancel"
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L48
            r1 = 1
            goto L49
        L3d:
            java.lang.String r2 = "primary_custom"
            boolean r1 = r1.equals(r2)
            if (r1 == 0) goto L48
            r1 = 3
            goto L49
        L48:
            r1 = -1
        L49:
            if (r1 == 0) goto L89
            if (r1 == r7) goto L85
            if (r1 == r5) goto L6a
            if (r1 == r4) goto L5f
            if (r1 == r3) goto L54
            return r6
        L54:
            com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager$TutorialCallback r1 = r0.mSecondaryButtonAction
            if (r1 == 0) goto L5e
            com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager$TutorialCallback r0 = r0.mSecondaryButtonAction
            r0.execute()
            return r7
        L5e:
            return r6
        L5f:
            com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager$TutorialCallback r1 = r0.mPrimaryButtonAction
            if (r1 == 0) goto L69
            com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager$TutorialCallback r0 = r0.mPrimaryButtonAction
            r0.execute()
            return r7
        L69:
            return r6
        L6a:
            com.oculus.panelapp.anytimeui.nux.TutorialDialog r1 = r0.restartDialog
            if (r1 != 0) goto L76
            java.lang.String r0 = com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.TAG
            java.lang.String r1 = "Restart action sent with no restart dialog present"
            android.util.Log.e(r0, r1)
            return r6
        L76:
            com.oculus.panelapp.anytimeui.nux.TutorialDialog r8 = r0.restartDialog
            r9 = r15
            r10 = r19
            r11 = r16
            r12 = r17
            r13 = r18
            showTutorialDialog(r8, r9, r10, r11, r12, r13)
            return r7
        L85:
            endDialogTutorial(r15, r16, r17, r18)
            return r7
        L89:
            com.oculus.panelapp.anytimeui.nux.TutorialDialog r1 = r0.nextDialog
            if (r1 != 0) goto L91
            endDialogTutorial(r15, r16, r17, r18)
            return r7
        L91:
            com.oculus.panelapp.anytimeui.nux.TutorialDialog r8 = r0.nextDialog
            r9 = r15
            r10 = r19
            r11 = r16
            r12 = r17
            r13 = r18
            showTutorialDialog(r8, r9, r10, r11, r12, r13)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager.lambda$showTutorialDialog$0(com.oculus.panelapp.anytimeui.nux.TutorialDialog, com.oculus.systemdialog.DialogManager, com.oculus.os.PreferencesManager, java.lang.String, com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager$TutorialFinishedSuccessfullyCallback, android.content.res.Resources, com.oculus.systemdialog.DialogResult):boolean");
    }

    public static DialogHeroImage getDialogHeroImage(String str) {
        return new DialogHeroImage(getImageSourceUrl(str), IMAGE_ASPECT_RATIO, IMAGE_PLACE_HOLDER_BACKGROUND_COLOR);
    }

    private static String getImageSourceUrl(String str) {
        if (str.startsWith("apk://")) {
            return str;
        }
        return IMAGE_ASSETS_DIR + str;
    }

    private static void endDialogTutorial(DialogManager dialogManager, PreferencesManager preferencesManager, String str, @Nullable TutorialFinishedSuccessfullyCallback tutorialFinishedSuccessfullyCallback) {
        Log.d(TAG, "End Dialog Tutorial");
        dialogManager.hideDialog();
        preferencesManager.set(str, true);
        resetTutorialState();
        if (tutorialFinishedSuccessfullyCallback != null) {
            tutorialFinishedSuccessfullyCallback.execute();
        }
    }
}
