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
public final class GuardianRoomCaptureRefineWallsDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureRefineWallsDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.REFINE_WALLS), context.getResources().getString(R.string.guardian_room_capture_refine_walls_title), context.getResources().getString(R.string.guardian_room_capture_refine_walls_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.CONFIRM_REFINE_WALLS, context.getResources().getString(R.string.guardian_btn_done))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.DRAW_WALL, context.getResources().getString(R.string.guardian_room_capture_edit_roombox_button))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))));
    }
}
