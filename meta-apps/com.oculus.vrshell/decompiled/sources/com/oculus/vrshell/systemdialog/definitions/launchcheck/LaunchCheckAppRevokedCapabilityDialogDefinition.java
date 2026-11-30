package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;
import com.oculus.vrshell.util.ApplicationCapabilityHelper;
import java.util.ArrayList;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckAppRevokedCapabilityDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckAppRevokedCapabilityDialogDefinition(Context context, String str) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_app_capability_revoked", context.getResources().getString(R.string.launch_check_app_capability_revoked_title), formatDescription(context, str));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_dialog_generic_continue_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("dismiss", context.getResources().getString(R.string.launch_check_dialog_generic_dismiss_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }

    private static String formatDescription(Context context, String str) {
        ArrayList<String> revokedCapabilityInfo = ApplicationCapabilityHelper.getRevokedCapabilityInfo(context, LaunchCheckUtils.getAppPackageName(str));
        String str2 = context.getResources().getString(R.string.launch_check_app_capability_revoked_description) + "\n\n";
        Iterator<String> it = revokedCapabilityInfo.iterator();
        while (it.hasNext()) {
            str2 = str2 + "\t• " + it.next() + "\n";
        }
        return str2;
    }
}
