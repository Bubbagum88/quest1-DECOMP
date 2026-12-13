package com.oculus.vrguardianservice.guardiandialog;

import com.oculus.vrguardianservice.R;

/* loaded from: classes.dex */
public final class GuardianSurfaceTypeInfo {
    public int surfaceTypeString = R.string.guardian_text_unknown;
    public int surfaceTypeStringForSelectionMenu = R.string.guardian_text_unknown;
    public String surfaceIcon = GuardianDialogIcons.ADD_ICON;
    public int surfaceTypeIconForNotif = R.drawable.ic_notif_add_object;
    public int drawDialogTitle = R.string.guardian_room_capture_draw_object_four_point_title;
    public int drawDialogBody = R.string.guardian_room_capture_draw_object_four_point_body;
    public String drawDialogAnimatic = GuardianDialogVideos.ROOM_CAPTURE_COFFEE_TABLE;
    public String dialogAction = GuardianDialogActions.ROOM_CAPTURE_DRAW_OTHER_SURFACE;
    public boolean isWallFurnishing = false;
    public boolean isCreatableSurface = false;
    public boolean isEnabledForPartialRoomCapture = false;
    public boolean canBeRefined = false;
}
