package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianDrawDeskDialogDefinition extends GuardianDialogDefinition {
    public GuardianDrawDeskDialogDefinition(Context context, boolean handModeEnabled, boolean returnPackageIsWorkrooms) throws Resources.NotFoundException {
        String string;
        DialogVideo dialogVideo;
        String guardianDialogId = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_DESK);
        String string2 = context.getResources().getString(R.string.guardian_draw_desk_title);
        if (returnPackageIsWorkrooms) {
            if (handModeEnabled) {
                if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                    string = context.getResources().getString(R.string.guardian_draw_desk_from_workrooms_body_hands_imperial);
                } else {
                    string = context.getResources().getString(R.string.guardian_draw_desk_from_workrooms_body_hands_metric);
                }
            } else if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                string = context.getResources().getString(R.string.guardian_draw_desk_from_workrooms_body_controller_imperial);
            } else {
                string = context.getResources().getString(R.string.guardian_draw_desk_from_workrooms_body_controller_metric);
            }
        } else if (handModeEnabled) {
            if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
                string = context.getResources().getString(R.string.guardian_draw_desk_body_hands_imperial);
            } else {
                string = context.getResources().getString(R.string.guardian_draw_desk_body_hands_metric);
            }
        } else if (GuardianDialogDefinitions.useImperialMeasurement(context)) {
            string = context.getResources().getString(R.string.guardian_draw_desk_body_controller_imperial);
        } else {
            string = context.getResources().getString(R.string.guardian_draw_desk_body_controller_metric);
        }
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(guardianDialogId, string2, string).setControllerBackButton(new DialogButton(GuardianDialogActions.CANCEL_SURFACE_DRAWING));
        if (handModeEnabled) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DESK_DRAWING_HANDS, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.DESK_DRAWING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        super(controllerBackButton.setVideo(dialogVideo));
    }
}
