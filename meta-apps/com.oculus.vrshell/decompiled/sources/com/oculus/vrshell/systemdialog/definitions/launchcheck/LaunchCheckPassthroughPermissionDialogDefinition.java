package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckPassthroughPermissionDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckPassthroughPermissionDialogDefinition(Context context) {
        DialogDefinitionCustom dialogDefinitionCustom;
        Resources resources = (Resources) Assertions.assertNotNull(context.getResources());
        if (((PackageManager) Assertions.assertNotNull(context.getPackageManager())).hasSystemFeature("oculus.software.passthrough_capture")) {
            dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_passthrough_permission", resources.getString(R.string.launch_check_passthrough_recording_feature_title), resources.getString(R.string.launch_check_passthrough_recording_feature_body));
            dialogDefinitionCustom.mDialogInformationBox = new DialogInformationBox(resources.getString(R.string.launch_check_passthrough_recording_feature_infobox));
            dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", resources.getString(R.string.launch_check_dialog_generic_agree_button));
        } else {
            dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_passthrough_permission", resources.getString(R.string.launch_check_passthrough_feature_title), resources.getString(R.string.launch_check_passthrough_feature_body));
            dialogDefinitionCustom.mDialogInformationBox = new DialogInformationBox(resources.getString(R.string.launch_check_passthrough_feature_infobox));
            dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("continue", resources.getString(R.string.launch_check_dialog_generic_continue_button));
        }
        super(dialogDefinitionCustom.setHeroImage(new DialogHeroImage("apk://com.oculus.vrshell/assets/passthrough_permission_edu.jpg", 1.778f, "0xFF1A1A1A")));
        new PreferencesManager().set("has_seen_guidance_for_passthrough_nux", 2);
    }
}
