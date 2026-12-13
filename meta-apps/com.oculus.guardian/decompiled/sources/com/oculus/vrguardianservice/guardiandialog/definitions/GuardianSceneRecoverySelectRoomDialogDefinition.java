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
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogIcons;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogRoomType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianSceneRecoverySelectRoomDialogDefinition extends GuardianDialogDefinition {
    public GuardianSceneRecoverySelectRoomDialogDefinition(Context context, boolean[] roomTypesAdded, boolean isRoomSelected) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.SCENE_RECOVERY_SELECT_ROOM), context.getResources().getString(R.string.guardian_scene_recovery_select_room_title), context.getResources().getString(R.string.guardian_scene_recovery_select_room_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SCENE_RECOVERY_START_REALIGNMENT, context.getResources().getString(R.string.guardian_btn_confirm)).setDisabled(!isRoomSelected)).setTertiaryButton(new DialogButtonText(GuardianDialogActions.DRAW_WALL, context.getResources().getString(R.string.guardian_scene_recovery_select_room_new_room))).setList(createRoomTypeList(context, roomTypesAdded)));
    }

    private static DialogList createRoomTypeList(Context context, boolean[] roomTypesAdded) {
        DialogList roomTypeList = new DialogList(DialogListType.SINGLE_SELECT);
        roomTypeList.setShouldSendSelectionChangeAction(true);
        if (roomTypesAdded[GuardianDialogRoomType.BEDROOM.ordinal()]) {
            roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.SCENE_RECOVERY_SELECT_BEDROOM, context.getResources().getString(R.string.guardian_room_capture_select_bedroom_button), null, GuardianDialogIcons.COUCH_FILLED, DialogListItemImageType.GLYPH));
        }
        if (roomTypesAdded[GuardianDialogRoomType.OFFICE.ordinal()]) {
            roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.SCENE_RECOVERY_SELECT_OFFICE, context.getResources().getString(R.string.guardian_room_capture_select_office_button), null, GuardianDialogIcons.DESK_FILLED, DialogListItemImageType.GLYPH));
        }
        if (roomTypesAdded[GuardianDialogRoomType.LIVING_ROOM.ordinal()]) {
            roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.SCENE_RECOVERY_SELECT_LIVING_ROOM, context.getResources().getString(R.string.guardian_room_capture_select_living_room_button), null, GuardianDialogIcons.DOOR_ICON, DialogListItemImageType.GLYPH));
        }
        if (roomTypesAdded[GuardianDialogRoomType.OTHER.ordinal()]) {
            roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.SCENE_RECOVERY_SELECT_OTHER, context.getResources().getString(R.string.guardian_room_capture_select_other_button), null, GuardianDialogIcons.ADD_ICON, DialogListItemImageType.GLYPH));
        }
        return roomTypeList;
    }
}
