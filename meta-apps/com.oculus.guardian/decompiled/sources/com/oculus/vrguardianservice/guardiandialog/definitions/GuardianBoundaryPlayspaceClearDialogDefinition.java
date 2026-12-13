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
public final class GuardianBoundaryPlayspaceClearDialogDefinition extends GuardianDialogDefinition {
    public GuardianBoundaryPlayspaceClearDialogDefinition(Context context, boolean handMode) {
        super(getDialogDefinition(context, handMode));
    }

    public static DialogDefinitionCustom getDialogDefinition(Context context, boolean handMode) {
        DialogVideo dialogVideo;
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        int titleTextId = R.string.guardian_roomscale_confirm_title;
        int bodyTextId = R.string.guardian_playspace_clear;
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_roomscale_confirm_title_simplified;
            bodyTextId = R.string.guardian_playspace_clear_simplified;
        }
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.BOUNDARY_COMPLETE_PLAYSPACE_CLEAR), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.COMPLETE_DRAWING, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.START_BOUNDARY_MODE, context.getResources().getString(R.string.guardian_btn_try_again))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        DialogDefinitionCustom dialogDefinition = backButton.setVideo(dialogVideo);
        return dialogDefinition;
    }
}
