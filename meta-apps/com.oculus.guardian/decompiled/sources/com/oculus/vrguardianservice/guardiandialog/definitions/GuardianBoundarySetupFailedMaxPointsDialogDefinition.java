package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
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
public final class GuardianBoundarySetupFailedMaxPointsDialogDefinition extends GuardianDialogDefinition {
    public GuardianBoundarySetupFailedMaxPointsDialogDefinition(Context context, boolean handMode) {
        super(getDialogDefinition(context, handMode));
    }

    public static DialogDefinitionCustom getDialogDefinition(Context context, boolean handMode) {
        DialogVideo dialogVideo;
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.BOUNDARY_MAX_POINTS_REACHED), context.getResources().getString(R.string.guardian_max_points_title), context.getResources().getString(R.string.guardian_setup_max_points_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.START_BOUNDARY_MODE, context.getResources().getString(R.string.guardian_btn_try_again))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DRAW, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        DialogDefinitionCustom dialogDefinition = backButton.setVideo(dialogVideo);
        return dialogDefinition;
    }
}
