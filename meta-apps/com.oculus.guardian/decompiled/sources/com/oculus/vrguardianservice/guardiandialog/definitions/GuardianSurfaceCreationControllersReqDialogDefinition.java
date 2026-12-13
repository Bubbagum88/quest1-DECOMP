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
public final class GuardianSurfaceCreationControllersReqDialogDefinition extends GuardianDialogDefinition {
    public GuardianSurfaceCreationControllersReqDialogDefinition(Context context, boolean handModeEnabled) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SURFACE_CREATION_CONTROLLERS_REQ), context.getResources().getString(R.string.guardian_surface_creation_controllers_req_title), context.getResources().getString(R.string.guardian_surface_creation_controllers_req_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.REENABLE_CONTROLLERS, context.getResources().getString(R.string.guardian_btn_continue)).setDisabled(handModeEnabled)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.CANCEL_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_cancel))));
    }
}
