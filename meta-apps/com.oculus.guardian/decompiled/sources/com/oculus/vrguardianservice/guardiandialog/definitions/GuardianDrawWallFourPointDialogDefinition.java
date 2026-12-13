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
public final class GuardianDrawWallFourPointDialogDefinition extends GuardianDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public GuardianDrawWallFourPointDialogDefinition(Context context, boolean isWallValid, boolean wallCaptureFloorFirstEnabled) throws Resources.NotFoundException {
        int i;
        String str;
        String guardianDialogId = GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_WALL_FOUR_POINT);
        String string = context.getResources().getString(R.string.guardian_draw_walls_title);
        Resources resources = context.getResources();
        if (wallCaptureFloorFirstEnabled) {
            i = R.string.guardian_draw_walls_four_point_body_controller_floor_point_first;
        } else {
            i = R.string.guardian_draw_walls_four_point_body_controller;
        }
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(guardianDialogId, string, resources.getString(i)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CREATE_ROOMBOX, context.getResources().getString(R.string.guardian_btn_confirm)).setDisabled(!isWallValid)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOMBOX_RESET, context.getResources().getString(R.string.guardian_btn_reset))).setBackButton(new DialogButton(GuardianDialogActions.ROOM_CAPTURE_MENU)).setControllerBackButton(new DialogButton(GuardianDialogActions.ROOMBOX_UNDO));
        if (wallCaptureFloorFirstEnabled) {
            str = GuardianDialogVideos.WALL_CAPTURE_FLOOR_FIRST;
        } else {
            str = GuardianDialogVideos.ROOM_CAPTURE_WALL;
        }
        super(controllerBackButton.setVideo(new DialogVideo(str, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
