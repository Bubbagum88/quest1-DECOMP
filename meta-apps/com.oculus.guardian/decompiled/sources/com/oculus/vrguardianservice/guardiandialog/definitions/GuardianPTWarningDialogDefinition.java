package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianPTWarningDialogDefinition extends GuardianDialogDefinition {
    public GuardianPTWarningDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.PT_WARNING), context.getResources().getString(R.string.guardian_pt_warning_title), context.getResources().getString(R.string.guardian_pt_warning_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ACKNOWLEDGE_PT_WARNING, context.getResources().getString(R.string.guardian_acknowledge_pt_warning))));
    }
}
