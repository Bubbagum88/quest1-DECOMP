package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianLeftBoundsStationaryDialogDefinition extends GuardianDialogDefinition {
    public GuardianLeftBoundsStationaryDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.LEFT_BOUNDS_STATIONARY), context.getResources().getString(R.string.guardian_oob_title), context.getResources().getString(R.string.guardian_oob_body)).setPrimaryButton(new DialogButtonPrimary(GuardianDialogActions.SWITCH_TO_ROOMSCALE, context.getResources().getString(R.string.guardian_btn_roomscale), DialogPrimaryButtonStyle.SECONDARY)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SWITCH_TO_STATIONARY, context.getResources().getString(R.string.guardian_btn_stationary))));
    }
}
