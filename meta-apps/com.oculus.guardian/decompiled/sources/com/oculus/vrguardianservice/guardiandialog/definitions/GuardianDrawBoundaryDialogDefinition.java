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
public final class GuardianDrawBoundaryDialogDefinition extends GuardianDialogDefinition {
    public GuardianDrawBoundaryDialogDefinition(Context context, boolean handMode) {
        super(getDialogDefinition(context, handMode));
    }

    public static DialogDefinitionCustom getDialogDefinition(Context context, boolean handMode) {
        int i;
        int bodyTextId;
        DialogVideo dialogVideo;
        int i2;
        int i3;
        int i4;
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        int titleTextId = R.string.guardian_boundary_title;
        int i5 = R.string.guardian_boundary_body_imperial;
        int buttonTextId = R.string.guardian_btn_skip;
        if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
            if (handMode) {
                i4 = R.string.guardian_boundary_body_hand_imperial;
            } else {
                i4 = R.string.guardian_boundary_body_imperial;
            }
            bodyTextId = i4;
        } else {
            if (handMode) {
                i = R.string.guardian_boundary_body_hand_metric;
            } else {
                i = R.string.guardian_boundary_body_metric;
            }
            bodyTextId = i;
        }
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_boundary_title_simplified;
            buttonTextId = R.string.guardian_btn_skip_simplified;
            if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                if (handMode) {
                    i3 = R.string.guardian_boundary_body_hand_imperial;
                } else {
                    i3 = R.string.guardian_boundary_body_imperial_simplified;
                }
                bodyTextId = i3;
            } else {
                if (handMode) {
                    i2 = R.string.guardian_boundary_body_hand_metric;
                } else {
                    i2 = R.string.guardian_boundary_body_metric_simplified;
                }
                bodyTextId = i2;
            }
        }
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_BOUNDARY), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setTertiaryButton(new DialogButtonText(GuardianDialogActions.SELECT_STATIONARY, context.getResources().getString(buttonTextId))).setBackButton(new DialogButton(GuardianDialogActions.START_SETUP));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        DialogDefinitionCustom dialogDefinition = backButton.setVideo(dialogVideo);
        return dialogDefinition;
    }
}
