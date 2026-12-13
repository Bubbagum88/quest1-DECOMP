package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianExistingDeskDialogDefinition extends GuardianDialogDefinition {
    public GuardianExistingDeskDialogDefinition(Context context, boolean returnPackageIsWorkrooms, boolean surfaceVisibilityToggleIsShown, boolean surfaceVisibilityToggle) {
        super(getDialogDefinition(context, returnPackageIsWorkrooms, surfaceVisibilityToggleIsShown, surfaceVisibilityToggle));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, boolean returnPackageIsWorkrooms, boolean surfaceVisibilityToggleIsShown, boolean surfaceVisibilityToggle) {
        Resources resources = context.getResources();
        if (returnPackageIsWorkrooms) {
            return new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_DESK), resources.getString(R.string.guardian_existing_desk_title)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.REDRAW_DESK, resources.getString(R.string.guardian_btn_try_again))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.CANCEL_SURFACE_DRAWING, resources.getString(R.string.guardian_btn_cancel))).setControllerBackButton(new DialogButton(GuardianDialogActions.CANCEL_SURFACE_DRAWING));
        }
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.DRAW_DESK), context.getResources().getString(R.string.guardian_existing_desk_title)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.REDRAW_DESK, resources.getString(R.string.guardian_btn_try_again))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.DELETE_SURFACE, resources.getString(R.string.guardian_btn_delete))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.CONFIRM_SURFACE_MODIFY, resources.getString(R.string.guardian_btn_done))).setControllerBackButton(new DialogButton(GuardianDialogActions.CANCEL_SURFACE_MODIFY));
        DialogSwitch dialogSwitch = new DialogSwitch(GuardianDialogActions.TOGGLE_SURFACE_VISIBILITY, resources.getString(R.string.guardian_surface_visibility_switch_label), resources.getString(R.string.guardian_surface_visibility_switch_text));
        if (surfaceVisibilityToggle) {
            dialogSwitch.setChecked();
        }
        if (surfaceVisibilityToggleIsShown) {
            dialogDefinition.setSwitchList(new DialogSwitchList().addSwitchListItem(dialogSwitch));
        }
        return dialogDefinition;
    }
}
