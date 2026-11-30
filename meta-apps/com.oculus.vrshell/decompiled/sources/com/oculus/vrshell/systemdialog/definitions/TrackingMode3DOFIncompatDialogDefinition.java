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
public final class TrackingMode3DOFIncompatDialogDefinition extends ShellDialogDefinition {
    public TrackingMode3DOFIncompatDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_tracking_mode_3dof_incompat", context.getResources().getString(R.string.tracking_mode_3dof_incompat_title), context.getResources().getString(R.string.tracking_mode_3dof_incompat_desc));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue-with-3dof", context.getResources().getString(R.string.tracking_mode_3dof_incompat_ok));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.guardian_adjust_dialog_cancel));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
        super(dialogDefinitionCustom);
    }
}
