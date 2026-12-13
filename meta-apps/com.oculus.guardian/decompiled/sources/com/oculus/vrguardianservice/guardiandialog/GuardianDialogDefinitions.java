package com.oculus.vrguardianservice.guardiandialog;

import android.content.Context;
import android.net.UrlQuerySanitizer;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.text.HtmlCompat;
import androidx.core.view.MotionEventCompat;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public final class GuardianDialogDefinitions {
    private static final String BEDROOM_ADDED_PARAMETER = "bedroomAdded";
    private static final String CAN_CANCEL_GUARDIAN_SETUP_PARAMETER = "canCancelGuardianSetup";
    private static final String CREATED_SURFACES_PARAMETER = "createdSurfaces";
    private static final String CURRENT_CONTROLLER_PARAMETER = "CurrentController";
    private static final String CURRENT_HMD_PARAMETER = "CurrentHMD";
    private static final String CURRENT_ROOM_PARAMETER = "currentRoom";
    private static final String DIALOG_NAME_PARAMETER = "dialogName";
    private static final String HANDTRACKING_MODE_PARAMETER = "handTrackingGuardianSetup";
    private static final String LIVING_ROOM_ADDED_PARAMETER = "livingRoomAdded";
    private static final String OFFICE_ADDED_PARAMETER = "officeAdded";
    private static final String OTHER_ADDED_PARAMETER = "otherAdded";
    private static final String REQUIRED_SURFACES_PARAMETER = "requiredSurfaces";
    private static final String RETURN_PACKAGE_WORKROOMS_PARAMETER = "returnPackageIsWorkrooms";
    private static final String ROOMBOX_WALLS_VALID_PARAMETER = "roomBoxWallsValid";
    private static final String ROOM_TYPE_SELECTED_PARAMETER = "roomTypeSelected";
    private static final String SELECTED_ROOM_TYPE_EXISTS = "selectedRoomExists";
    private static final String SURFACE_REFINEMENT_ENABLED_PARAMETER = "surfaceRefinementEnabled";
    private static final String SURFACE_VISIBILITY_TOGGLE_IS_SHOWN_PARAMETER = "surfaceVisibilityToggleIsShown";
    private static final String SURFACE_VISIBILITY_TOGGLE_PARAMETER = "surfaceVisibilityToggle";
    private static final String TABLE_ENABLED_PARAMETER = "tableEnabled";
    private static final String TAG = "GuardianDialogDefinitions";
    private static final String TEMPORARY_SURFACE_TYPE_PARAMETER = "temporarySurfaceType";
    private static final String WALL_CAPTURE_FLOOR_FIRST = "wallCaptureFloorFirst";

    public static String getGuardianDialogId(GuardianDialogType guardianDialogType) {
        StringBuilder sb = new StringBuilder();
        sb.append("GUARDIAN_");
        sb.append(guardianDialogType == null ? "UNKNOWN" : guardianDialogType.name());
        return sb.toString();
    }

    public static boolean useImperialMeasurement(Context context) {
        return context.getResources().getConfiguration().locale.getCountry().equals("US");
    }

    @Nullable
    public static GuardianDialogDefinition getGuardianDialogDefinition(Context context, String dialogLaunchData, Set<String> gks) {
        boolean surfaceVisibilityToggle;
        boolean tableEnabled;
        boolean returnPackageIsWorkrooms;
        boolean canCancelGuardianSetup;
        List<Integer> createdSurfaces;
        UrlQuerySanitizer dialogUriSanitizer = new UrlQuerySanitizer(dialogLaunchData);
        String dialogName = dialogUriSanitizer.getValue(DIALOG_NAME_PARAMETER);
        if (dialogName == null) {
            Log.e(TAG, "Dialog name parameter not found in launch data: " + dialogLaunchData);
            return null;
        }
        String canCancelGuardianSetupString = dialogUriSanitizer.getValue(CAN_CANCEL_GUARDIAN_SETUP_PARAMETER);
        boolean canCancelGuardianSetup2 = "true".equals(canCancelGuardianSetupString);
        String handTrackingModeGuardianSetupString = dialogUriSanitizer.getValue(HANDTRACKING_MODE_PARAMETER);
        boolean handTrackingModeEnabled = "true".equals(handTrackingModeGuardianSetupString);
        String returnPackageIsWorkroomsSetupString = dialogUriSanitizer.getValue(RETURN_PACKAGE_WORKROOMS_PARAMETER);
        boolean returnPackageIsWorkrooms2 = "true".equals(returnPackageIsWorkroomsSetupString);
        String roomBoxWallsValidString = dialogUriSanitizer.getValue(ROOMBOX_WALLS_VALID_PARAMETER);
        boolean roomBoxWallsAreValid = "true".equals(roomBoxWallsValidString);
        String wallCaptureFloorFirstString = dialogUriSanitizer.getValue(WALL_CAPTURE_FLOOR_FIRST);
        boolean wallCaptureFloorFirstEnabled = "true".equals(wallCaptureFloorFirstString);
        String surfaceVisibilityToggleString = dialogUriSanitizer.getValue(SURFACE_VISIBILITY_TOGGLE_PARAMETER);
        if (surfaceVisibilityToggleString == null) {
            surfaceVisibilityToggle = false;
        } else {
            boolean surfaceVisibilityToggle2 = "true".equals(surfaceVisibilityToggleString);
            surfaceVisibilityToggle = surfaceVisibilityToggle2;
        }
        String temporarySurfaceTypeString = dialogUriSanitizer.getValue(TEMPORARY_SURFACE_TYPE_PARAMETER);
        Integer temporarySurfaceTypeInteger = Integer.valueOf(Integer.parseInt(temporarySurfaceTypeString));
        GuardianDialogSurfaceType guardianDialogSurfaceType = GuardianDialogSurfaceType.getSurfaceType(temporarySurfaceTypeInteger);
        String sceneRecoveryWallsValidString = dialogUriSanitizer.getValue(ROOMBOX_WALLS_VALID_PARAMETER);
        boolean sceneRecoveryWallsAreValid = "true".equals(sceneRecoveryWallsValidString);
        dialogUriSanitizer.getValue(SURFACE_VISIBILITY_TOGGLE_IS_SHOWN_PARAMETER);
        String surfaceRefinementEnabledString = dialogUriSanitizer.getValue(SURFACE_REFINEMENT_ENABLED_PARAMETER);
        boolean surfaceRefinementEnabled = false;
        if (surfaceRefinementEnabledString != null) {
            surfaceRefinementEnabled = "true".equals(surfaceRefinementEnabledString);
        }
        String tableEnabledString = dialogUriSanitizer.getValue(TABLE_ENABLED_PARAMETER);
        if (tableEnabledString == null) {
            tableEnabled = false;
        } else {
            boolean tableEnabled2 = "true".equals(tableEnabledString);
            tableEnabled = tableEnabled2;
        }
        String roomTypeSelectedString = dialogUriSanitizer.getValue(ROOM_TYPE_SELECTED_PARAMETER);
        boolean roomTypeSelected = "true".equals(roomTypeSelectedString);
        String selectedRoomTypeExistsString = dialogUriSanitizer.getValue(SELECTED_ROOM_TYPE_EXISTS);
        boolean selectedRoomTypeExists = "true".equals(selectedRoomTypeExistsString);
        boolean[] roomTypesAdded = new boolean[5];
        String bedroomAddedString = dialogUriSanitizer.getValue(BEDROOM_ADDED_PARAMETER);
        roomTypesAdded[GuardianDialogRoomType.BEDROOM.ordinal()] = "true".equals(bedroomAddedString);
        String officeAddedString = dialogUriSanitizer.getValue(OFFICE_ADDED_PARAMETER);
        roomTypesAdded[GuardianDialogRoomType.OFFICE.ordinal()] = "true".equals(officeAddedString);
        String livingRoomAddedString = dialogUriSanitizer.getValue(LIVING_ROOM_ADDED_PARAMETER);
        roomTypesAdded[GuardianDialogRoomType.LIVING_ROOM.ordinal()] = "true".equals(livingRoomAddedString);
        String otherAddedString = dialogUriSanitizer.getValue(OTHER_ADDED_PARAMETER);
        roomTypesAdded[GuardianDialogRoomType.OTHER.ordinal()] = "true".equals(otherAddedString);
        String createdSurfacesString = dialogUriSanitizer.getValue(CREATED_SURFACES_PARAMETER);
        List<Integer> createdSurfaces2 = new ArrayList<>();
        if (createdSurfacesString == null || createdSurfacesString.equals("")) {
            returnPackageIsWorkrooms = returnPackageIsWorkrooms2;
            canCancelGuardianSetup = canCancelGuardianSetup2;
            createdSurfaces = createdSurfaces2;
        } else {
            String[] strArrSplit = createdSurfacesString.split(",");
            returnPackageIsWorkrooms = returnPackageIsWorkrooms2;
            int length = strArrSplit.length;
            int i = 0;
            while (i < length) {
                String surfaceType = strArrSplit[i];
                createdSurfaces2.add(Integer.valueOf(Integer.parseInt(surfaceType)));
                i++;
                canCancelGuardianSetup2 = canCancelGuardianSetup2;
                strArrSplit = strArrSplit;
            }
            canCancelGuardianSetup = canCancelGuardianSetup2;
            createdSurfaces = createdSurfaces2;
        }
        String requiredSurfacesString = dialogUriSanitizer.getValue(REQUIRED_SURFACES_PARAMETER);
        List<Integer> requiredSurfaces = new ArrayList<>();
        if (requiredSurfacesString != null && !requiredSurfacesString.equals("")) {
            String[] strArrSplit2 = requiredSurfacesString.split(",");
            int length2 = strArrSplit2.length;
            int i2 = 0;
            while (i2 < length2) {
                String surfaceType2 = strArrSplit2[i2];
                requiredSurfaces.add(Integer.valueOf(Integer.parseInt(surfaceType2)));
                i2++;
                strArrSplit2 = strArrSplit2;
            }
        }
        String currentRoomTypeString = dialogUriSanitizer.getValue(CURRENT_ROOM_PARAMETER);
        GuardianDialogRoomType currentRoomType = GuardianDialogRoomType.getRoomType(currentRoomTypeString);
        Integer currentHMDInteger = Integer.valueOf(Integer.parseInt(dialogUriSanitizer.getValue(CURRENT_HMD_PARAMETER)));
        GuardianDialogHMDType currentHMD = GuardianDialogHMDType.getHMDType(currentHMDInteger);
        Integer currentControllerInteger = Integer.valueOf(Integer.parseInt(dialogUriSanitizer.getValue(CURRENT_CONTROLLER_PARAMETER)));
        GuardianDialogControllerType currentController = GuardianDialogControllerType.getControllerType(currentControllerInteger);
        try {
            GuardianDialogType guardianDialogType = GuardianDialogType.valueOf(dialogName);
            if (guardianDialogType == null) {
                Log.e(TAG, "Unable to handle null guardian dialog type.");
                return null;
            }
            switch (AnonymousClass1.$SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[guardianDialogType.ordinal()]) {
                case 1:
                    break;
                case 2:
                    break;
                case 3:
                    break;
                case 4:
                    break;
                case 5:
                    break;
                case 6:
                    break;
                case 7:
                    break;
                case 8:
                    break;
                case 9:
                    break;
                case 10:
                    break;
                case 11:
                    break;
                case 12:
                    break;
                case MotionEventCompat.AXIS_RY /* 13 */:
                    break;
                case MotionEventCompat.AXIS_RZ /* 14 */:
                    break;
                case MotionEventCompat.AXIS_HAT_X /* 15 */:
                    break;
                case 16:
                    break;
                case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                    break;
                case MotionEventCompat.AXIS_RTRIGGER /* 18 */:
                    break;
                case 19:
                    break;
                case MotionEventCompat.AXIS_RUDDER /* 20 */:
                    break;
                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                    break;
                case MotionEventCompat.AXIS_GAS /* 22 */:
                    break;
                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                    break;
                case MotionEventCompat.AXIS_DISTANCE /* 24 */:
                    break;
                case 25:
                    break;
                case MotionEventCompat.AXIS_SCROLL /* 26 */:
                    break;
                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                    break;
                case MotionEventCompat.AXIS_RELATIVE_Y /* 28 */:
                    break;
                case 29:
                    break;
                case 30:
                    break;
                case 31:
                    break;
                case 32:
                    break;
                case MotionEventCompat.AXIS_GENERIC_2 /* 33 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_4 /* 35 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_5 /* 36 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_6 /* 37 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_7 /* 38 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_8 /* 39 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_9 /* 40 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_10 /* 41 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_11 /* 42 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_12 /* 43 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_13 /* 44 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_14 /* 45 */:
                    break;
                case MotionEventCompat.AXIS_GENERIC_15 /* 46 */:
                    boolean sceneRecoveryWallsAreValid2 = returnPackageIsWorkrooms;
                    break;
                case MotionEventCompat.AXIS_GENERIC_16 /* 47 */:
                    boolean sceneRecoveryWallsAreValid3 = returnPackageIsWorkrooms;
                    break;
                case 48:
                    break;
                case 49:
                    break;
                case 50:
                    break;
                case 51:
                    break;
                case 52:
                    break;
                case 53:
                    break;
                case 54:
                    break;
                case 55:
                    break;
                case 56:
                    break;
                case 57:
                    break;
                case 58:
                    break;
                case 59:
                    break;
                case 60:
                    break;
                case 61:
                    break;
                case 62:
                    break;
                case HtmlCompat.FROM_HTML_MODE_COMPACT /* 63 */:
                    break;
                case 64:
                    break;
                case 65:
                    break;
                case 66:
                    break;
                case 67:
                    break;
                case 68:
                    break;
                case 69:
                    break;
                case 70:
                    break;
                case 71:
                    break;
                case 72:
                    break;
                default:
                    Log.i(TAG, String.format("Unable to find guardian dialog definition for dialog \"%s\".", dialogName));
                    break;
            }
            return null;
        } catch (IllegalArgumentException exception) {
            Log.e(TAG, "Unable to parse guardian dialog type: " + dialogName, exception);
            return null;
        }
    }

    /* renamed from: com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType = new int[GuardianDialogType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ADJUST_DESK_HEIGHT.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_COMPLETE.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_COMPLETE_NOT_OPTIMAL.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_CONFIRM.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_MAX_POINTS_REACHED.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_SETUP_FAILED.ordinal()] = 6;
            } catch (NoSuchFieldError e6) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.CONFIRM_FLOOR.ordinal()] = 7;
            } catch (NoSuchFieldError e7) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DRAW_BOUNDARY.ordinal()] = 8;
            } catch (NoSuchFieldError e8) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.GUARDIAN_WELCOME.ordinal()] = 9;
            } catch (NoSuchFieldError e9) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.LEFT_BOUNDS.ordinal()] = 10;
            } catch (NoSuchFieldError e10) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.LEFT_BOUNDS_IN_BLACK.ordinal()] = 11;
            } catch (NoSuchFieldError e11) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.LEFT_BOUNDS_STATIONARY.ordinal()] = 12;
            } catch (NoSuchFieldError e12) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.MAP_FOUND.ordinal()] = 13;
            } catch (NoSuchFieldError e13) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.MAP_FOUND_WITH_SURFACES.ordinal()] = 14;
            } catch (NoSuchFieldError e14) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.MAP_RELOC.ordinal()] = 15;
            } catch (NoSuchFieldError e15) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.MAP_SETUP.ordinal()] = 16;
            } catch (NoSuchFieldError e16) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.PT_WARNING.ordinal()] = 17;
            } catch (NoSuchFieldError e17) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.PT_WARNING_SETUP.ordinal()] = 18;
            } catch (NoSuchFieldError e18) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SIZE_NOT_OPTIMAL.ordinal()] = 19;
            } catch (NoSuchFieldError e19) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.STATIONARY_COMPLETE.ordinal()] = 20;
            } catch (NoSuchFieldError e20) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.STATIONARY_COMPLETE_OBJECT_FOUND.ordinal()] = 21;
            } catch (NoSuchFieldError e21) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SWITCH_SPACE_ROOMSCALE.ordinal()] = 22;
            } catch (NoSuchFieldError e22) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SWITCH_SPACE_STATIONARY.ordinal()] = 23;
            } catch (NoSuchFieldError e23) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SWITCH_SPACE_COUCH.ordinal()] = 24;
            } catch (NoSuchFieldError e24) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SWITCH_SPACE_DESK.ordinal()] = 25;
            } catch (NoSuchFieldError e25) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SWITCH_SPACE_DESK_QUIT_APP.ordinal()] = 26;
            } catch (NoSuchFieldError e26) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_BAD_TEXTURE.ordinal()] = 27;
            } catch (NoSuchFieldError e27) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_BAD_TEXTURE_CONTINUE.ordinal()] = 28;
            } catch (NoSuchFieldError e28) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_BAD_TEXTURE_QUIT.ordinal()] = 29;
            } catch (NoSuchFieldError e29) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_LOST.ordinal()] = 30;
            } catch (NoSuchFieldError e30) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_LOST_CONTINUE.ordinal()] = 31;
            } catch (NoSuchFieldError e31) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_LOST_QUIT.ordinal()] = 32;
            } catch (NoSuchFieldError e32) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_BRIGHT.ordinal()] = 33;
            } catch (NoSuchFieldError e33) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_BRIGHT_CONTINUE.ordinal()] = 34;
            } catch (NoSuchFieldError e34) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_BRIGHT_QUIT.ordinal()] = 35;
            } catch (NoSuchFieldError e35) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_DARK.ordinal()] = 36;
            } catch (NoSuchFieldError e36) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_DARK_CONTINUE.ordinal()] = 37;
            } catch (NoSuchFieldError e37) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRACKING_TOO_DARK_QUIT.ordinal()] = 38;
            } catch (NoSuchFieldError e38) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_COMPLETE_PLAYSPACE_CLEAR.ordinal()] = 39;
            } catch (NoSuchFieldError e39) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_COMPLETE_PLAYSPACE_WARNING.ordinal()] = 40;
            } catch (NoSuchFieldError e40) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.BOUNDARY_COMPLETE_PLAYSPACE_WARNING_REMOVED_CONFIRM_STEP_EXPERIMENT.ordinal()] = 41;
            } catch (NoSuchFieldError e41) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.MAP_FOUND_PLAYSPACE_WARNING.ordinal()] = 42;
            } catch (NoSuchFieldError e42) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.COUCH_FOUND.ordinal()] = 43;
            } catch (NoSuchFieldError e43) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DRAW_COUCH.ordinal()] = 44;
            } catch (NoSuchFieldError e44) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.CONFIRM_COUCH_CREATION.ordinal()] = 45;
            } catch (NoSuchFieldError e45) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DESK_FOUND.ordinal()] = 46;
            } catch (NoSuchFieldError e46) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DRAW_DESK.ordinal()] = 47;
            } catch (NoSuchFieldError e47) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.CONFIRM_DESK_CREATION.ordinal()] = 48;
            } catch (NoSuchFieldError e48) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DRAW_WALL_FOUR_POINT.ordinal()] = 49;
            } catch (NoSuchFieldError e49) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.REFINE_WALLS.ordinal()] = 50;
            } catch (NoSuchFieldError e50) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.REFINE_WALLS_EDUCATION.ordinal()] = 51;
            } catch (NoSuchFieldError e51) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SURFACE_CREATION_CONTROLLERS_REQ.ordinal()] = 52;
            } catch (NoSuchFieldError e52) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_NUX.ordinal()] = 53;
            } catch (NoSuchFieldError e53) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_END.ordinal()] = 54;
            } catch (NoSuchFieldError e54) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_PRIVACY.ordinal()] = 55;
            } catch (NoSuchFieldError e55) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_FURNISHING_MENU.ordinal()] = 56;
            } catch (NoSuchFieldError e56) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_DRAW_SURFACE.ordinal()] = 57;
            } catch (NoSuchFieldError e57) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_REFINEMENT.ordinal()] = 58;
            } catch (NoSuchFieldError e58) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_EDIT_FURNISHING.ordinal()] = 59;
            } catch (NoSuchFieldError e59) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_EDIT_EDUCATION.ordinal()] = 60;
            } catch (NoSuchFieldError e60) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_SELECT_ROOM.ordinal()] = 61;
            } catch (NoSuchFieldError e61) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_UNTITLED_ROOM_FOUND.ordinal()] = 62;
            } catch (NoSuchFieldError e62) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.ROOM_CAPTURE_LABEL_ROOM.ordinal()] = 63;
            } catch (NoSuchFieldError e63) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.TRY_MIXED_REALITY_APP.ordinal()] = 64;
            } catch (NoSuchFieldError e64) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.DEBUG_ERROR.ordinal()] = 65;
            } catch (NoSuchFieldError e65) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SCENE_RECOVERY_DRAW_WALLS.ordinal()] = 66;
            } catch (NoSuchFieldError e66) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SCENE_RECOVERY_RELOC_FAILED.ordinal()] = 67;
            } catch (NoSuchFieldError e67) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SCENE_RECOVERY_CONFIRM_ROOM.ordinal()] = 68;
            } catch (NoSuchFieldError e68) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SCENE_RECOVERY_SELECT_ROOM.ordinal()] = 69;
            } catch (NoSuchFieldError e69) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.PARTIAL_ROOM_CAPTURE_MENU.ordinal()] = 70;
            } catch (NoSuchFieldError e70) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.SCENE_RECOVERY_ADJUST_ROOM.ordinal()] = 71;
            } catch (NoSuchFieldError e71) {
            }
            try {
                $SwitchMap$com$oculus$vrguardianservice$guardiandialog$GuardianDialogType[GuardianDialogType.GUARDIAN_NOT_SAVED.ordinal()] = 72;
            } catch (NoSuchFieldError e72) {
            }
        }
    }
}
