package com.oculus.vrguardianservice.guardiandialog.definitions;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.systemdialog.DialogButton;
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
public final class GuardianBoundaryPlayspaceWarningRemovedConfirmStepExperimentDialogDefinition extends GuardianDialogDefinition {
    public GuardianBoundaryPlayspaceWarningRemovedConfirmStepExperimentDialogDefinition(Context context, boolean handMode) {
        super(getDialogDefinition(context, handMode));
    }

    private static DialogDefinitionCustom getDialogDefinition(Context context, boolean handMode) {
        DeviceConfigClient deviceConfig = DeviceConfigHolder.getInstance(context);
        boolean useSimplifiedCopy = deviceConfig.getBoolean("oculus_guardian:oculus_guardian_simplify_copy");
        int titleTextId = R.string.guardian_playspace_warning_title;
        int bodyTextId = R.string.guardian_playspace_warning_removed_confirm_step_experiment;
        if (useSimplifiedCopy) {
            titleTextId = R.string.guardian_playspace_warning_title_simplified;
            bodyTextId = R.string.guardian_playspace_warning_removed_confirm_step_experiment_simplified;
        }
        DialogDefinitionCustom dialogDefinition = new DialogDefinitionCustom(GuardianDialogDefinitions.getGuardianDialogId(GuardianDialogType.BOUNDARY_COMPLETE_PLAYSPACE_WARNING_REMOVED_CONFIRM_STEP_EXPERIMENT), context.getResources().getString(titleTextId), context.getResources().getString(bodyTextId)).setPrimaryButton(new DialogButtonText(GuardianDialogActions.COMPLETE_DRAWING, context.getResources().getString(R.string.guardian_btn_confirm))).setSecondaryButton(new DialogButtonText(GuardianDialogActions.START_BOUNDARY_MODE, context.getResources().getString(R.string.guardian_btn_try_again))).setBackButton(new DialogButton(GuardianDialogActions.START_BOUNDARY_MODE)).setVideo(new DialogVideo(GuardianDialogVideos.PSS_WARNING, 1.65f, GuardianDialogVideos.BACKGROUND_COLOR));
        return dialogDefinition;
    }
}
