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
public final class GuardianNotSavedDialogDefinition extends GuardianDialogDefinition {
    public GuardianNotSavedDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.GUARDIAN_NOT_SAVED), context.getResources().getString(R.string.guardian_guardian_not_saved), context.getResources().getString(R.string.guardian_guardian_not_saved_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.RESTART_HEADSET, context.getResources().getString(R.string.guardian_btn_restart_headset))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SPS_ERROR_CONFIRM, context.getResources().getString(R.string.guardian_btn_confirm))));
    }
}
