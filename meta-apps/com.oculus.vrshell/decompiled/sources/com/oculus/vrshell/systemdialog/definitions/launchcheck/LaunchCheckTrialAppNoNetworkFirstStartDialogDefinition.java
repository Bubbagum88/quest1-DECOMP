package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckTrialAppNoNetworkFirstStartDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckTrialAppNoNetworkFirstStartDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_trial_app_no_network_first_start", context.getResources().getString(R.string.trial_app_no_network_first_start_title), context.getResources().getString(R.string.trial_app_no_network_first_start_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("open_wifi_settings", context.getResources().getString(R.string.trial_app_no_network_first_start_open_wifi_settings_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("quit", context.getResources().getString(R.string.launch_check_dialog_generic_quit_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
