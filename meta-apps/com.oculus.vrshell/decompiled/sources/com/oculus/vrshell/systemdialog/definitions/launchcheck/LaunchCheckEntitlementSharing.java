package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckEntitlementSharing extends ShellDialogDefinition {
    public LaunchCheckEntitlementSharing(Context context, String str) {
        String queryParameter = Uri.parse(str).getQueryParameter("shared_entitlement_app");
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_app_launch_warning_entitlement_sharing", context.getResources().getString(R.string.entitlement_sharing_detected_title), context.getResources().getString(R.string.entitlement_sharing_detected_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("quit|" + queryParameter, context.getResources().getString(R.string.launch_check_dialog_generic_quit_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("dismiss", context.getResources().getString(R.string.launch_check_dialog_generic_dismiss_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
