package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import android.net.Uri;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DeveloperErrorDialogDefinition extends ShellDialogDefinition {
    public DeveloperErrorDialogDefinition(Context context, String str) {
        Uri uri = Uri.parse(str);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_developer_error", (String) Assertions.assertNotNull(uri.getQueryParameter("title")), uri.getQueryParameter("message"));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("ok", "Confirm");
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
