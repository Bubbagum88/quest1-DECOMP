package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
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
public final class GuardianSceneRecoveryAdjustRoomDialogDefinition extends GuardianDialogDefinition {
    public GuardianSceneRecoveryAdjustRoomDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SCENE_RECOVERY_ADJUST_ROOM), context.getResources().getString(R.string.guardian_scene_recovery_adjust_room_title), context.getResources().getString(R.string.guardian_scene_recovery_adjust_room_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_CONFIRM_ROOM, context.getResources().getString(R.string.guardian_btn_done))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_CANCEL_ROOM_ADJUSTMENT, context.getResources().getString(R.string.guardian_btn_cancel))).setVideo(new DialogVideo(GuardianDialogVideos.SCENE_RECOVERY_ADJUST_ROOM, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
