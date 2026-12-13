package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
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
public final class GuardianRoomCaptureSelectRoomDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureSelectRoomDialogDefinition(Context context, boolean isRoomSelected, boolean selectedRoomExists, boolean[] roomTypesAdded) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_SELECT_ROOM), context.getResources().getString(R.string.guardian_room_capture_select_room_title), context.getResources().getString(R.string.guardian_room_capture_select_room_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.DRAW_WALL, context.getResources().getString(R.string.guardian_btn_confirm)).setDisabled(!isRoomSelected || selectedRoomExists)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_DELETE_ROOM, context.getResources().getString(R.string.guardian_room_capture_delete_selected_room)).setDisabled((isRoomSelected && selectedRoomExists) ? false : true)).setTertiaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))).setList(createRoomTypeList(context, roomTypesAdded)));
    }

    private static DialogList createRoomTypeList(Context context, boolean[] roomTypesAdded) throws Resources.NotFoundException {
        String bedroomAdded;
        String officeAdded;
        String livingRoomAdded;
        String otherAdded;
        DialogList roomTypeList = new DialogList(DialogListType.SINGLE_SELECT);
        roomTypeList.setShouldSendSelectionChangeAction(true);
        if (roomTypesAdded[GuardianDialogRoomType.BEDROOM.ordinal()]) {
            bedroomAdded = context.getResources().getString(R.string.guardian_room_capture_room_added);
        } else {
            bedroomAdded = null;
        }
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_BEDROOM, context.getResources().getString(R.string.guardian_room_capture_select_bedroom_button), bedroomAdded, GuardianDialogIcons.COUCH_FILLED, DialogListItemImageType.GLYPH));
        if (roomTypesAdded[GuardianDialogRoomType.OFFICE.ordinal()]) {
            officeAdded = context.getResources().getString(R.string.guardian_room_capture_room_added);
        } else {
            officeAdded = null;
        }
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_OFFICE, context.getResources().getString(R.string.guardian_room_capture_select_office_button), officeAdded, GuardianDialogIcons.DESK_FILLED, DialogListItemImageType.GLYPH));
        if (roomTypesAdded[GuardianDialogRoomType.LIVING_ROOM.ordinal()]) {
            livingRoomAdded = context.getResources().getString(R.string.guardian_room_capture_room_added);
        } else {
            livingRoomAdded = null;
        }
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_LIVING_ROOM, context.getResources().getString(R.string.guardian_room_capture_select_living_room_button), livingRoomAdded, GuardianDialogIcons.DOOR_ICON, DialogListItemImageType.GLYPH));
        if (roomTypesAdded[GuardianDialogRoomType.OTHER.ordinal()]) {
            otherAdded = context.getResources().getString(R.string.guardian_room_capture_room_added);
        } else {
            otherAdded = null;
        }
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_OTHER, context.getResources().getString(R.string.guardian_room_capture_select_other_button), otherAdded, GuardianDialogIcons.ADD_ICON, DialogListItemImageType.GLYPH));
        return roomTypeList;
    }
}
