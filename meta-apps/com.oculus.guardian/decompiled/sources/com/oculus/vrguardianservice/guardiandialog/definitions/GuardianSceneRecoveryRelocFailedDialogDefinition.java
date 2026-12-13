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
public final class GuardianSceneRecoveryRelocFailedDialogDefinition extends GuardianDialogDefinition {
    public GuardianSceneRecoveryRelocFailedDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SCENE_RECOVERY_RELOC_FAILED), context.getResources().getString(R.string.guardian_scene_recovery_reloc_failed_title), context.getResources().getString(R.string.guardian_scene_recovery_reloc_failed_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_START_REALIGNMENT, context.getResources().getString(R.string.guardian_scene_recovery_start_realignment_button))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CREATE_NEW_ROOM, context.getResources().getString(R.string.guardian_scene_recovery_new_room_button))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))));
    }
}
