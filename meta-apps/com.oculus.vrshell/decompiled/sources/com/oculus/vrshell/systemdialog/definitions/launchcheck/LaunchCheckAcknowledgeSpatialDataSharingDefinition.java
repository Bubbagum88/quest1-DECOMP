package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckAcknowledgeSpatialDataSharingDefinition extends ShellDialogDefinition {
    public LaunchCheckAcknowledgeSpatialDataSharingDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_acknowledge_spatial_data_sharing_notice", context.getResources().getString(R.string.launch_check_share_spatial_data_with_meta_title), context.getResources().getString(R.string.launch_check_share_spatial_data_with_meta_text));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("launch_check_social_data_sharing_acknowledge", context.getResources().getString(R.string.launch_check_share_spatial_data_sharing_accept_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("launch_check_social_data_sharing_not_now", context.getResources().getString(R.string.launch_check_share_spatial_data_sharing_not_now_button));
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("https://store.meta.com/help/quest/articles/in-vr-experiences/oculus-features/point-cloud/", context.getResources().getString(R.string.launch_check_share_spatial_data_sharing_learn_more_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
