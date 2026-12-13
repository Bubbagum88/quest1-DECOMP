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
public final class GuardianRoomCaptureEditEducationDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureEditEducationDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_EDIT_EDUCATION), context.getResources().getString(R.string.guardian_room_capture_edit_education_title), context.getResources().getString(R.string.guardian_room_capture_edit_education_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EDIT_EDUCATION_CONTINUE, context.getResources().getString(R.string.guardian_btn_continue))).setVideo(new DialogVideo(GuardianDialogVideos.ROOM_CAPTURE_EDIT, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
