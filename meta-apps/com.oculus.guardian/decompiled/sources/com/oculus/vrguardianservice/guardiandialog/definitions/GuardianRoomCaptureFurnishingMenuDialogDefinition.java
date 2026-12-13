package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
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

/* loaded from: classes.dex */
public final class GuardianRoomCaptureFurnishingMenuDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureFurnishingMenuDialogDefinition(Context context, boolean tableEnabled, boolean roomBoxWallsAreValid) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_FURNISHING_MENU), context.getResources().getString(R.string.guardian_room_capture_furnishing_menu_title)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.FINISH_ROOM_CAPTURE, context.getResources().getString(R.string.guardian_btn_done))).setList(createSurfaceTypeList(context, tableEnabled, roomBoxWallsAreValid)));
    }

    private static DialogList createSurfaceTypeList(Context context, boolean tableEnabled, boolean roomBoxWallsAreValid) {
        DialogList surfaceTypeList = new DialogList(DialogListType.SINGLE_SELECT);
        surfaceTypeList.setShouldSendSelectionChangeAction(true);
        for (GuardianDialogSurfaceType surfaceType : GuardianDialogSurfaceType.values()) {
            if (GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).isCreatableSurface && ((roomBoxWallsAreValid || !GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).isWallFurnishing) && (surfaceType != GuardianDialogSurfaceType.SURFACE_TABLE || tableEnabled))) {
                surfaceTypeList.addListItem(new DialogListItem(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).dialogAction, context.getResources().getString(GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).surfaceTypeStringForSelectionMenu), null, GuardianDialogSurfaceType.getGuardianSurfaceTypeInfo(surfaceType).surfaceIcon, DialogListItemImageType.GLYPH));
            }
        }
        return surfaceTypeList;
    }
}
