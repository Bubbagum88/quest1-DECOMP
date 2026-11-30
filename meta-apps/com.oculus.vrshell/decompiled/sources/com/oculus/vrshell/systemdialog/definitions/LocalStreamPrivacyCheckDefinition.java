package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalStreamPrivacyCheckDefinition extends ShellDialogDefinition {
    public LocalStreamPrivacyCheckDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_local_stream_privacy_check", context.getResources().getString(R.string.local_stream_privacy_check_dialog_title), context.getResources().getString(R.string.local_stream_privacy_check_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonPrimary("ok", context.getResources().getString(R.string.local_stream_privacy_check_dialog_button_allow));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.local_stream_privacy_check_dialog_button_deny));
        dialogDefinitionCustom.mDialogSwitchList = new DialogSwitchList().addSwitchListItem(new DialogSwitch("do_not_ask_again", context.getResources().getString(R.string.local_stream_privacy_check_dialog_disable_warning), null));
        super(dialogDefinitionCustom);
    }
}
