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
public final class GuardianBoundaryCompleteNotOptimalDialogDefinition extends GuardianDialogDefinition {
    public GuardianBoundaryCompleteNotOptimalDialogDefinition(Context context, boolean handMode) {
        DialogVideo dialogVideo;
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.BOUNDARY_COMPLETE_NOT_OPTIMAL), context.getResources().getString(R.string.guardian_roomscale_complete), context.getResources().getString(R.string.guardian_roomscale_small_complete_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SETUP_COMPLETE, context.getResources().getString(R.string.guardian_btn_confirm))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_GUARDIAN_WALL_UP, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.GUARDIAN_WALL_UP, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        super(backButton.setVideo(dialogVideo));
    }
}
