package com.oculus.panelapp.androiddialog.dialogs.common.applaunch;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.PanelFlags;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppLaunchBlockedHandsRequiredDialog extends AppLaunchBlockedInputRequiredDialog {
    private static final String DIALOG_ACTION_SETTINGS = "launch_hands_settings";
    private static final String PREF_KEY_AUTOTRANSITION_HANDS_CONTROLLERS_BOOL = "autotransition_hands_controllers";
    private static final String PREF_KEY_HAND_TRACKING_OPT_IN_BOOL = "hand_tracking_opt_in";
    private static final String TAG = LoggingUtil.tag(AppLaunchBlockedHandsRequiredDialog.class);
    private final boolean mHandsOptIn;
    private final PreferencesManager mPreferencesManager;
    private final boolean mWasAutotransitionEnabled;

    public AppLaunchBlockedHandsRequiredDialog() {
        Log.d(TAG, "AppLaunchBlockedHandsRequiredDialog()");
        this.mPreferencesManager = new PreferencesManager();
        Pair pair = this.mPreferencesManager.getBoolean(PREF_KEY_HAND_TRACKING_OPT_IN_BOOL);
        boolean z = false;
        this.mHandsOptIn = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        if (this.mHandsOptIn) {
            setDialogState(R.string.app_launch_blocked_hands_required_dialog_title, R.string.app_launch_blocked_hands_required_dialog_description_with_passthrough_option, R.string.app_launch_blocked_hands_required_dialog_description);
            setPrimaryButtonState(R.string.app_launch_blocked_dialog_continue, "continue");
        } else {
            setDialogState(R.string.app_launch_blocked_hands_required_enable_hands_dialog_title, R.string.app_launch_blocked_hands_required_dialog_description_redirect_to_settings, R.string.app_launch_blocked_hands_required_dialog_description_redirect_to_settings);
            setPrimaryButtonState(R.string.app_launch_blocked_dialog_go_to_settings, DIALOG_ACTION_SETTINGS);
        }
        Pair pair2 = this.mPreferencesManager.getBoolean(PREF_KEY_AUTOTRANSITION_HANDS_CONTROLLERS_BOOL);
        if (((Boolean) pair2.first).booleanValue() && ((Boolean) pair2.second).booleanValue()) {
            z = true;
        }
        this.mWasAutotransitionEnabled = z;
        if (this.mWasAutotransitionEnabled) {
            return;
        }
        this.mPreferencesManager.set(PREF_KEY_AUTOTRANSITION_HANDS_CONTROLLERS_BOOL, true);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedInputRequiredDialog
    protected boolean allowPassthrough() {
        return this.mHandsOptIn && super.allowPassthrough();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedInputRequiredDialog
    protected boolean getIsInputAcceptable(long j) {
        return !this.mHandsOptIn || PanelFlags.HAND_ACTIVE.isEnabled(j);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedInputRequiredDialog
    public void onAction(String str) {
        if (DIALOG_ACTION_SETTINGS.equals(str)) {
            this.mCommonDialogController.launch(SystemUXRoute.SETTINGS, "/hands?setting=hands_hand_tracking");
        }
        super.onAction(str);
        if (!doesActionCloseDialog(str) || this.mWasAutotransitionEnabled) {
            return;
        }
        this.mPreferencesManager.set(PREF_KEY_AUTOTRANSITION_HANDS_CONTROLLERS_BOOL, false);
    }
}
