package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;
import com.oculus.vrshell.util.LibraryApiUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckAppUpdateDialogDefinition extends ShellDialogDefinition {
    public LaunchCheckAppUpdateDialogDefinition(Context context, String str) {
        String appDisplayName = LaunchCheckUtils.getAppDisplayName(context, str);
        App application = LibraryApiUtil.getApplication(context, LaunchCheckUtils.getAppPackageName(str));
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_launch_check_app_update", context.getResources().getString(R.string.launch_check_app_update_dialog_title), context.getResources().getString(R.string.launch_check_app_update_dialog_description, appDisplayName, application != null ? application.latestVersionName : ""));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("update", context.getResources().getString(R.string.launch_check_app_update_dialog_update_now_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.launch_check_app_update_dialog_update_later_button));
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.launch_check_dialog_generic_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        super(dialogDefinitionCustom);
    }
}
