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
public final class GuardianSwitchSpaceStationaryDialogDefinition extends GuardianDialogDefinition {
    public GuardianSwitchSpaceStationaryDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SWITCH_SPACE_STATIONARY), context.getResources().getString(R.string.guardian_switch_space_stationary_title), context.getResources().getString(R.string.guardian_switch_space_stationary_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SWITCH_SPACE, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SWITCH_TO_STATIONARY, context.getResources().getString(R.string.guardian_btn_try_again))));
    }
}
