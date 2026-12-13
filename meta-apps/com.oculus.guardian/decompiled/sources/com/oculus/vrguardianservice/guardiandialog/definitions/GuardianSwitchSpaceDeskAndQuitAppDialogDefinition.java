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
public final class GuardianSwitchSpaceDeskAndQuitAppDialogDefinition extends GuardianDialogDefinition {
    public GuardianSwitchSpaceDeskAndQuitAppDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SWITCH_SPACE_DESK), context.getResources().getString(R.string.guardian_switch_space_desk_quit_app_title), context.getResources().getString(R.string.guardian_switch_space_desk_quit_app_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SWITCH_SPACE_QUIT_APP, context.getResources().getString(R.string.guardian_switch_space_quit_app_button))));
    }
}
