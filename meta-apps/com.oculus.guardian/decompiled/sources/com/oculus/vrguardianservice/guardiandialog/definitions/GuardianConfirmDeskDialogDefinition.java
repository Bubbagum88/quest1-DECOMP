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
public final class GuardianConfirmDeskDialogDefinition extends GuardianDialogDefinition {
    public GuardianConfirmDeskDialogDefinition(Context context, boolean adjustDeskHeightEnabled) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_DESK), context.getResources().getString(R.string.guardian_confirm_desk_title), context.getResources().getString(R.string.guardian_confirm_desk_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.EXIT_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.REDRAW_DESK, context.getResources().getString(R.string.guardian_btn_try_again))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.CANCEL_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_cancel))).setControllerBackButton(createButtonToPreviousStep(adjustDeskHeightEnabled)));
    }

    private static DialogButton createButtonToPreviousStep(boolean adjustDeskHeightEnabled) {
        if (adjustDeskHeightEnabled) {
            return new DialogButton(GuardianDialogActions.ADJUST_DESK_HEIGHT);
        }
        return new DialogButton(GuardianDialogActions.REDRAW_DESK);
    }
}
