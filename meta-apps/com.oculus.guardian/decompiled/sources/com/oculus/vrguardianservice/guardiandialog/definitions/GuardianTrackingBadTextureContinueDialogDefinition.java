package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianTrackingBadTextureContinueDialogDefinition extends GuardianDialogDefinition {
    public GuardianTrackingBadTextureContinueDialogDefinition(Context context) {
        super(getDialogDefinition(context));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context) {
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean updateDialog = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_ltd_tertiary_button");
        int titleId = R.string.guardian_error_tracking;
        int bodyId = R.string.guardian_tracking_bad_texture_continue;
        int buttonId = R.string.guardian_btn_continue;
        if (updateDialog) {
            titleId = R.string.guardian_error_tracking_title_2;
            bodyId = R.string.guardian_tracking_bad_texture_continue_part1;
            buttonId = R.string.guardian_btn_enable_3dof_2;
        }
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.TRACKING_BAD_TEXTURE_CONTINUE), context.getResources().getString(titleId), context.getResources().getString(bodyId));
        if (!updateDialog) {
            dialogDefinition.setSecondaryButton(new DialogButtonText(GuardianDialogActions.DISABLE_INSIGHT, context.getResources().getString(buttonId)));
        } else {
            dialogDefinition.setTertiaryButton(new DialogButtonText(GuardianDialogActions.DISABLE_INSIGHT, context.getResources().getString(buttonId))).setProgressSpinner().setInformationBox(new DialogInformationBox(context.getResources().getString(R.string.guardian_tracking_too_dark_continue_part2), DialogIcon.InformationBox.INFO));
        }
        return dialogDefinition;
    }
}
