package com.oculus.vrguardianservice.guardiandialog;

import androidx.core.view.MotionEventCompat;
import com.oculus.vrguardianservice.R;

/* loaded from: classes.dex */
public enum GuardianDialogSurfaceType {
    SURFACE_COUCH,
    SURFACE_DESK,
    SURFACE_BED,
    SURFACE_SCREEN,
    SURFACE_WALL,
    SURFACE_OBJECT,
    SURFACE_CEILING,
    SURFACE_FLOOR,
    SURFACE_DOOR,
    SURFACE_WINDOW,
    SURFACE_TABLE,
    SURFACE_LAMP,
    SURFACE_PLANT,
    SURFACE_SHELF;

    public static GuardianDialogSurfaceType getSurfaceType(Integer surfaceTypeId) {
        switch (surfaceTypeId.intValue()) {
            case 0:
                return SURFACE_COUCH;
            case 1:
                return SURFACE_DESK;
            case 2:
                return SURFACE_BED;
            case 3:
                return SURFACE_SCREEN;
            case 4:
                return SURFACE_WALL;
            case 5:
                return SURFACE_OBJECT;
            case 6:
                return SURFACE_CEILING;
            case 7:
                return SURFACE_FLOOR;
            case 8:
                return SURFACE_DOOR;
            case 9:
                return SURFACE_WINDOW;
            case 10:
                return SURFACE_TABLE;
            case 11:
                return SURFACE_LAMP;
            case 12:
                return SURFACE_PLANT;
            case MotionEventCompat.AXIS_RY /* 13 */:
                return SURFACE_SHELF;
            default:
                return SURFACE_OBJECT;
        }
    }

    public static GuardianSurfaceTypeInfo getGuardianSurfaceTypeInfo(GuardianDialogSurfaceType surfaceType) {
        switch (surfaceType) {
            case SURFACE_COUCH:
                GuardianSurfaceTypeInfo couchInfo = new GuardianSurfaceTypeInfo();
                couchInfo.surfaceTypeString = R.string.guardian_text_couch;
                couchInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_couch;
                couchInfo.surfaceIcon = GuardianDialogIcons.COUCH_FILLED;
                couchInfo.surfaceTypeIconForNotif = R.drawable.ic_notif_couch;
                couchInfo.drawDialogTitle = R.string.guardian_room_capture_draw_couch_four_point_title;
                couchInfo.drawDialogBody = R.string.guardian_room_capture_draw_couch_four_point_body;
                couchInfo.drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_COUCH;
                couchInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_COUCH;
                couchInfo.isCreatableSurface = true;
                couchInfo.isEnabledForPartialRoomCapture = true;
                couchInfo.canBeRefined = true;
                return couchInfo;
            case SURFACE_DESK:
                GuardianSurfaceTypeInfo deskInfo = new GuardianSurfaceTypeInfo();
                deskInfo.surfaceTypeString = R.string.guardian_text_desk;
                deskInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_desk;
                deskInfo.surfaceIcon = GuardianDialogIcons.DESK_FILLED;
                deskInfo.surfaceTypeIconForNotif = R.drawable.ic_notif_desk;
                deskInfo.drawDialogTitle = R.string.guardian_room_capture_draw_desk_four_point_title;
                deskInfo.drawDialogBody = R.string.guardian_room_capture_draw_desk_four_point_body;
                deskInfo.drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_DESK;
                deskInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_DESK;
                deskInfo.isCreatableSurface = true;
                deskInfo.isEnabledForPartialRoomCapture = true;
                deskInfo.canBeRefined = true;
                return deskInfo;
            case SURFACE_BED:
                GuardianSurfaceTypeInfo bedInfo = new GuardianSurfaceTypeInfo();
                bedInfo.surfaceTypeString = R.string.guardian_text_bed;
                bedInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_bed;
                bedInfo.surfaceIcon = GuardianDialogIcons.BED_ICON;
                bedInfo.drawDialogTitle = R.string.guardian_room_capture_draw_bed_four_point_title;
                bedInfo.drawDialogBody = R.string.guardian_room_capture_draw_bed_four_point_body;
                bedInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_BED;
                bedInfo.isCreatableSurface = true;
                bedInfo.isEnabledForPartialRoomCapture = true;
                bedInfo.canBeRefined = true;
                return bedInfo;
            case SURFACE_SCREEN:
                GuardianSurfaceTypeInfo screenInfo = new GuardianSurfaceTypeInfo();
                screenInfo.surfaceTypeString = R.string.guardian_text_screen;
                screenInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_screen;
                screenInfo.surfaceIcon = GuardianDialogIcons.SCREEN_ICON;
                screenInfo.drawDialogTitle = R.string.guardian_room_capture_draw_screen_four_point_title;
                screenInfo.drawDialogBody = R.string.guardian_room_capture_draw_screen_four_point_body;
                screenInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_SCREEN;
                screenInfo.isCreatableSurface = true;
                screenInfo.isEnabledForPartialRoomCapture = true;
                screenInfo.canBeRefined = true;
                return screenInfo;
            case SURFACE_OBJECT:
                GuardianSurfaceTypeInfo objectInfo = new GuardianSurfaceTypeInfo();
                objectInfo.surfaceTypeString = R.string.guardian_text_object;
                objectInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_other;
                objectInfo.surfaceIcon = GuardianDialogIcons.ADD_ICON;
                objectInfo.drawDialogTitle = R.string.guardian_room_capture_draw_object_four_point_title;
                objectInfo.drawDialogBody = R.string.guardian_room_capture_draw_object_four_point_body;
                objectInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_OTHER_SURFACE;
                objectInfo.isCreatableSurface = true;
                objectInfo.isEnabledForPartialRoomCapture = true;
                objectInfo.canBeRefined = true;
                return objectInfo;
            case SURFACE_DOOR:
                GuardianSurfaceTypeInfo doorInfo = new GuardianSurfaceTypeInfo();
                doorInfo.surfaceTypeString = R.string.guardian_text_door;
                doorInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_door;
                doorInfo.surfaceIcon = GuardianDialogIcons.DOOR_ICON;
                doorInfo.drawDialogTitle = R.string.guardian_room_capture_draw_door_title;
                doorInfo.drawDialogBody = R.string.guardian_room_capture_draw_door_body;
                doorInfo.drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_DOOR;
                doorInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_DOOR;
                doorInfo.isWallFurnishing = true;
                doorInfo.isCreatableSurface = true;
                doorInfo.isEnabledForPartialRoomCapture = true;
                return doorInfo;
            case SURFACE_WINDOW:
                GuardianSurfaceTypeInfo windowInfo = new GuardianSurfaceTypeInfo();
                windowInfo.surfaceTypeString = R.string.guardian_text_window;
                windowInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_window;
                windowInfo.surfaceIcon = GuardianDialogIcons.WINDOW_ICON;
                windowInfo.drawDialogTitle = R.string.guardian_room_capture_draw_window_title;
                windowInfo.drawDialogBody = R.string.guardian_room_capture_draw_window_body;
                windowInfo.drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_WINDOW;
                windowInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_WINDOW;
                windowInfo.isWallFurnishing = true;
                windowInfo.isCreatableSurface = true;
                windowInfo.isEnabledForPartialRoomCapture = true;
                return windowInfo;
            case SURFACE_TABLE:
                GuardianSurfaceTypeInfo tableInfo = new GuardianSurfaceTypeInfo();
                tableInfo.surfaceTypeString = R.string.guardian_text_table;
                tableInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_table;
                tableInfo.surfaceTypeIconForNotif = R.drawable.ic_notif_desk;
                tableInfo.surfaceIcon = GuardianDialogIcons.DESK_FILLED;
                tableInfo.drawDialogTitle = R.string.guardian_room_capture_draw_table_four_point_title;
                tableInfo.drawDialogBody = R.string.guardian_room_capture_draw_table_four_point_body;
                tableInfo.drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_DESK;
                tableInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_TABLE;
                tableInfo.isCreatableSurface = true;
                tableInfo.isEnabledForPartialRoomCapture = true;
                tableInfo.canBeRefined = true;
                return tableInfo;
            case SURFACE_LAMP:
                GuardianSurfaceTypeInfo lampInfo = new GuardianSurfaceTypeInfo();
                lampInfo.surfaceTypeString = R.string.guardian_text_lamp;
                lampInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_lamp;
                lampInfo.surfaceIcon = GuardianDialogIcons.LAMP_ICON;
                lampInfo.drawDialogTitle = R.string.guardian_room_capture_draw_lamp_four_point_title;
                lampInfo.drawDialogBody = R.string.guardian_room_capture_draw_lamp_four_point_body;
                lampInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_LAMP;
                lampInfo.isCreatableSurface = true;
                lampInfo.isEnabledForPartialRoomCapture = true;
                lampInfo.canBeRefined = true;
                return lampInfo;
            case SURFACE_PLANT:
                GuardianSurfaceTypeInfo plantInfo = new GuardianSurfaceTypeInfo();
                plantInfo.surfaceTypeString = R.string.guardian_text_plant;
                plantInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_plant;
                plantInfo.surfaceIcon = GuardianDialogIcons.PLANT_ICON;
                plantInfo.drawDialogTitle = R.string.guardian_room_capture_draw_plant_four_point_title;
                plantInfo.drawDialogBody = R.string.guardian_room_capture_draw_plant_four_point_body;
                plantInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_PLANT;
                plantInfo.isCreatableSurface = true;
                plantInfo.isEnabledForPartialRoomCapture = true;
                plantInfo.canBeRefined = true;
                return plantInfo;
            case SURFACE_SHELF:
                GuardianSurfaceTypeInfo shelfInfo = new GuardianSurfaceTypeInfo();
                shelfInfo.surfaceTypeString = R.string.guardian_text_shelf;
                shelfInfo.surfaceTypeStringForSelectionMenu = R.string.guardian_text_shelf;
                shelfInfo.surfaceIcon = GuardianDialogIcons.SHELF_ICON;
                shelfInfo.drawDialogTitle = R.string.guardian_room_capture_draw_shelf_four_point_title;
                shelfInfo.drawDialogBody = R.string.guardian_room_capture_draw_shelf_four_point_body;
                shelfInfo.dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_SHELF;
                shelfInfo.isCreatableSurface = true;
                shelfInfo.isEnabledForPartialRoomCapture = true;
                shelfInfo.canBeRefined = true;
                return shelfInfo;
            default:
                GuardianSurfaceTypeInfo defaultInfo = new GuardianSurfaceTypeInfo();
                return defaultInfo;
        }
    }
}
