package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckDeskConsentDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckDeskConsentDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_desk_consent", context.getResources().getString(R.string.launch_check_desk_consent_title), context.getResources().getString(R.string.launch_check_desk_consent_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.guardian_btn_desk_consent_continue));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom.setHeroImage(new DialogHeroImage("apk://com.oculus.guardianresources/assets/animatics/FURNITURE_CONSENT.jpg", 1.778f, "0xFF1A1A1A")));
    }
}
