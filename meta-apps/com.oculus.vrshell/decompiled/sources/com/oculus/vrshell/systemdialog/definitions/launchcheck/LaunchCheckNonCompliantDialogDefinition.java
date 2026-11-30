package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import android.text.Html;
import android.text.Spanned;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;
import com.oculus.vrshell.util.PreferenceStringHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckNonCompliantDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckNonCompliantDialogDefinition(Context context, String str) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_non_compliant", context.getResources().getString(R.string.launch_check_non_compliant_dialog_title), (String) Assertions.assertNotNull(Html.toHtml((Spanned) Assertions.assertNotNull(Html.fromHtml(context.getResources().getString(R.string.launch_check_non_compliant_dialog_description), 0)), 0)));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_dialog_generic_continue_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.launch_check_dialog_generic_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
        PreferenceStringHelper.setPreferenceString(context, "has_seen_non_compliant_dialog_for_" + LaunchCheckUtils.getAppPackageName(str), "true");
    }
}
