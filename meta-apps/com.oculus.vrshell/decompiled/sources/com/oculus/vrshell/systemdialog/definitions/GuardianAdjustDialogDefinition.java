package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GuardianAdjustDialogDefinition extends ShellDialogDefinition {
    public GuardianAdjustDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_guardian_adjust", context.getResources().getString(R.string.guardian_adjust_dialog_title), context.getResources().getString(R.string.guardian_adjust_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonPrimary("roomscale", context.getResources().getString(R.string.guardian_adjust_dialog_roomscale), DialogPrimaryButtonStyle.SECONDARY);
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("stationary", context.getResources().getString(R.string.guardian_adjust_dialog_stationary));
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.guardian_adjust_dialog_cancel));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
        super(dialogDefinitionCustom);
    }
}
