package com.oculus.panelapp.androiddialog.dialogs.common.applaunch;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.vrshell.panels.PanelFlags;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppLaunchBlockedControllerRequiredDialog extends AppLaunchBlockedInputRequiredDialog {
    private static final String TAG = LoggingUtil.tag(AppLaunchBlockedControllerRequiredDialog.class);

    public AppLaunchBlockedControllerRequiredDialog() {
        Log.d(TAG, "AppLaunchBlockedControllerRequiredDialog()");
        setDialogState(R.string.app_launch_blocked_controllers_required_dialog_title, R.string.app_launch_blocked_controllers_required_dialog_description_with_passthrough_option, R.string.app_launch_blocked_controllers_required_dialog_description);
        setPrimaryButtonState(R.string.app_launch_blocked_dialog_continue, "continue");
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedInputRequiredDialog
    protected boolean getIsInputAcceptable(long j) {
        return !PanelFlags.HAND_ACTIVE.isEnabled(j);
    }
}
