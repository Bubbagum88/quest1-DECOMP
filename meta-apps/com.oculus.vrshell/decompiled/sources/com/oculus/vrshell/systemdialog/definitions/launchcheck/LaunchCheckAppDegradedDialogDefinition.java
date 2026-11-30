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
public final class LaunchCheckAppDegradedDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckAppDegradedDialogDefinition(Context context, String str) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_app_degraded", context.getResources().getString(R.string.launch_check_dialog_generic_warning_title), context.getResources().getString(R.string.launch_check_app_degraded_dialog_description, LaunchCheckUtils.getAppDisplayName(context, str)));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.launch_check_dialog_generic_cancel_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_dialog_generic_launch_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
