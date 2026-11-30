package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class QuitAndLaunchDialogDefinition extends ShellDialogDefinition {
    public QuitAndLaunchDialogDefinition(Context context, NavigationRouter navigationRouter) {
        Optional<String> immersiveApp = navigationRouter.getImmersiveApp();
        String safeApplicationName = immersiveApp.isPresent() ? LibraryApiUtil.getSafeApplicationName(context, immersiveApp.get()) : "Unknown";
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_quit_and_launch", context.getResources().getString(R.string.quit_and_launch_title, safeApplicationName), context.getResources().getString(R.string.quit_and_launch_desc, safeApplicationName));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("ok", context.getResources().getString(R.string.quit_and_launch_confirm_button));
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.quit_and_launch_cancel_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
        super(dialogDefinitionCustom);
    }
}
