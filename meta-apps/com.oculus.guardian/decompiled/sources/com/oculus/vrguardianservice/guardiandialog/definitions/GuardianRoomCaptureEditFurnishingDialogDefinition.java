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
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogSurfaceType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianRoomCaptureEditFurnishingDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureEditFurnishingDialogDefinition(Context context, boolean surfaceVisibilityToggleIsShown, boolean surfaceVisibilityToggle, GuardianDialogSurfaceType temporarySurfaceType, boolean surfaceRefinementEnabled) {
        super(getDialogDefinition(context, surfaceVisibilityToggleIsShown, surfaceVisibilityToggle, temporarySurfaceType, surfaceRefinementEnabled));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, boolean surfaceVisibilityToggleIsShown, boolean surfaceVisibilityToggle, GuardianDialogSurfaceType temporarySurfaceType, boolean surfaceRefinementEnabled) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_EDIT_FURNISHING), context.getResources().getString(R.string.guardian_btn_modify) + " " + context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).surfaceTypeString), context.getResources().getString(R.string.guardian_room_capture_edit_furnishing_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EDIT_FURNISHING_REDRAW, context.getResources().getString(getPrimaryButtonText(temporarySurfaceType, surfaceRefinementEnabled).intValue()))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EDIT_FURNISHING_DELETE, context.getResources().getString(R.string.guardian_btn_delete))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EDIT_FURNISHING_CANCEL, context.getResources().getString(R.string.guardian_btn_done))).setControllerBackButton(new DialogButton(GuardianDialogActions.ROOM_CAPTURE_EDIT_FURNISHING_CANCEL));
        if (surfaceVisibilityToggleIsShown) {
            DialogSwitch dialogSwitch = new DialogSwitch(GuardianDialogActions.TOGGLE_SURFACE_VISIBILITY, resources.getString(R.string.guardian_surface_visibility_switch_label), resources.getString(R.string.guardian_surface_visibility_switch_text));
            if (surfaceVisibilityToggle) {
                dialogSwitch.setChecked();
            }
            dialogDefinition.setSwitchList(new DialogSwitchList().addSwitchListItem(dialogSwitch));
        }
        return dialogDefinition;
    }

    private static Integer getPrimaryButtonText(GuardianDialogSurfaceType temporarySurfaceType, boolean surfaceRefinementEnabled) {
        if (!surfaceRefinementEnabled) {
            return Integer.valueOf(R.string.guardian_btn_redo);
        }
        if (GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(temporarySurfaceType).canBeRefined) {
            return Integer.valueOf(R.string.guardian_btn_modify);
        }
        return Integer.valueOf(R.string.guardian_btn_redo);
    }
}
