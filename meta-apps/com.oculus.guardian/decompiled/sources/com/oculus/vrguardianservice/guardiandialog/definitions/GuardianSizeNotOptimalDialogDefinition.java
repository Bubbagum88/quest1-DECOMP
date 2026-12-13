package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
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
public final class GuardianSizeNotOptimalDialogDefinition extends GuardianDialogDefinition {
    public GuardianSizeNotOptimalDialogDefinition(Context context, boolean handMode) throws Resources.NotFoundException {
        int i;
        DialogVideo dialogVideo;
        String guardianDialogId = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SIZE_NOT_OPTIMAL);
        String string = context.getResources().getString(R.string.guardian_boundary_title);
        Resources resources = context.getResources();
        if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
            i = R.string.guardian_setup_not_optimal_imperial;
        } else {
            i = R.string.guardian_setup_not_optimal_metric;
        }
        DialogDefinitionCustom backButton = new DialogDefinitionCustom(guardianDialogId, string, resources.getString(i)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.COMPLETE_DRAWING, context.getResources().getString(R.string.guardian_btn_continue))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.START_BOUNDARY_MODE, context.getResources().getString(R.string.guardian_btn_try_again))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_DRAW_ADD, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DRAW_ADD, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        super(backButton.setVideo(dialogVideo));
    }
}
