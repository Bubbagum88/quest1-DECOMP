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
public final class GuardianRoomCaptureDrawSurfaceDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureDrawSurfaceDialogDefinition(Context context, GuardianDialogSurfaceType temporarySurfaceType) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_DRAW_SURFACE), context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).drawDialogTitle), context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).drawDialogBody)).setVideo(new DialogVideo(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).drawDialogAnimatic, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR)).setBackButton(new DialogButtonText(GuardianDialogActions.SELECT_ROOM_CAPTURE_FURNISHING_MENU, context.getResources().getString(R.string.guardian_btn_cancel))));
    }
}
