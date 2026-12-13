package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianTrackingTooDarkContinueDialogDefinition extends GuardianTrackingErrorDialogDefinition {
    public GuardianTrackingTooDarkContinueDialogDefinition(Context context) {
        super(context, getDialogDefinition(context));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context) {
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean updateDialog = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_ltd_tertiary_button");
        int titleId = R.string.guardian_error_tracking;
        int bodyId = R.string.guardian_tracking_too_dark_continue;
        int buttonId = R.string.guardian_btn_enable_3dof;
        if (updateDialog) {
            titleId = R.string.guardian_error_too_dark_title;
            bodyId = R.string.guardian_tracking_too_dark_continue_part1;
            buttonId = R.string.guardian_btn_enable_3dof_2;
        }
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.TRACKING_TOO_DARK_CONTINUE), context.getResources().getString(titleId), context.getResources().getString(bodyId)).setTertiaryButton(new DialogButtonText(GuardianDialogActions.DISABLE_INSIGHT, context.getResources().getString(buttonId))).setVideo(new DialogVideo(GuardianDialogVideos.TOO_DARK, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR));
        if (updateDialog) {
            dialogDefinition.setProgressSpinner();
            dialogDefinition.setInformationBox(new DialogInformationBox(context.getResources().getString(R.string.guardian_tracking_too_dark_continue_part2), DialogIcon.InformationBox.INFO));
        }
        return dialogDefinition;
    }
}
