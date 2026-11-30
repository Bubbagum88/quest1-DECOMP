package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckRequiresSocialPresenceSetupDialogDefinition extends ShellDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public LaunchCheckRequiresSocialPresenceSetupDialogDefinition(Context context) {
        DialogDefinitionCustom video = new DialogDefinitionCustom("shell_dialog_launch_check_requires_social_presence_setup", context.getResources().getString(R.string.launch_check_requires_social_presence_setup_dialog_title), context.getResources().getString(R.string.launch_check_requires_social_presence_setup_dialog_description)).setVideo(new DialogVideo("apk://com.oculus.guidebook/assets/calibration_nux/video/avatar_movement_montage.mp4", 1.7692307f, "0xFF000000"));
        video.mDialogPrimaryButton = new DialogButtonText("setup_social_presence", context.getResources().getString(R.string.launch_check_requires_social_presence_setup_launch_button));
        video.mDialogSecondaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_requires_social_presence_setup_skip_button));
        video.mDialogTertiaryButton = new DialogButtonText("decline_social_presence", context.getResources().getString(R.string.launch_check_requires_social_presence_setup_decline_button));
        video.mDialogControllerBackButton = new DialogButton("close");
        super(video);
    }
}
