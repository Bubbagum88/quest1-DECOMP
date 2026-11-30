package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AppModeIncompatibleDialogDefinition extends ShellDialogDefinition {
    public AppModeIncompatibleDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_app_mode_incompatible", context.getResources().getString(R.string.app_mode_incompat_dialog_title), context.getResources().getString(R.string.app_mode_incompat_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("turn_on_tracking", context.getResources().getString(R.string.app_mode_incompat_tracking_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.app_mode_incompat_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
