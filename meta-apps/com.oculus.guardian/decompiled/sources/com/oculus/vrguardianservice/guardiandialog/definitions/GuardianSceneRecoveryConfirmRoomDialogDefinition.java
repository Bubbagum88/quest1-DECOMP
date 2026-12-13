package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianSceneRecoveryConfirmRoomDialogDefinition extends GuardianDialogDefinition {
    public GuardianSceneRecoveryConfirmRoomDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SCENE_RECOVERY_CONFIRM_ROOM), context.getResources().getString(R.string.guardian_scene_recovery_confirm_room_title), context.getResources().getString(R.string.guardian_scene_recovery_confirm_room_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_CONFIRM_ROOM, context.getResources().getString(R.string.guardian_scene_recovery_confirm_room_button))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_START_REALIGNMENT, context.getResources().getString(R.string.guardian_scene_recovery_retry_realignment_button))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_START_ROOM_ADJUSTMENT, context.getResources().getString(R.string.guardian_scene_recovery_make_adjustments_button))));
    }
}
