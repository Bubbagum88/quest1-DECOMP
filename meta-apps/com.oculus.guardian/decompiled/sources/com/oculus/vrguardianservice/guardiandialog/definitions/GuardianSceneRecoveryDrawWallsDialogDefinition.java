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
public final class GuardianSceneRecoveryDrawWallsDialogDefinition extends GuardianDialogDefinition {
    public GuardianSceneRecoveryDrawWallsDialogDefinition(Context context, boolean isWallValid) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SCENE_RECOVERY_DRAW_WALLS), context.getResources().getString(R.string.guardian_scene_recovery_draw_walls_title), context.getResources().getString(R.string.guardian_scene_recovery_draw_walls_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_CREATE_WALLS, context.getResources().getString(R.string.guardian_btn_confirm)).setDisabled(!isWallValid)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_RESET, context.getResources().getString(R.string.guardian_btn_redo))).setBackButton(new DialogButton(GuardianDialogActions.SCENE_RECOVERY_BACKOUT_REALIGNMENT)).setVideo(new DialogVideo(GuardianDialogVideos.SCENE_RECOVERY_REALIGN, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
