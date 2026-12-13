package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrguardianservice.R;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogActions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinition;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogDefinitions;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogType;
import com.oculus.vrguardianservice.guardiandialog.GuardianDialogVideos;

/* loaded from: classes.dex */
public final class GuardianConfirmFloorDialogDefinition extends GuardianDialogDefinition {
    public GuardianConfirmFloorDialogDefinition(Context context, boolean canCancelGuardianSetup, boolean handMode) {
        super(getDialogDefinition(context, canCancelGuardianSetup, handMode));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, boolean canCancelGuardianSetup, boolean handMode) {
        DialogVideo dialogVideo;
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        Resources resources = context.getResources();
        int dialogBodyTextId = R.string.guardian_setup_confirm_floor_body;
        int titleTextId = R.string.guardian_setup_confirm_floor;
        int buttonTextId = R.string.guardian_btn_reset;
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_setup_confirm_floor_simplified;
            dialogBodyTextId = R.string.guardian_setup_confirm_floor_body_simplified;
            buttonTextId = R.string.guardian_btn_redo;
        }
        if (handMode) {
            dialogBodyTextId = R.string.guardian_setup_confirm_floor_body_hand;
        }
        DialogDefinitionCustom secondaryButton = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.CONFIRM_FLOOR), resources.getString(titleTextId), resources.getString(dialogBodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.SET_FLOOR_HEIGHT, resources.getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.RESET_FLOOR_HEIGHT, resources.getString(buttonTextId)));
        if (handMode) {
            dialogVideo = new DialogVideo(GuardianDialogVideos.HANDS_FLOOR_FINDER, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        } else {
            dialogVideo = new DialogVideo(GuardianDialogVideos.FLOOR_FINDER, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR);
        }
        DialogDefinitionCustom dialogDefinition = secondaryButton.setVideo(dialogVideo);
        if (canCancelGuardianSetup) {
            dialogDefinition.setTertiaryButton(new DialogButtonText("cancel", resources.getString(R.string.guardian_btn_cancel)));
        }
        return dialogDefinition;
    }
}
