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
public final class TrackingOffDialogDefinition extends ShellDialogDefinition {
    public TrackingOffDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_tracking_off", context.getResources().getString(R.string.tracking_off_title), context.getResources().getString(R.string.tracking_off_desc));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("turn_on_tracking", context.getResources().getString(R.string.tracking_off_accept_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.tracking_off_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
        super(dialogDefinitionCustom);
    }
}
