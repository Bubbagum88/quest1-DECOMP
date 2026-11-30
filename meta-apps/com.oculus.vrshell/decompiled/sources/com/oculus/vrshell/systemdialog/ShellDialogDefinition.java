package com.oculus.vrshell.systemdialog;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogDefinitionCustom;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ShellDialogDefinition {
    private final String mDialogDefinition;

    public ShellDialogDefinition(DialogDefinitionCustom dialogDefinitionCustom) {
        this.mDialogDefinition = dialogDefinitionCustom.getDialogConfigurationIPCParcel();
    }

    public final synchronized String getPendingDialogConfigurationIPCParcel() {
        return this.mDialogDefinition;
    }
}
