package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianConfirmCouchDialogDefinition extends GuardianDialogDefinition {
    public GuardianConfirmCouchDialogDefinition(Context context) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_COUCH), context.getResources().getString(R.string.guardian_confirm_couch_title), context.getResources().getString(R.string.guardian_confirm_couch_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.EXIT_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.REDRAW_COUCH, context.getResources().getString(R.string.guardian_btn_try_again))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.CANCEL_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_cancel))).setControllerBackButton(new DialogButton(GuardianDialogActions.REDRAW_COUCH)));
    }
}
