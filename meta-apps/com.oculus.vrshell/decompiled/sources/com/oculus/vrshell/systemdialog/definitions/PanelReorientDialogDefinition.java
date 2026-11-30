package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PanelReorientDialogDefinition extends ShellDialogDefinition {
    public PanelReorientDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_panel_reorient", context.getResources().getString(R.string.panel_reorient_dialog_title), context.getResources().getString(R.string.panel_reorient_dialog_instructions));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("ok", context.getResources().getString(R.string.panel_reorient_dialog_button));
        super(dialogDefinitionCustom);
    }
}
