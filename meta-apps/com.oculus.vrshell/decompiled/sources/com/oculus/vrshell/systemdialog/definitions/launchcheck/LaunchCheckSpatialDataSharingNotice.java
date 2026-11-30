package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckSpatialDataSharingNotice extends ShellDialogDefinition {
    /* JADX WARN: Illegal instructions before constructor call */
    public LaunchCheckSpatialDataSharingNotice(Context context) {
        DialogDefinitionCustom heroImage = new DialogDefinitionCustom("shell_dialog_launch_check_requires_spatial_data_sharing_notice", context.getResources().getString(R.string.launch_check_requires_spatial_data_sharing_notice_title), context.getResources().getString(R.string.launch_check_requires_spatial_data_sharing_notice_text)).setHeroImage(new DialogHeroImage("apk://com.oculus.vrshell/assets/localMultiplayerHero.jpg", 1.778f, "0xFF1A1A1A"));
        heroImage.mDialogPrimaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_requires_spatial_data_sharing_notice_button));
        heroImage.mDialogControllerBackButton = new DialogButton("close");
        super(heroImage);
    }
}
