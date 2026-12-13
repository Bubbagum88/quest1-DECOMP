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
public final class GuardianMapFoundDialogDefinition extends GuardianDialogDefinition {
    public GuardianMapFoundDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.MAP_FOUND), context.getResources().getString(R.string.guardian_map_found), context.getResources().getString(R.string.guardian_map_found_desc)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.CONFIRM, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.FORCE_SETUP, context.getResources().getString(R.string.guardian_btn_change))));
    }
}
