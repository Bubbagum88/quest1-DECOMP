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
public final class LaunchCheckExitMediaAppDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckExitMediaAppDialogDefinition(Context context, String str) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_exit_media_app", context.getResources().getString(R.string.launch_check_exit_media_app_dialog_title), context.getResources().getString(R.string.launch_check_exit_media_app_dialog_description, LaunchCheckUtils.getAppDisplayName(context, str)));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_exit_media_app_continue_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.launch_check_dialog_generic_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
