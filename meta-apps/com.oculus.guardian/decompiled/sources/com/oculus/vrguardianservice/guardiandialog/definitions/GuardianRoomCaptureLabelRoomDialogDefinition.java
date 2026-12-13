package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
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
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogIcons;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianRoomCaptureLabelRoomDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureLabelRoomDialogDefinition(Context context, boolean isRoomSelected) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_LABEL_ROOM), context.getResources().getString(R.string.guardian_room_capture_label_room_title), context.getResources().getString(R.string.guardian_room_capture_label_room_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_ASSIGN_SELECTED_LABEL, context.getResources().getString(R.string.guardian_btn_confirm)).setDisabled(!isRoomSelected)).setSecondaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_CANCEL, context.getResources().getString(R.string.guardian_btn_cancel))).setBackButton(new DialogButton(GuardianDialogActions.ROOM_CAPTURE_BACKOUT_LABELING)).setList(createRoomTypeList(context)));
    }

    private static DialogList createRoomTypeList(Context context) {
        DialogList roomTypeList = new DialogList(DialogListType.SINGLE_SELECT);
        roomTypeList.setShouldSendSelectionChangeAction(true);
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_BEDROOM, context.getResources().getString(R.string.guardian_room_capture_select_bedroom_button), null, GuardianDialogIcons.COUCH_FILLED, DialogListItemImageType.GLYPH));
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_OFFICE, context.getResources().getString(R.string.guardian_room_capture_select_office_button), null, GuardianDialogIcons.DESK_FILLED, DialogListItemImageType.GLYPH));
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_LIVING_ROOM, context.getResources().getString(R.string.guardian_room_capture_select_living_room_button), null, GuardianDialogIcons.DOOR_ICON, DialogListItemImageType.GLYPH));
        roomTypeList.addListItem(new DialogListItem(GuardianDialogActions.ROOM_CAPTURE_SELECT_OTHER, context.getResources().getString(R.string.guardian_room_capture_select_other_button), null, GuardianDialogIcons.ADD_ICON, DialogListItemImageType.GLYPH));
        return roomTypeList;
    }
}
