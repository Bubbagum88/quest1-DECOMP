package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogControllerType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogHMDType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;

/* loaded from: classes.dex */
public final class GuardianAdjustDeskHeightDialogDefinition extends GuardianDialogDefinition {
    public GuardianAdjustDeskHeightDialogDefinition(Context context, boolean usingHands, GuardianDialogHMDType currentHMD, GuardianDialogControllerType currentController) {
        super(new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.ADJUST_DESK_HEIGHT), context.getResources().getString(R.string.guardian_adjust_desk_height_title), context.getResources().getString(selectDialogStringId(usingHands, currentController))).setPrimaryButton(new DialogButtonText(GuardianDialogActions.EXIT_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.RESET_DESK_HEIGHT, context.getResources().getString(R.string.guardian_btn_reset))).setTertiaryButton(new DialogButtonText(GuardianDialogActions.CANCEL_SURFACE_DRAWING, context.getResources().getString(R.string.guardian_btn_cancel))).setBackButton(new DialogButton(GuardianDialogActions.REDRAW_DESK)).setControllerBackButton(new DialogButton(GuardianDialogActions.REDRAW_DESK)).setHeroImage(new DialogHeroImage(selectDialogUri(usingHands, currentHMD, currentController), 1.778f, "0xFF1A1A1A")));
    }

    public static int selectDialogStringId(boolean usingHands, GuardianDialogControllerType currentController) {
        if (usingHands) {
            return R.string.guardian_adjust_desk_height_hands_controller;
        }
        if (currentController == GuardianDialogControllerType.STARLET) {
            return R.string.guardian_adjust_desk_height_body_seacliff_controller;
        }
        return R.string.guardian_adjust_desk_height_body_controller;
    }

    public static String selectDialogUri(boolean usingHands, GuardianDialogHMDType currentHMD, GuardianDialogControllerType currentController) {
        if (usingHands) {
            return "apk://com.oculus.guardianresources/assets/animatics/DESK_HEIGHT_ADJUSTMENT_HANDS.jpg";
        }
        if (currentHMD == GuardianDialogHMDType.QUEST2 && currentController == GuardianDialogControllerType.STARLET) {
            return "apk://com.oculus.guardianresources/assets/animatics/DESK_HEIGHT_ADJUSTMENT_STARLET.jpg";
        }
        return "apk://com.oculus.guardianresources/assets/animatics/DESK_HEIGHT_ADJUSTMENT.jpg";
    }
}
