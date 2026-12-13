package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianBoundarySetupFailedDialogDefinition extends GuardianDialogDefinition {
    public GuardianBoundarySetupFailedDialogDefinition(Context context, boolean handMode) {
        super(getDialogDefinition(context, handMode));
    }

    public static DialogDefinitionCustom getDialogDefinition(Context context, boolean handMode) {
        int bodyTextId;
        DialogVideo dialogVideo;
        int i;
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        boolean useImperial = GuardianDialogDefinitions.useImperialMeasurement(context);
        int titleTextId = R.string.guardian_boundary_title;
        if (useImperial) {
            bodyTextId = R.string.guardian_setup_failed_body_imperial;
        } else {
            bodyTextId = R.string.guardian_setup_failed_body_metric;
        }
        int buttonTextId = R.string.guardian_btn_continue;
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_too_small_title;
            if (useImperial) {
                i = R.string.guardian_setup_failed_body_imperial_simplified;
            } else {
                i = R.string.guardian_setup_failed_body_metric_simplified;
            }
            bodyTextId = i;
            buttonTextId = R.string.guardian_btn_use_stationary;
        }
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.BOUNDARY_SETUP_FAILED), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SELECT_STATIONARY, context.getResources().getString(buttonTextId))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.START_BOUNDARY_MODE, context.getResources().getString(R.string.guardian_btn_try_again))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_DRAW_ADD, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DRAW_ADD, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        DialogDefinitionCustom dialogDefinition = backButton.setVideo(dialogVideo);
        return dialogDefinition;
    }
}
