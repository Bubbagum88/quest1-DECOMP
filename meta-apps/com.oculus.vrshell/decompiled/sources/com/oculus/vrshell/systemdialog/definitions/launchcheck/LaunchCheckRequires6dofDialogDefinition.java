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
public final class LaunchCheckRequires6dofDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckRequires6dofDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_requires_6dof", context.getResources().getString(R.string.launch_check_requires_6dof_dialog_title), context.getResources().getString(R.string.launch_check_requires_6dof_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.launch_check_dialog_generic_cancel_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_requires_6dof_dialog_tracking_enable_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
