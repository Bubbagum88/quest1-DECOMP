package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogRoomType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianRoomCaptureEndDialogDefinition extends GuardianDialogDefinition {
    public GuardianRoomCaptureEndDialogDefinition(Context context, GuardianDialogRoomType currentRoomType) {
        DialogButtonText dialogButtonText;
        DialogDefinitionCustom secondaryButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ROOM_CAPTURE_END), getDialogTitle(context, currentRoomType), context.getResources().getString(R.string.guardian_room_capture_end_body)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.ROOM_CAPTURE_EXIT, context.getResources().getString(R.string.guardian_btn_done))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.SELECT_ROOM_CAPTURE_FURNISHING_MENU, context.getResources().getString(R.string.guardian_room_capture_mark_more_objects_button)));
        if (DeviceConfigHolder.getInstance(context).getBoolean("oculus_guardian:oculus_guardian_wall_refinement")) {
            dialogButtonText = new DialogButtonText(GuardianDialogActions.REFINE_WALLS, context.getResources().getString(R.string.guardian_room_capture_refine_walls_button));
        } else {
            dialogButtonText = new DialogButtonText(GuardianDialogActions.DRAW_WALL, context.getResources().getString(R.string.guardian_room_capture_edit_roombox_button));
        }
        super(secondaryButton.setTertiaryButton(dialogButtonText));
    }

    /* renamed from: com.oculus.vrguardianservice.guardiandialog.definitions.GuardianRoomCaptureEndDialogDefinition$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType = new int[GuardianDialogRoomType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[GuardianDialogRoomType.ROOM_TYPE_NONE.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[GuardianDialogRoomType.BEDROOM.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[GuardianDialogRoomType.OFFICE.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[GuardianDialogRoomType.LIVING_ROOM.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[GuardianDialogRoomType.OTHER.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
        }
    }

    private static String getDialogTitle(Context context, GuardianDialogRoomType currentRoomType) throws Resources.NotFoundException {
        String roomString;
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogRoomType[currentRoomType.ordinal()];
        if (i == 1) {
            roomString = context.getResources().getString(R.string.guardian_room_capture_end_room_label_default);
        } else if (i == 2) {
            roomString = context.getResources().getString(R.string.guardian_room_capture_select_bedroom_button);
        } else if (i == 3) {
            roomString = context.getResources().getString(R.string.guardian_room_capture_select_office_button);
        } else if (i == 4) {
            roomString = context.getResources().getString(R.string.guardian_room_capture_select_living_room_button);
        } else if (i == 5) {
            roomString = context.getResources().getString(R.string.guardian_room_capture_end_room_label_default);
        } else {
            roomString = context.getResources().getString(R.string.guardian_room_capture_end_room_label_default);
        }
        return context.getResources().getString(R.string.guardian_room_capture_end_title, roomString);
    }
}
