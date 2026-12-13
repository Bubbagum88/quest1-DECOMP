package com.oculus.vrguardianservice.guardiandialog;

import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public class GuardianDialogDefinition {
    private final String mDialogDefinition;

    public GuardianDialogDefinition(DialogDefinitionCustom dialogDefinition) {
        this.mDialogDefinition = dialogDefinition.getDialogConfigurationIPCParcel();
    }

    public final synchronized String getPendingDialogConfigurationIPCParcel() {
        return this.mDialogDefinition;
    }
}
