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
public final class GuardianStationaryCompleteObjectFoundDialogDefinition extends GuardianDialogDefinition {
    public GuardianStationaryCompleteObjectFoundDialogDefinition(Context context, boolean canCancelGuardianSetup, boolean handMode) {
        super(getDialogDefinition(context, canCancelGuardianSetup, handMode));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, boolean canCancelGuardianSetup, boolean handMode) {
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        int titleTextId = R.string.guardian_stationary_complete_object_found_title;
        int bodyTextId = R.string.guardian_stationary_complete_object_found_body;
        int buttonTextId = R.string.guardian_stationary_complete_back;
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_stationary_complete_object_found_title_simplified;
            bodyTextId = R.string.guardian_stationary_complete_object_found_body_simplified;
            buttonTextId = R.string.guardian_stationary_complete_back_simplified;
        }
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.STATIONARY_COMPLETE_OBJECT_FOUND), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.STATIONARY_COMPLETE, resources.getString(R.string.guardian_btn_confirm)).setDisabledUntilScrolledToBottom()).setVideo(new DialogVideo(GuardianDialogVideos.PSS_WARNING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR));
        if (canCancelGuardianSetup) {
            dialogDefinition.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.guardian_btn_cancel)));
        }
        dialogDefinition.setTertiaryButton(new DialogButtonText(GuardianDialogActions.STATIONARY_TO_ROOMSCALE, resources.getString(buttonTextId)));
        return dialogDefinition;
    }
}
