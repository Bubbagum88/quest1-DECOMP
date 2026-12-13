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
public final class GuardianRoomCaptureUntitledRoomFoundDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureUntitledRoomFoundDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_UNTITLED_ROOM_FOUND), context.getResources().getString(R.string.guardian_room_capture_untitled_room_found_title), context.getResources().getString(R.string.guardian_room_capture_untitled_room_found_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_LABEL_ROOM, context.getResources().getString(R.string.guardian_room_capture_assign_room_label_button))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_DELETE_ROOM, context.getResources().getString(R.string.guardian_room_capture_delete_untitled_room_found_button))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))));
    }
}
