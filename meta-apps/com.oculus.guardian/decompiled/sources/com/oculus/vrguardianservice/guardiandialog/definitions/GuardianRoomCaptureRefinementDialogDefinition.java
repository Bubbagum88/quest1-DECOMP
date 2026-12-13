package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogSurfaceType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianRoomCaptureRefinementDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureRefinementDialogDefinition(Context context, GuardianDialogSurfaceType temporarySurfaceType) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_REFINEMENT), context.getResources().getString(R.string.guardian_btn_edit) + " " + context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).surfaceTypeString), context.getResources().getString(R.string.guardian_room_capture_refinement_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_REFINEMENT_CONFIRM, context.getResources().getString(R.string.guardian_btn_done))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EDIT_FURNISHING_DELETE, context.getResources().getString(R.string.guardian_btn_delete))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_REFINEMENT_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))).setVideo(new DialogVideo("apk://com.oculus.guardianresources/assets/animatics/SURFACE_REFINEMENT_EDUCATION.mp4", 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)));
    }
}
