package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListType;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogSurfaceType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import java.util.List;

/* loaded from: classes.dex */
public final class GuardianPartialRoomCaptureMenuDialogDefinition extends GuardianDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public GuardianPartialRoomCaptureMenuDialogDefinition(Context context, List<Integer> required, List<Integer> created) {
        int i;
        DialogDefinitionCustom secondaryButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.PARTIAL_ROOM_CAPTURE_MENU), context.getResources().getString(R.string.guardian_partial_room_capture_menu_title), context.getResources().getString(R.string.guardian_partial_room_capture_menu_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.FINISH_PARTIAL_ROOM_CAPTURE, context.getResources().getString(R.string.guardian_btn_done)).setDisabled(!isFurnitureSetupComplete(required, created))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel)));
        Resources resources = context.getResources();
        if (created.get(GuardianDialogSurfaceType.SURFACE_WALL.ordinal()).intValue() > 0) {
            i = R.string.guardian_room_capture_edit_roombox_button;
        } else {
            i = R.string.guardian_draw_walls_title;
        }
        super(secondaryButton.setTertiaryButton(new DialogButtonText(GuardianDialogActions.DRAW_WALL, resources.getString(i))).setControllerBackButton(new DialogButton("cancel")).setList(createFurnitureList(context, required, created)));
    }

    public static boolean isFurnitureSetupComplete(List<Integer> required, List<Integer> created) {
        for (int i = 0; i < required.size(); i++) {
            if (created.get(i).intValue() < required.get(i).intValue()) {
                return false;
            }
        }
        return true;
    }

    private static DialogList createFurnitureList(Context context, List<Integer> required, List<Integer> created) {
        DialogList furnitureList = new DialogList(DialogListType.SINGLE_SELECT);
        furnitureList.setShouldSendSelectionChangeAction(true);
        for (GuardianDialogSurfaceType surfaceType : GuardianDialogSurfaceType.values()) {
            String action = "";
            String icon = "";
            int index = surfaceType.ordinal();
            if (required.get(index).intValue() != 0) {
                if (GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).isEnabledForPartialRoomCapture) {
                    action = GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).dialogAction;
                    icon = GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).surfaceIcon;
                }
                if (!action.isEmpty() && !icon.isEmpty()) {
                    furnitureList.addListItem(new DialogListItem(action, context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).surfaceTypeStringForSelectionMenu), context.getResources().getString(R.string.guardian_partial_room_capture_button_body, Integer.valueOf(Math.min(created.get(index).intValue(), required.get(index).intValue())), required.get(index)), icon, DialogListItemImageType.GLYPH));
                }
            }
        }
        return furnitureList;
    }
}
