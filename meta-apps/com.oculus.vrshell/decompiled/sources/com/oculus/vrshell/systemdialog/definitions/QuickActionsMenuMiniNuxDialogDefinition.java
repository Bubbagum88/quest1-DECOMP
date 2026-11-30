package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogVideo;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class QuickActionsMenuMiniNuxDialogDefinition extends ShellDialogDefinition {
    public QuickActionsMenuMiniNuxDialogDefinition(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("shell_dialog_quick_actions_menu_mini_nux", resources.getString(R.string.quick_actions_menu_mini_nux_dialog_title), resources.getString(R.string.quick_actions_menu_mini_nux_dialog_description));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonPrimary("ok", resources.getString(R.string.quick_actions_menu_mini_nux_dialog_button_ok));
        super(dialogDefinitionCustom.setVideo(new DialogVideo("apk://com.oculus.vrshell/assets/hands_qam_nux_combined.mp4", 1.7777778f, "0xFFFFFFFF")));
    }
}
