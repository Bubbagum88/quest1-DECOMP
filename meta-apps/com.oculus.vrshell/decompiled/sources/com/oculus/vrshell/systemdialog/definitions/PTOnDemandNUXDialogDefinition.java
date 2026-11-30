package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PTOnDemandNUXDialogDefinition extends ShellDialogDefinition {
    public PTOnDemandNUXDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_pt_ondemand_nux", context.getResources().getString(R.string.pt_ondemand_nux_title), context.getResources().getString(R.string.pt_ondemand_nux_body));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("ptod_enable", context.getResources().getString(R.string.pt_ondemand_nux_enable_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.pt_ondemand_nux_cancel_button));
        super(dialogDefinitionCustom.setHeroImage(new DialogHeroImage("apk://com.oculus.guardianresources/assets/animatics/PTOnDemandNUX.jpg", 1.778f, "0xFF1A1A1A")));
    }
}
